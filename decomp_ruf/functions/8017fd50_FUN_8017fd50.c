// ===== 8017fd50 FUN_8017fd50 =====

void FUN_8017fd50(int *param_1)

{
  undefined4 *puVar1;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  
  if (((int)(param_1[0x2b] << 1 | (uint)param_1[0x2b] >> 0x1f) < 0) && (param_1[0x1e] != 0)) {
    puVar1 = (undefined4 *)(**(code **)(*param_1 + 0x28))();
    local_18 = *puVar1;
    local_14 = puVar1[1];
    local_10 = puVar1[2];
    FUN_8015811c((int *)param_1[0x1e],&local_18);
  }
  return;
}
