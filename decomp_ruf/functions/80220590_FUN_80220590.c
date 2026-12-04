// ===== 80220590 FUN_80220590 =====

void FUN_80220590(int *param_1)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  
  piVar3 = param_1;
  for (iVar2 = 0; iVar2 < param_1[3]; iVar2 = iVar2 + 1) {
    piVar1 = (int *)FUN_801894d8(param_1,iVar2);
    FUN_800f8f10(piVar1,(int *)piVar3[0xb],1);
    piVar3 = piVar3 + 0x17;
  }
  return;
}
