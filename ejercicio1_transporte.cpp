#include <iostream>
#include <iomanip>

#ifdef _WIN32
#include <windows.h>
#endif

using namespace std;

int main() {
#ifdef _WIN32
    SetConsoleOutputCP(CP_UTF8);
    SetConsoleCP(CP_UTF8);
#endif

    const int DIAS_MES = 30;
    const int VIAJES_POR_DIA = 2; // Ida y vuelta

    double costoPasaje = 0.0;
    double gastoTotal = 0.0;

    cout << "=== Cálculo del Gasto Mensual en Transporte ===" << endl;
    cout << "Ingrese el costo de un pasaje en autobús: $";
    while (!(cin >> costoPasaje) || costoPasaje < 0) {
        if (cin.eof()) return 1;
        cin.clear();
        cin.ignore(10000, '\n');
        cout << "Entrada inválida. Ingrese un monto válido (>= 0): $";
    }

    // Costo diario constante (ida y vuelta)
    double gastoDiario = costoPasaje * VIAJES_POR_DIA;

    // Bucle para sumar el costo diario durante los 30 días del mes
    for (int dia = 1; dia <= DIAS_MES; ++dia) {
        gastoTotal += gastoDiario;
    }

    cout << fixed << setprecision(2);
    cout << "\n--- Resumen ---" << endl;
    cout << "Costo por pasaje: $" << costoPasaje << endl;
    cout << "Viajes por día (ida y vuelta): " << VIAJES_POR_DIA << endl;
    cout << "Gasto diario: $" << gastoDiario << endl;
    cout << "Días calculados: " << DIAS_MES << endl;
    cout << "Gasto total en el mes: $" << gastoTotal << endl;

    return 0;
}
