-- @class exmath
declare exmath: {
    --- The ratio of a circle's circumference to its diameter.
    PI: number,

    --- Euler's number.
    E: number,

    --- The golden ratio.
    PHI: number,

    --- linearly interpolates between a and b by t
    ---
    --- ```lua
    --- local halfway = exmath.lerp(0, 10, 0.5)
    --- print(halfway) -- 5
    --- ```
    lerp: (a: number, b: number, t: number) -> number,

    --- clamps value between min and max
    ---
    --- ```lua
    --- local value = exmath.clamp(12, 0, 10)
    --- print(value) -- 10
    --- ```
    clamp: (value: number, min: number, max: number) -> number,

    --- rounds value to the nearest integer
    ---
    --- ```lua
    --- local value = exmath.round(2.6)
    --- print(value) -- 3
    --- ```
    round: (value: number) -> number,
}
