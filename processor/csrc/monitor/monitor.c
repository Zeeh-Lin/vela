#include <getopt.h>
#include "common.h"
#include "rom.h"

static char *img_file = NULL;
static char *log_file = NULL;

void log_init(const char *log_file);
void engine_init(int argc, char* argv[]);

static void welcome() {
    Log("Build time: %s, %s", __TIME__, __DATE__);
    printf("Welcome to %s!\n", ANSI_FMT("VexVector", ANSI_FG_YELLOW ANSI_BG_RED));
}
static int parse_args(int argc, char *argv[]) {
    const struct option table[] = {
        {"help"     , no_argument      , NULL, 'h'},
        {"log"      , required_argument, NULL, 'l'},
        {0          , 0                , NULL,  0 },
    };
    int o;
    while ( (o = getopt_long(argc, argv, "-bhl:d:p:", table, NULL)) != -1) {
        switch (o) {
        case 'l': log_file = optarg; break;
        case 1: img_file = optarg; return 0;
        default:
            printf("Usage: %s [OPTION...] IMAGE [args]\n\n", argv[0]);
            printf("\t-l,--log=FILE           output log to FILE\n");
            printf("\n");
            exit(0);
        }
    }
    return 0;
}

static long load_img() {
    if (img_file == NULL) {
        printf("No image is given. Use the default build-in image.\n");
        return 4096; // built-in image size
    }

    FILE *fp = fopen(img_file, "rb");
    Assert(fp, "Can not open img_file");

    fseek(fp, 0, SEEK_END);
    long size = ftell(fp);

    printf("The image is %s, size = %ld\n", img_file, size);

    fseek(fp, 0, SEEK_SET);
    int ret = fread(rom, size, 1, fp);
    assert(ret == 1);

    fclose(fp);
    return size;
}

void monitor_init(int argc, char* argv[]) {
    parse_args(argc, argv);
    log_init(log_file);
    long img_size = load_img();
    welcome();
    engine_init(argc, argv);
    rom_init_backdoor(top);
}