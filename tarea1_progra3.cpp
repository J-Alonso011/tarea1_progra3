#include <iostream>
#include <fstream>
#include <vector>
#include <algorithm>
#include <ctime>
#include <cstdlib>

using namespace std;

const int TOTAL_NUMEROS = 10000000;
const int BUSQUEDAS = 1000;
const int MIN = -50000000;
const int MAX = 50000000;


void generarArchivo() {
    ofstream archivo("datos.txt");
    srand(time(NULL));

    for (int i = 0; i < TOTAL_NUMEROS; i++) {
        int num = MIN + rand() % (MAX - MIN + 1);
        archivo << num << "\n";
    }

    archivo.close();
}


void cargarDatos(vector<int>& datos) {
    ifstream archivo("datos.txt");
    int x;
    while (archivo >> x) {
        datos.push_back(x);
    }
    archivo.close();
}


bool busquedaSecuencial(const vector<int>& v, int x) {
    for (size_t i = 0; i < v.size(); i++) {
        if (v[i] == x)
            return true;
    }
    return false;
}


double medirSecuencial(const vector<int>& v) {
    clock_t inicio = clock();

    for (int i = 0; i < BUSQUEDAS; i++) {
        int x = MIN + rand() % (MAX - MIN + 1);
        busquedaSecuencial(v, x);
    }

    clock_t fin = clock();
    return double(fin - inicio) / CLOCKS_PER_SEC / BUSQUEDAS;
}


double medirBinaria(const vector<int>& v) {
    clock_t inicio = clock();

    for (int i = 0; i < BUSQUEDAS; i++) {
        int x = MIN + rand() % (MAX - MIN + 1);
        binary_search(v.begin(), v.end(), x);
    }

    clock_t fin = clock();
    return double(fin - inicio) / CLOCKS_PER_SEC / BUSQUEDAS;
}


int main() {
    vector<int> datos;
    vector<int> datosOrdenados;

    cout << "Generando archivo de datos...\n";
    generarArchivo();

    cout << "Cargando datos...\n";
    cargarDatos(datos);

    datosOrdenados = datos;
    sort(datosOrdenados.begin(), datosOrdenados.end());

    int valor;
    cout << "\nIngrese un numero a buscar: ";
    cin >> valor;

    cout << "\nBusqueda secuencial: "
         << (busquedaSecuencial(datos, valor) ? "Encontrado" : "No encontrado") << endl;

    cout << "Busqueda binaria: "
         << (binary_search(datosOrdenados.begin(), datosOrdenados.end(), valor)
             ? "Encontrado" : "No encontrado") << endl;

    cout << "\nEjecutando pruebas de rendimiento...\n";

    double tiempoSec = medirSecuencial(datos);
    double tiempoBin = medirBinaria(datosOrdenados);

  
    cout << "\nTABLA COMPARATIVA DE RENDIMIENTO\n";
    cout << "-------------------------------------------------------------\n";
    cout << "Estructura            Tiempo prom (ms)   Memoria   Complejidad\n";
    cout << "-------------------------------------------------------------\n";
    cout << "Lista secuencial       " << tiempoSec * 1000
         << "           Baja       O(n)\n";
    cout << "Vector ordenado        " << tiempoBin * 1000
         << "           Media      O(log n)\n";
    cout << "-------------------------------------------------------------\n";

    return 0;
}
