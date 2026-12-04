// ===== 801d1878 FUN_801d1878 =====

void FUN_801d1878(int param_1,int param_2)

{
  uint uVar1;
  bool bVar2;
  float local_28;
  float local_24;
  float local_20;
  float local_1c;
  float local_18;
  float local_14;
  
  if ((param_2 == 0) && (*(int **)(param_1 + 0x39c) != (int *)0x0)) {
    uVar1 = FUN_80320fe4(*(int **)(param_1 + 0x39c));
    if (uVar1 == 0) {
      FUN_80157e6c(*(int **)(param_1 + 0x39c));
      *(undefined4 *)(param_1 + 0x39c) = 0;
    }
    else {
      local_14 = FLOAT_80575ea8;
      local_18 = FLOAT_80575ea8;
      local_1c = FLOAT_80575ea8;
      bVar2 = FUN_801d05a0(param_1,*(int *)(param_1 + 0x70),0x3f,&local_1c);
      if (bVar2) {
        local_28 = local_1c;
        local_24 = local_18;
        local_20 = local_14;
        FUN_8015811c(*(int **)(param_1 + 0x39c),&local_28);
      }
    }
  }
  return;
}
