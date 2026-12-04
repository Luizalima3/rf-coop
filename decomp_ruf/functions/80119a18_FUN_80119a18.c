// ===== 80119a18 FUN_80119a18 =====

void FUN_80119a18(int param_1)

{
  undefined4 *puVar1;
  undefined4 local_18;
  float local_14;
  undefined4 local_10;
  
  if ((DAT_8057118c & 0x200) != 0) {
    puVar1 = (undefined4 *)(**(code **)(**(int **)(param_1 + 0x48) + 0x28))();
    local_18 = *puVar1;
    local_10 = puVar1[2];
    local_14 = (float)puVar1[1] + FLOAT_805741c4 + *(float *)(*(int *)(param_1 + 0x48) + 0xb4);
    FUN_80077890(&local_18);
  }
  return;
}
