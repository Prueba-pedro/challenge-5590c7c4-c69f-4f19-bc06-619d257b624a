# Desarrollo de un motor de renderizado 3D básico

Debes desarrollar un motor de renderizado 3D básico utilizando OpenGL y C++ moderno. El motor debe ser capaz de cargar modelos 3D en formato OBJ y renderizarlos en una ventana OpenGL. El sistema debe manejar la transformación de los modelos en el espacio 3D, incluyendo rotaciones y escalados. Además, debe soportar la iluminación básica con una fuente de luz puntual.

## Informacion General

| Campo | Valor |
|-------|-------|
| **Tema** | Motor de renderizado básico con OpenGL y C++ |
| **Nivel** | junior-l2 |
| **Tipo** | practical |
| **Tiempo estimado** | 20 horas |

## Fases del Reto

### Fase 0: Configuración del Proyecto

**Objetivo:** Obtener el proyecto base funcional enviando el Código Base a un asistente de IA, que lo analizará, corregirá errores y generará un ZIP listo para usar.

**Tiempo estimado:** 15-30 minutos

**Instrucciones:**

- Asegúrate de tener instalado para ejecutar el proyecto: Un IDE o editor de código.
- Copia todo el contenido del campo **Código Base** de este reto — incluyendo el texto de instrucciones que aparece al inicio.
- Abre un asistente de IA (Claude en claude.ai, ChatGPT o Gemini — se recomienda Claude), pega el contenido copiado en el chat y envíalo.
- El asistente analizará los archivos, corregirá errores y generará un archivo ZIP descargable. Descárgalo y extráelo en la carpeta donde quieras trabajar.
- Verifica que el proyecto arranca sin errores.

**Entregable:** El proyecto compila/arranca sin errores.

<details>
<summary>Pistas de conocimiento</summary>

- Copia el Código Base completo incluyendo el texto de instrucciones al inicio — esas instrucciones le indican al asistente exactamente qué hacer con los archivos.
- Si el asistente no genera el ZIP automáticamente al terminar el análisis, escríbele: "genera el ZIP ahora".
- Si el proyecto tiene errores al arrancar, comparte el mensaje de error con el mismo asistente para que lo corrija.

</details>

### Fase 1: Configuración del entorno y ventana OpenGL

**Objetivo:** Configurar el entorno de desarrollo y crear una ventana OpenGL funcional.

**Tiempo estimado:** 4 horas

**Instrucciones:**

- Configurar el entorno de desarrollo para usar OpenGL y C++.
- Crear una ventana OpenGL que muestre un fondo de color sólido.

**Entregable:** Una ventana OpenGL funcional con un fondo de color sólido.

<details>
<summary>Pistas de conocimiento</summary>

- Considera cómo inicializar OpenGL y crear una ventana utilizando una biblioteca como GLFW.
- Piensa en cómo manejar los eventos de la ventana y el bucle principal de renderizado.

</details>

### Fase 2: Carga y renderizado de modelos 3D

**Objetivo:** Cargar y renderizar modelos 3D en formato OBJ.

**Tiempo estimado:** 8 horas

**Instrucciones:**

- Implementar la carga de modelos 3D en formato OBJ.
- Renderizar los modelos cargados en la ventana OpenGL.

**Entregable:** Modelos 3D cargados y renderizados en la ventana OpenGL.

<details>
<summary>Pistas de conocimiento</summary>

- Investiga cómo leer y parsear archivos OBJ.
- Considera cómo almacenar y manejar los datos de los modelos en tu aplicación.

</details>

### Fase 3: Transformaciones y animaciones

**Objetivo:** Implementar transformaciones y animaciones básicas en los modelos 3D.

**Tiempo estimado:** 4 horas

**Instrucciones:**

- Implementar transformaciones básicas (rotaciones y escalados) en los modelos 3D.
- Añadir animaciones simples a los modelos renderizados.

**Entregable:** Modelos 3D con transformaciones y animaciones básicas aplicadas.

<details>
<summary>Pistas de conocimiento</summary>

- Investiga cómo aplicar transformaciones matriciales en OpenGL.
- Considera cómo implementar animaciones simples utilizando transformaciones temporales.

</details>

### Fase 4: Iluminación básica

**Objetivo:** Implementar iluminación básica con una fuente de luz puntual.

**Tiempo estimado:** 4 horas

**Instrucciones:**

- Implementar iluminación básica utilizando una fuente de luz puntual.
- Aplicar la iluminación a los modelos 3D renderizados.

**Entregable:** Modelos 3D renderizados con iluminación básica aplicada.

<details>
<summary>Pistas de conocimiento</summary>

- Investiga cómo implementar iluminación básica en OpenGL.
- Considera cómo calcular la interacción de la luz con los modelos 3D.

</details>

## Dimensiones Evaluadas

- **queEs**: ¿Qué es un motor de renderizado 3D y cuáles son sus componentes principales?
- **paraQueSirve**: ¿Para qué sirve la iluminación en un motor de renderizado 3D y cómo afecta la percepción del modelo?
- **comoSeUsa**: ¿Cómo se aplican las transformaciones a un modelo 3D en OpenGL?
- **erroresComunes**: ¿Cuáles son los errores comunes al cargar y renderizar modelos 3D y cómo se pueden evitar?
- **queDecisionesImplica**: ¿Qué decisiones implica la implementación de animaciones en un motor de renderizado 3D?

## Criterios de Evaluacion

- Configuración correcta del entorno de desarrollo y creación de una ventana OpenGL funcional.
- Carga y renderizado exitoso de modelos 3D en formato OBJ.
- Implementación de transformaciones y animaciones básicas en los modelos 3D.
- Aplicación de iluminación básica con una fuente de luz puntual a los modelos 3D.

---

*Reto generado automaticamente por Challenge Generator - Pragma*
