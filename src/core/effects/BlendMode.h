#pragma once

#include <QString>

namespace drift {

enum class BlendMode {
    Normal,
    Overlay,
    Multiply,
    Screen,
    SoftLight,
    HardLight,
    Lighten,
    Darken,
    ColorBurn,
    LinearBurn,
    ColorDodge,
    Add,
    VividLight,
    LinearLight,
    PinLight,
    HardMix,
    DarkerColor,
    LighterColor,
    Difference,
    Exclusion,
    Subtract,
    Divide,
    Hue,
    Saturation,
    Color,
    Luminosity,
};

QString blendModeToString(BlendMode mode);
BlendMode blendModeFromString(const QString &mode);

} // namespace drift
