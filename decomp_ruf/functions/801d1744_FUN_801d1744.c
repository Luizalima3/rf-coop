// ===== 801d1744 FUN_801d1744 =====

void FUN_801d1744(int param_1,int param_2)

{
  bool bVar3;
  int *piVar1;
  int iVar2;
  float local_28;
  float local_24;
  float local_20;
  float local_1c;
  float local_18;
  float local_14;
  
  if (param_2 == 1) {
    local_20 = FLOAT_80575ea8;
    local_24 = FLOAT_80575ea8;
    local_28 = FLOAT_80575ea8;
    bVar3 = FUN_801d05a0(param_1,*(int *)(param_1 + 0x70),0x3f,&local_28);
    if (bVar3) {
      iVar2 = *(int *)(param_1 + 0x3a0);
      if ((&DAT_8035616c)[iVar2] == 0) {
        FUN_800d783c(iVar2,&local_28,&DAT_804b15c0,(float *)&DAT_804890c8);
      }
      else {
        piVar1 = FUN_800d7768(iVar2,&local_28,&DAT_804b15c0,(float *)&DAT_804890c8);
        FUN_80157f70((int)piVar1,0x1e);
      }
    }
  }
  else if (((param_2 < 1) && (-1 < param_2)) && (*(int *)(param_1 + 0x39c) == 0)) {
    local_14 = FLOAT_80575ea8;
    local_18 = FLOAT_80575ea8;
    local_1c = FLOAT_80575ea8;
    bVar3 = FUN_801d05a0(param_1,*(int *)(param_1 + 0x70),0x3f,&local_1c);
    if (bVar3) {
      piVar1 = FUN_800d7768(*(undefined4 *)(param_1 + 0x398),&local_1c,&DAT_804b15c0,
                            (float *)&DAT_804890c8);
      *(int **)(param_1 + 0x39c) = piVar1;
      if (piVar1 != (int *)0x0) {
        FUN_80157f70((int)piVar1,0x3c);
      }
    }
  }
  return;
}
