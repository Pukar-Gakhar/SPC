#include <stdio.h>
#include <math.h>

int main() {
    double u, a, t, V, S;
    double b_val, c_val, T;
    double base, perp, H;

    printf("Enter initial velocity (u), acceleration (a), and time (t): ");
    scanf("%lf %lf %lf", &u, &a, &t);
    V = u + (a * t);
    S = (u * t) + (0.5 * a * t * t);
    printf("Final Velocity (V) = %.2lf\n", V);
    printf("Displacement (S) = %.2lf\n\n", S);

    printf("Enter values for a, b, and c (for T = 2a + sqrt(b) + 9c): ");
    scanf("%lf %lf %lf", &a, &b_val, &c_val);
    T = (2 * a) + sqrt(b_val) + (9 * c_val);
    printf("Result (T) = %.2lf\n\n", T);

    printf("Enter base (b) and perpendicular (p) of right triangle: ");
    scanf("%lf %lf", &base, &perp);
    H = sqrt((base * base) + (perp * perp));
    printf("Hypotenuse (H) = %.2lf\n", H);

    return 0;
}
