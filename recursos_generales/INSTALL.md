# 🛠 Guía de instalación del Arduino IDE

Esta guía te ayudará a instalar el **Arduino IDE** en tu computador para que puedas programar y cargar código a tu placa Arduino (UNO, Mega, Nano, etc.).

---

## 1 Descargar el Arduino IDE

1. Abre tu navegador y ve a la página oficial de Arduino:
   🔗 [https://www.arduino.cc/en/software](https://www.arduino.cc/en/software)

2. Selecciona el sistema operativo de tu computador:
   - **Windows**
   - **macOS**
   - **Linux**

3. Haz clic en **"Download"** (Descargar) y guarda el instalador en tu equipo.

---

## 2 Instalar en Windows

1. Abre el archivo `.exe` descargado.
2. Acepta los términos de licencia.
3. Deja marcadas todas las opciones (instalar controladores USB, accesos directos, etc.).
4. Haz clic en **"Next"** y luego en **"Install"**.
5. Espera a que termine y pulsa **"Close"**.

---

## 3 Configurar la placa y puerto
1. Conecta tu Arduino al computador usando el cable USB.
2. Abre el Arduino IDE.
3. Ve a Herramientas > Placa y selecciona tu modelo (ej. Arduino Uno).
4. Ve a Herramientas > Puerto y selecciona el puerto COM que corresponda a tu Arduino.
---

## 4 Probar la instalación
Vamos a cargar el programa Blink (parpadeo de LED):

1. Ve a Archivo > Ejemplos > 01.Basics > Blink.
2. Haz clic en el botón ✓ Verificar (compilar).
3. Haz clic en → Subir (cargar en la placa).
4. Si todo está bien, el LED integrado (pin 13) parpadeará.