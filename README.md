# ft_printf

42 school `ft_printf` project: C reimplementation of `printf` compiled into `libftprintf.a`.

![42](https://img.shields.io/badge/42-School-000000?style=flat-square&logo=42&logoColor=white)
![C](https://img.shields.io/badge/C-A8B9CC?style=flat-square&logo=c&logoColor=black)
[![License](https://img.shields.io/badge/license-GPL--3.0-blue?style=flat-square)](https://github.com/jukefr/ft_printf/blob/master/LICENSE)
[![Ko-fi](https://img.shields.io/badge/Ko--fi-Support-FF5E5B?style=flat-square&logo=ko-fi&logoColor=white)](https://ko-fi.com/cmoswipe)

## Supported conversions

- `%c` character
- `%s` string
- `%p` pointer address
- `%d` and `%i` signed decimal integer
- `%u` unsigned decimal integer
- `%x` and `%X` lowercase and uppercase hexadecimal
- `%%` literal percent sign

## Build

```bash
git clone https://github.com/jukefr/ft_printf.git
cd ft_printf
make
```

Link `libftprintf.a` and include `libftprintf.h` in your C project. See [jukefr/ft_printf_tests](https://github.com/jukefr/ft_printf_tests) for the companion Unity test suite.

## License

GPL-3.0-or-later. See [LICENSE](./LICENSE).
