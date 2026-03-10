#include <iostream>
#include <cmath>

using namespace std;

int main() {
    setlocale(0, "");
    double F_kHz = 600.0;
    double M = 10.0;
    
    double F_Hz = F_kHz * 1000.0;

    double C_bps = 2.0 * F_Hz * log2(M);

    double C_Mbps = C_bps / 1000000.0;

    // --- Вывод результатов ---
    cout << "--- Результаты расчетов ---" << endl;
    cout << "Полоса пропускания (F): " << F_Hz << " Гц" << endl;
    cout << "Количество состояний (M): " << M << endl;
    cout << "Пропускная способность (C) для одного направления: " << C_bps << " бит/с" << endl;
    cout << "Или примерно: " << C_Mbps << " Мбит/с" << endl;

    return 0;
}