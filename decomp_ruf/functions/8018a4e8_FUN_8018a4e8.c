// ===== 8018a4e8 FUN_8018a4e8 =====

void FUN_8018a4e8(int param_1)

{
  int iVar1;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  float local_1c;
  float local_18;
  float local_14;
  
  if (((*(int *)(*(int *)(param_1 + 0x40c) + 0x80) < 0) && (iVar1 = FUN_800813c0(), iVar1 == 0)) &&
     (iVar1 = FUN_800813fc(), iVar1 == 0)) {
    local_14 = FLOAT_80575264;
    local_18 = FLOAT_80575264;
    local_1c = FLOAT_80575264;
    iVar1 = (**(code **)(**(int **)(param_1 + 0x40c) + 0x34))
                      (*(int **)(param_1 + 0x40c),&local_1c,1,&DAT_804890c8);
    if (iVar1 != 0) {
      local_28 = CONCAT31(CONCAT21(CONCAT11(DAT_80575260,DAT_80575261),DAT_80575262),DAT_80575263);
      local_20 = local_28;
      FUN_8015371c(*(undefined4 *)(param_1 + 0x460),*(undefined4 *)(param_1 + 0x464),&local_1c,
                   (undefined1 *)&local_20);
      local_24 = local_28;
      FUN_80153940(*(undefined4 *)(param_1 + 0x460),*(undefined4 *)(param_1 + 0x464),&local_1c,
                   (undefined1 *)&local_24);
    }
  }
  return;
}
