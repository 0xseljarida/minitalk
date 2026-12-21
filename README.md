# Minitalk

Interprocess communication through UNIX signals, one bit at a time. `SIGUSR1` for `1`, `SIGUSR2` for `0`. Cool.

<p align="center">
  <img src="images/minitalk-demo.gif" alt="Minitalk client-server signal exchange" width="900">
</p>

## Usage

Build and start the server:

```sh
git clone https://github.com/0xseljarida/minitalk.git && cd minitalk
make
./server
```

In another terminal, replace `12345` with the server's printed PID:

```sh
./client 12345 "Hello, world!"
```

`make bonus` builds `server_bonus` and `client_bonus`. Use them the same way; the bonus client logs per-bit acknowledgements.

## Libraries

- [Libft](https://github.com/0xseljarida/libft)
- [ft_printf](https://github.com/0xseljarida/ft_printf)
