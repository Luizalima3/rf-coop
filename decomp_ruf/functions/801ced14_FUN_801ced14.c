// ===== 801ced14 FUN_801ced14 =====

void FUN_801ced14(int param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  float local_28;
  float local_24;
  float local_20;
  float local_1c;
  float local_18;
  float local_14;
  
  iVar2 = 0;
  iVar3 = 0x14;
  iVar1 = param_1;
  do {
    if (*(int *)(iVar1 + 0xe38) == 0) {
      local_1c = FLOAT_80575ea8;
      local_18 = FLOAT_80575ef0;
      local_14 = FLOAT_80575ea8;
      local_28 = FLOAT_80575ea8;
      local_24 = FLOAT_80575ef0;
      local_20 = FLOAT_80575ea8;
      FUN_801581cc(param_2,&local_28);
      *(int **)(param_1 + iVar2 * 4 + 0xe38) = param_2;
      return;
    }
    iVar1 = iVar1 + 4;
    iVar2 = iVar2 + 1;
    iVar3 = iVar3 + -1;
  } while (iVar3 != 0);
  return;
}
