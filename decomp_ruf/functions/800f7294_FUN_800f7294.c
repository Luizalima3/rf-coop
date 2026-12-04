// ===== 800f7294 FUN_800f7294 =====

void FUN_800f7294(undefined4 *param_1)

{
  undefined4 *puVar1;
  int *piVar2;
  
  puVar1 = (undefined4 *)*param_1;
  if (puVar1 != (undefined4 *)0x0) {
    piVar2 = (int *)*puVar1;
    if (piVar2 != (int *)0x0) {
      if (piVar2[4] == 0) {
        if (piVar2[8] == 0) {
          FUN_80040e98(*piVar2,(int)puVar1);
        }
        else {
          FUN_80094ec0((int)(piVar2 + 9),(int)puVar1);
        }
      }
      else {
        FUN_80040e98(*piVar2,(int)puVar1);
      }
    }
    *param_1 = 0;
  }
  return;
}
