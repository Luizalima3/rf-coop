// ===== 800dc730 FUN_800dc730 =====

void FUN_800dc730(int param_1,int param_2)

{
  float fVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;
  
  piVar2 = (int *)FUN_8014d88c(0x38,param_1 + 0x82c);
  fVar1 = FLOAT_80573a48;
  if (piVar2 != (int *)0x0) {
    piVar2[0xd] = (int)&DAT_80356a60;
    *piVar2 = param_1 + 0x82c;
    piVar2[0xb] = (int)fVar1;
    piVar2[0xc] = (int)fVar1;
    piVar4 = piVar2;
    for (iVar3 = 0; iVar3 < 10; iVar3 = iVar3 + 5) {
      piVar4[1] = 0;
      piVar4[2] = 0;
      piVar4[3] = 0;
      piVar4[4] = 0;
      piVar4 = piVar4 + 5;
      *piVar4 = 0;
    }
  }
  *(int **)(param_1 + param_2 * 4) = piVar2;
  return;
}
