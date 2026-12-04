// ===== 8017dc60 FUN_8017dc60 =====

undefined4 FUN_8017dc60(undefined4 *param_1)

{
  int *piVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  
  if (param_1[0x25] != 1) {
    return 1;
  }
  puVar3 = (undefined4 *)*param_1;
  do {
    if (puVar3 == (undefined4 *)0x0) {
      puVar3 = (undefined4 *)param_1[7];
      do {
        if (puVar3 == (undefined4 *)0x0) {
          puVar3 = (undefined4 *)param_1[0xe];
          do {
            if (puVar3 == (undefined4 *)0x0) {
              puVar3 = (undefined4 *)param_1[0x15];
              do {
                if (puVar3 == (undefined4 *)0x0) {
                  param_1[0x25] = 2;
                  return 1;
                }
                puVar2 = (undefined4 *)*puVar3;
                piVar1 = puVar3 + 2;
                puVar3 = puVar2;
              } while ((*(int *)(*piVar1 + 0x80) != 6) ||
                      (FLOAT_80575028 <= *(float *)(*piVar1 + 0x88)));
              return 0;
            }
            puVar2 = (undefined4 *)*puVar3;
            piVar1 = puVar3 + 2;
            puVar3 = puVar2;
          } while ((*(int *)(*piVar1 + 0x80) != 6) || (FLOAT_80575028 <= *(float *)(*piVar1 + 0x88))
                  );
          return 0;
        }
        puVar2 = (undefined4 *)*puVar3;
        piVar1 = puVar3 + 2;
        puVar3 = puVar2;
      } while ((*(int *)(*piVar1 + 0x80) != 6) || (FLOAT_80575028 <= *(float *)(*piVar1 + 0x88)));
      return 0;
    }
    puVar2 = (undefined4 *)*puVar3;
    piVar1 = puVar3 + 2;
    puVar3 = puVar2;
  } while ((*(int *)(*piVar1 + 0x80) != 6) || (FLOAT_80575028 <= *(float *)(*piVar1 + 0x88)));
  return 0;
}
