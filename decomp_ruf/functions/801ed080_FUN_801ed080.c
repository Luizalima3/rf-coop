// ===== 801ed080 FUN_801ed080 =====

void FUN_801ed080(int *param_1,uint *param_2)

{
  int iVar1;
  int iVar2;
  uint *puVar3;
  
  iVar2 = 0;
  param_1[1] = 0;
  puVar3 = *(uint **)(*param_1 + 8);
  while( true ) {
    iVar1 = FUN_801ed124(param_1);
    if (iVar1 <= iVar2) {
      return;
    }
    iVar1 = FUN_8025beb0(puVar3,param_2);
    if (iVar1 == 0) break;
    iVar2 = iVar2 + 1;
    puVar3 = puVar3 + 8;
  }
  param_1[1] = iVar2;
  return;
}
