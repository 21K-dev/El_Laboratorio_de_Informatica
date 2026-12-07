# Control del Laboratorio de Informática

Programa en consola que permite auditar los equipos de un laboratorio de informática mediante clases, objetos y vectores en C++, ayudando a registrar los equipos y controlar su uso.

**Estudiante:** Kelvin Alberto Santana Beltré | **Matrícula:** 2025-2485

---

## Lógica del programa (`main.cpp`)

- **Entrada:** Cantidad de equipos a registrar (mínimo 3), código, marca y memoria RAM de cada computadora, además de la opción del menú y el número de equipo a gestionar.
- **Proceso:** Valida el mínimo de equipos y que la memoria RAM sea mayor que cero; instancia objetos de la clase `Computadora` (iniciando disponibles y sin daños), los almacena en un `vector` con `push_back()` y controla sus estados (disponible, ocupado o dañado) según las operaciones del menú.
- **Salida:** Ficha detallada de un equipo o listado general de todos los equipos con su estado actual, junto con mensajes de confirmación o error cuando una operación no puede realizarse.

## Estructuras utilizadas

- **Clase `Computadora`:** Encapsula los atributos privados (`codigo`, `marca`, `memoriaRAM`, `disponible`, `danada`), el constructor, los métodos `get`/`set` y las operaciones de estado (`asignar`, `liberar`, `reportarDano`, `reparar`, `mostrarInformacion`).
- **`vector<Computadora>`:** Almacena dinámicamente la lista de equipos registrados mediante `push_back()`.
- **Ciclo `for`:** Permite registrar los datos de cada equipo y recorrer el vector para mostrar el listado completo.
- **Ciclo `do-while` y `switch`:** Mantienen el menú principal en ejecución hasta elegir salir y dirigen cada opción hacia el método correspondiente.
- **Condicionales `if | else if | else`:** Validan la memoria RAM, el índice del equipo seleccionado y las reglas para asignar, liberar o reparar una computadora.

## Ejecución

![Registro de equipos y menú principal](./captura_1.png)
![Metodos: mostrar todos los equipos y reportar daño](./captura_2.png)
![Metodos: mostrar información de un equipo y reparar daño](./captura_3.png)
![Metodos: Asignar y liberar equipos](./captura_4.png)
![Estados de los equipos](./captura_5.png)
