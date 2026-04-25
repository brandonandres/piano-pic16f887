# Piano Digital Interactivo con PIC16F887

Este proyecto consiste en el diseño e implementación de un piano digital basado en el microcontrolador PIC16F887. El sistema permite generar notas musicales mediante la interacción con botones físicos y reproducirlas a través de un sistema de amplificación de audio. Además, incorpora un indicador visual mediante un LED que refleja la actividad del sistema.

El desarrollo del proyecto integra conceptos fundamentales de sistemas embebidos como control digital, temporización, manejo de puertos y generación de señales.

---

## Descripción general

El sistema funciona mediante la lectura de entradas digitales provenientes de botones, donde cada botón representa una nota musical. Al presionar una tecla, el microcontrolador genera una señal cuadrada con una frecuencia específica correspondiente a la nota seleccionada. Esta señal es enviada a un módulo amplificador (PAM8403), el cual permite reproducir el sonido en un parlante.

De forma simultánea, un LED indica visualmente la activación de cualquier tecla.

---

## Características principales

- Generación de notas musicales mediante software
- Interacción mediante botones físicos
- Salida de audio amplificada
- Indicador visual de actividad (LED)
- Sistema en tiempo real sin uso de sistemas operativos
- Implementación sobre arquitectura de microcontrolador de 8 bits

---

## Componentes utilizados

- Microcontrolador PIC16F887
- Protoboard
- Resistencias (220Ω, 10kΩ)
- LED
- Speaker de 8Ω (0.5W)
- Módulo amplificador PAM8403
- Fuente de alimentación de 5V
- Pulsadores (botones)

---

## Conexiones del sistema

### Alimentación

- VDD (pines 11 y 32) → +5V
- VSS (pines 12 y 31) → GND
- MCLR (pin 1) → +5V

---

### Botones (entrada digital)

Cada botón está configurado con una resistencia de pull-down:

- Un terminal del botón → +5V
- El otro terminal → pin del PIC
- El mismo pin → resistencia de 10kΩ → GND

Distribución de pines:

| Nota | Pin PIC |
|------|--------|
| Do   | RC0 (pin 15) |
| Re   | RC1 (pin 16) |
| Mi   | RC3 (pin 18) |
| Fa   | RC4 (pin 23) |
| Sol  | RC5 (pin 24) |
| La   | RC6 (pin 25) |
| Si   | RC7 (pin 26) |

---

### Salida de audio

- RC2 (pin 17) → entrada del módulo PAM8403 (IN)
- GND común → referencia del módulo
- Speaker → conectado a OUT+ y OUT-

---

### LED indicador

- RB0 (pin 33) → resistencia 220Ω → ánodo del LED
- Cátodo del LED → GND

---

## Funcionamiento del sistema

### Generación de sonido

El sonido se genera mediante una onda cuadrada creada por software. Esto se logra alternando el estado del pin RC2 entre alto y bajo con retardos en microsegundos (`Delay_us`). La duración de estos retardos determina la frecuencia de la señal, lo cual define la nota musical.

Cada función `tone_xxx()` corresponde a una frecuencia específica.

---

### Lectura de botones

El sistema utiliza la función `Button()` para detectar la presión de cada tecla. Mientras el botón esté presionado, se ejecuta un bucle que mantiene la generación de la señal correspondiente a la nota.

---

### Indicador LED

El LED se enciende mientras una tecla está siendo presionada, permitiendo visualizar la actividad del sistema de manera inmediata.

---

### Amplificación de audio

Debido a que la señal generada por el microcontrolador es de baja potencia, se utiliza el módulo PAM8403 para amplificar la señal y poder reproducirla correctamente en un parlante.

---

## Pruebas realizadas

- Verificación de encendido del microcontrolador
- Validación de cada entrada digital (botones)
- Generación de tono constante
- Identificación de cada nota musical
- Prueba de salida de audio con amplificador
- Evaluación de estabilidad eléctrica del sistema
- Reducción de ruido mediante mejoras en conexiones

---

## Problemas encontrados y soluciones

### Ruido en la señal de audio
Se presentaba estática debido a conexiones inestables y falta de desacople.

**Solución:**
- Uso de cables más cortos
- Mejora en la distribución de GND
- Adición de capacitores de desacople

---

### Bajo volumen de salida
La señal directa del PIC no era suficiente para el parlante.

**Solución:**
- Implementación del módulo PAM8403

---

### PIC no ejecutaba el programa
El microcontrolador no respondía tras la programación.

**Solución:**
- Corrección de conexión del pin MCLR

---

### Inestabilidad en el protoboard
El movimiento de cables generaba variaciones en la señal.

**Solución:**
- Reorganización del cableado
- Uso de rieles de alimentación correctamente conectados

---

## Resultados obtenidos

- Generación estable de notas musicales
- Respuesta inmediata a la interacción del usuario
- Salida de audio funcional y amplificada
- Sistema completamente operativo en tiempo real

---

## Conclusiones

Se logró implementar un sistema embebido funcional que integra múltiples conceptos fundamentales como manejo de entradas digitales, generación de señales, temporización y amplificación de audio. El proyecto demuestra la capacidad del PIC16F887 para desarrollar aplicaciones interactivas sin necesidad de hardware complejo adicional.

---

## Mejoras futuras

- Implementación de PWM con Timer2 para mejorar la calidad del sonido
- Uso de interrupciones para optimizar la ejecución
- Implementación de un LED RGB para visualización por nota
- Integración de sensores adicionales para control dinámico
- Mejora del sistema de amplificación

---

## Estructura del proyecto
