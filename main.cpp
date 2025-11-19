#include <bits/stdc++.h>
using namespace std;
const double GRAVITY = 6.674 * pow(10, -11);
double time = 0.0;
struct Mass {
    double mass;
    vector<double> position;
    Mass* pointer = this;
    double distanceTo(Mass* m) {
        double dist = 0;
        for (int i = 0; i < m->position.size(); i++) {
            dist += pow(m->position[i] - position[i], 2);
        }
        return sqrt(dist);
    }
    double gravityTo(Mass* m) {
        return GRAVITY * m->mass * mass / pow(distanceTo(m), 2);
    }
    Mass(double m, vector<double> pos) {
        mass = m;
        position = pos;
    }
};

int main() {
    Mass Earth(5.972 * pow(10, 24), {0});
    Mass Human(45, {6371000});
    cout << Earth.gravityTo(&Human)/Human.mass << endl;
    return 0;
}
