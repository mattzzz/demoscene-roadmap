# GLSL Host (skeleton)

This folder is a **starter place** to wire a tiny OpenGL app that runs a fullscreen fragment shader.

## Why it’s a skeleton
Most people have strong preferences here (GLFW vs SDL2 vs Sokol; GLAD vs GLEW; etc).
Also: your eventual 4K build will use a *very specific* Windows+linker+packer pipeline,
so treating the host as “replaceable” is healthy.

## Suggested implementation path
1) Start with GLFW + GLAD:
   - Create window
   - Compile vertex + fragment shader
   - Fullscreen triangle
   - Uniforms: time, resolution

2) Add:
   - hot reload (optional but great)
   - frame capture / video capture via OBS

3) Later:
   - integrate your timeline system and Rocket

## Shadertoy porting
Shadertoy typically uses:
- `iTime`
- `iResolution`
- `mainImage(out vec4 fragColor, in vec2 fragCoord)`

Write a small wrapper that maps your uniforms to these values.

See `shader_template.frag` for a porting scaffold.
