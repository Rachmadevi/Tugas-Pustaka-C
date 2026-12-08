#include <stdio.h>
#include "cJSON.h"

int main(void) {
    const char *json_str = "{\"nama\":\"Budi\",\"nilai\":90}";
    cJSON *root = cJSON_Parse(json_str);

    cJSON *nama = cJSON_GetObjectItemCaseSensitive(root, "nama");
    cJSON *nilai = cJSON_GetObjectItemCaseSensitive(root, "nilai");

    if (cJSON_IsString(nama) && cJSON_IsNumber(nilai)) {
        printf("Nama: %s, Nilai: %d\n", nama->valuestring, nilai->valueint);
    }

    cJSON_Delete(root); // Wajib membebaskan memori setelah dipakai
    return 0;
}