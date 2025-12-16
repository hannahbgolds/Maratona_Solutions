#include <bits/stdc++.h> 
#include <iostream>
#define ln "\n"

using namespace std; 
typedef long long ll;
typedef vector<ll> v64; 

#include <bits/stdc++.h>
using namespace std;

// Define o tipo Point como um par de inteiros (x, y)
using Point = pair<int, int>;

// Adjacência de cada vértice no grafo
map<Point, vector<Point>> adj;

// Marca as arestas já visitadas (direcionadas)
set<pair<Point, Point>> visited;

// Lista de todas as faces (cada face é uma lista de pontos)
vector<vector<Point>> faces;

// Produto vetorial 2D (área de paralelogramo)
double cross(const Point& a, const Point& b) {
    return a.first * b.second - b.first * a.second;
}

// Fórmula do cadarço (shoelace) para calcular área de um polígono fechado
double shoelace(const vector<Point>& poly) {
    double area = 0;
    int n = poly.size();
    for (int i = 0; i < n; ++i) {
        const Point& p1 = poly[i];
        const Point& p2 = poly[(i + 1) % n]; // próximo ponto (com wraparound)
        area += cross(p1, p2);
    }
    return abs(area) / 2.0;
}

// Calcula o ângulo entre dois pontos para ordenação anti-horária
double angle(const Point& center, const Point& p) {
    return atan2(p.second - center.second, p.first - center.first);
}

// Função para construir as faces internas do grafo
void build_faces() {
    // Ordena os vizinhos de cada vértice em sentido anti-horário
    for (auto& [u, neighbors] : adj) {
        sort(neighbors.begin(), neighbors.end(), [&](const Point& a, const Point& b) {
            return angle(u, a) < angle(u, b);
        });
    }

    // Para cada aresta direcionada u → v que ainda não foi visitada
    for (const auto& [u, neighbors] : adj) {
        for (const Point& v : neighbors) {
            if (visited.count({u, v})) continue;

            vector<Point> face;
            Point cur = u, next = v;

            // Caminha ao redor da face até voltar ao ponto inicial
            while (true) {
                visited.insert({cur, next});
                face.push_back(cur);

                // Encontra o vizinho "anterior" a cur no vetor de next (rotação à esquerda)
                auto& nbrs = adj[next];
                auto it = find(nbrs.begin(), nbrs.end(), cur);
                int idx = (it - nbrs.begin() - 1 + nbrs.size()) % nbrs.size(); // movimento CCW
                Point nxt = nbrs[idx];

                // Avança a aresta: cur ← next, next ← novo
                cur = next;
                next = nxt;

                if (cur == u && next == v) break; // voltamos ao ponto inicial
            }

            faces.push_back(face); // adiciona a face encontrada
        }
    }
}

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);
    
    int F;
    cin >> F;

    // Lê os F segmentos de cerca (arestas) e monta o grafo
    for (int i = 0; i < F; ++i) {
        int x1, y1, x2, y2;
        cin >> x1 >> y1 >> x2 >> y2;
        Point u = {x1, y1};
        Point v = {x2, y2};
        adj[u].push_back(v);
        adj[v].push_back(u); // grafo não-direcionado
    }

    // Encontra todas as faces do grafo
    build_faces();

    // Calcula a área de cada face
    vector<double> areas;
    for (const auto& face : faces) {
        double a = shoelace(face);
        areas.push_back(a);
    }

    // Remove a maior área (face externa)
    double max_area = *max_element(areas.begin(), areas.end());
    double result = 0;

    for (double a : areas) {
        if (abs(a - max_area) < 1e-8) {
            max_area = -1; // remove a maior apenas uma vez
            continue;
        }
        result += a * a; // soma dos quadrados das áreas
    }

    // Imprime a resposta com 15 casas decimais
    cout << fixed << setprecision(15) << result << '\n';
    return 0;
}




