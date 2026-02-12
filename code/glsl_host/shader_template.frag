// shader_template.frag
// Minimal Shadertoy-like wrapper scaffold.
// Paste your shadertoy code into mainImage() and adapt.

#ifdef GL_ES
precision highp float;
#endif

uniform float iTime;
uniform vec3  iResolution;

out vec4 fragColor;

void mainImage(out vec4 c, in vec2 fragCoord){
    vec2 uv = fragCoord / iResolution.xy;
    c = vec4(uv, 0.5 + 0.5*sin(iTime), 1.0);
}

void main(){
    mainImage(fragColor, gl_FragCoord.xy);
}
