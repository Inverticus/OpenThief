#ifndef GAME_RENDERING_RENDEROPTIONS_H
#define GAME_RENDERING_RENDEROPTIONS_H

// What console commands and the options of the section Flesh say about drawing.

extern bool GWireframe;                 // 0x10F2C72D, WIREFRAME
extern bool GLitWireframe;              // 0x10F2C8D9, LITWIRE: wireframe, and with the lights
extern bool GFullBright;                // 0x10F2C730, FULLBRIGHT
extern bool GFogEnabled;                // 0x10F2C8D6, FOG: the level's own setting until the command
extern bool DAT_10f2c728;

// RTSCALING: the scene is drawn into a smaller texture while the view turns fast.
extern bool GRenderTargetScaling;       // 0x10EFEF51
void UpdateRenderTargetScale();         // chooses the size for this frame, and the target

// The level's fog: where it begins and where it hides everything, and its color from 0 to 255.
extern unsigned int GFogStart;          // 0x10EFEF9C
extern unsigned int GFogEnd;            // 0x10EFEFA0
extern int GFogRed;                     // 0x10EFEFA8
extern int GFogGreen;                   // 0x10EFEFAC
extern int GFogBlue;                    // 0x10EFEFB0

// The options ShadowIntensityTolerance and LightIntensityTolerance, in thousandths there and from 0 to 1 here.
extern float GShadowIntensityTolerance; // 0x10F2C8DC
extern float GLightIntensityTolerance;  // 0x10F2C8E0

float GetShadowIntensityTolerance();    // where a light is weaker, objects cast no shadow from it
float GetLightIntensityTolerance();     // where a light is weaker, it does not reach objects at all

#endif // GAME_RENDERING_RENDEROPTIONS_H
