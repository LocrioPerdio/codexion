./codexion number_of_coders=2 time_to_burnout=22 time_to_compile=22 time_to_debug=2 time_to_refactor=2 number_of_compiles_required=2 dongle_cooldown=2 scheduler=fifo

-----------

El problema es esta línea:

pthread_create(&coder->thread, NULL, (void *)coder, NULL);
//                              ^^^^^^^^^^^^

El tercer argumento de pthread_create debe ser un puntero a función de tipo void *(*)(void *). ⁠ Tú estás pasando (void *)coder, que es un puntero a datos (la struct). Cuando el hilo arranca, el CPU intenta ejecutar los bytes de la struct como código de máquina → segfault.

Fix
Necesitas una función de hilo con la firma correcta:

void *coder_thread(void *arg)
{
    t_coder *coder = (t_coder *)arg;
    // ... trabajo del hilo usando coder->id, coder->state, etc.
    return NULL;
}

Y en create_coder:

t_coder *create_coder(int n)
{
    t_coder *coder;

    coder = (t_coder *)malloc(sizeof(t_coder));
    if (!coder)
        return (NULL);
    coder->id = n;
    coder->state = 0;
    coder->compiles_done = 0;
    coder->has_left_dongle = 0;
    coder->has_right_dongle = 0;
    // 3er arg = función, 4to arg = dato que recibe la función
    pthread_create(&coder->thread, NULL, coder_thread, (void *)coder);
    return (coder);
}

Resumen:

Argumento de pthread_create	Tipo	Tu error
3º (start_routine)	void *(*)(void *) — función	Pasabas (void *)coder (datos)
4º (arg)	void * — dato a pasar a la función	Pasabas NULL

Nota extra: Mueve pthread_create después de inicializar los campos (id, state, etc.), porque el hilo puede arrancar en cualquier momento y leer esos valores. Si los lee antes de que los asignes, es una data race.
