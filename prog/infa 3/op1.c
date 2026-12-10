//Закон всемирного тяготения Ньютона

int main() {
    char type = 1; // для подсчета силы
    int m1 = 10; // масса 1
    double m2 = 5.0; // масса 2
    double r = 2.0; // расстояние
    double G = 6.0; // гравитационная постоянная

    double force = G * (m1 * m2) / (r * r);

    if (type == 1) {
        force = force + 1.0;
    }

    return (int)force;
}