✈️ Sistema de Reservas de Pasajes de Avión
📖 Descripción

Este proyecto es un sistema de reservas de asientos en un avión, desarrollado en C como trabajo final de la materia Programación 1 de la carrera de Informática Aplicada del Instituto Nacional Superior del Profesorado Técnico.
El objetivo era practicar estructuras, matrices y modularización en un programa interactivo que simula un sistema real de reservas de vuelos.

Aunque algunos requisitos, como el uso de arrays bidimensionales, eran obligatorios, tuve que implementarlos en el examen sin haberlos combinado previamente. Esto me permitió aprender a manejar matrices de estructuras de manera práctica y eficiente.

💡 Funcionalidades

    🛫 Reservar Asiento: Ingresa fila y columna y registra el nombre del pasajero si el asiento está libre.

    ❌ Cancelar Reserva: Libera un asiento previamente reservado.

    📋 Mostrar Estado de Asientos: Lista todos los asientos con su estado (Libre/Ocupado) y el nombre del pasajero.

    🔍 Consultar Reservas por Pasajero: Busca un pasajero por nombre y muestra la/s fila/s y columna/s reservadas, junto con un resumen de asientos libres y ocupados.

La funcionalidad que más me costó implementar fue la reserva de asiento (Cargar), ya que tuve que abstraerme y pensar en cómo recorrer correctamente una estructura matricial en un tiempo limitado de examen.

🛠 Tecnologías y Conceptos Aplicados

Lenguaje C: uso de struct, arrays bidimensionales y funciones.

Modularización: separé el proyecto en main.c, asientos.c y asientos.h para organizar mejor la lógica y los prototipos, evitando un solo archivo largo y difícil de leer.

Buenas prácticas y aprendizajes clave:

Manejo de matrices de estructuras para organizar los datos tipo tabla.

Funciones de manipulación de caracteres como toupper() y la construcción manual de strings ('\0') para almacenar nombres.

Limpieza de buffer de entrada (scanf) para evitar errores al leer datos.

Interactividad en consola: menú claro y control de errores en la entrada del usuario.

🚀 Extras 

Si este programa se adaptara a un sistema real de reservas de vuelos, podría mejorarse con:

Seguridad de los datos de los pasajeros, evitando que se muestren nombres y reservas públicamente.

Validaciones adicionales para evitar duplicaciones, por ejemplo usando el número de DNI del pasajero.

Funcionalidades extra como agregar equipaje, transporte de mascotas u otros servicios complementarios.