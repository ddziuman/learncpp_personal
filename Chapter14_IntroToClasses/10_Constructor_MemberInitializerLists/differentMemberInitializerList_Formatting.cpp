// All these formattings are appropriate

// 1) The all-in-one-row: prototype + MIL:
Foo(int x, int y) : m_x { x }, m_y { y }
{
}

// 2) ':' right to prototype, MIL on the next lines
Foo(int x, int y) :
    m_x { x },
    m_y { y }
{
}

// 3) MIL on the next lines, separate from prototype (most commonly used)
Foo(int x, int y)
    : m_x { x }
    , m_y { y }
{
}