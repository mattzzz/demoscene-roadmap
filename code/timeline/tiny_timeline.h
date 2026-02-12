#pragma once
// Tiny timeline helper for demos (header-only)
// Not a full animation system—just enough to ship mini-projects.

#include <cmath>
#include <cstdint>
#include <string_view>

namespace tiny_tl {

inline float clamp01(float x){ return x < 0.f ? 0.f : (x > 1.f ? 1.f : x); }
inline float lerp(float a, float b, float t){ return a + (b-a)*t; }
inline float smooth(float t){ t = clamp01(t); return t*t*(3.f - 2.f*t); }

// A named track with a few segments (hand-written for tiny size and simplicity).
// For production, you may replace this with Rocket or a generated track table.
struct Segment {
    float t0, t1;   // time range
    float v0, v1;   // values
};

inline float eval(const Segment* segs, int count, float t){
    if(count <= 0) return 0.f;
    // Find segment (linear scan; count is tiny)
    for(int i=0;i<count;i++){
        const auto& s = segs[i];
        if(t >= s.t0 && t <= s.t1){
            float u = (t - s.t0) / (s.t1 - s.t0 + 1e-9f);
            u = smooth(u);
            return lerp(s.v0, s.v1, u);
        }
    }
    // Before/after clamp
    if(t < segs[0].t0) return segs[0].v0;
    return segs[count-1].v1;
}

} // namespace tiny_tl
