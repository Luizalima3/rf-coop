// ===== 800439ac FUN_800439ac =====

void FUN_800439ac(uint param_1,int param_2)

{
  undefined4 *puVar1;
  
  if (DAT_803c1c7c == 0) {
    if (param_2 < 1) {
      FUN_80043a3c(param_1);
    }
    else {
      puVar1 = GetPlayerInputStruct(param_1);
      if (puVar1 != (undefined4 *)0x0) {
        if ((int)puVar1[0x3c] < 1) {
          puVar1[0x3c] = param_2;
          FUN_8027a740(param_1,1);
        }
        else if ((int)puVar1[0x3c] < param_2) {
          puVar1[0x3c] = param_2;
        }
      }
    }
  }
  return;
}
