// ===== 800d6b5c FUN_800d6b5c =====

void FUN_800d6b5c(int param_1)

{
  undefined4 *puVar1;
  undefined4 local_18;
  float local_14;
  undefined4 local_10;
  
  if ((DAT_8057118c & 0x200) != 0) {
    puVar1 = (undefined4 *)(**(code **)(**(int **)(param_1 + 0x20) + 0x28))();
    local_18 = *puVar1;
    local_14 = (float)puVar1[1] + FLOAT_805731d0;
    local_10 = puVar1[2];
    FUN_80077890(&local_18);
  }
  return;
}
