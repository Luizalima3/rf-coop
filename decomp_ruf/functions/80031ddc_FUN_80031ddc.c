// ===== 80031ddc FUN_80031ddc =====

void FUN_80031ddc(char *param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  if (param_1 != (char *)0x0) {
    iVar1 = FUN_80031d44((int)*param_1,*(int *)(param_1 + 4),param_2);
    *(int *)(param_1 + 4) = iVar1;
    iVar1 = FUN_80031d44((int)param_1[1],*(int *)(param_1 + 8),param_2);
    *(int *)(param_1 + 8) = iVar1;
    iVar1 = FUN_80031d44((int)param_1[2],*(int *)(param_1 + 0xc),param_2);
    *(int *)(param_1 + 0xc) = iVar1;
    if (*(int *)(param_1 + 0x10) == 0) {
      iVar1 = 0;
    }
    else {
      iVar1 = param_2 + *(int *)(param_1 + 0x10);
    }
    *(int *)(param_1 + 0x10) = iVar1;
    iVar1 = 0;
    iVar4 = 0;
    while( true ) {
      if ((int)(uint)(byte)param_1[3] <= iVar1) break;
      iVar3 = *(int *)(param_1 + 0x10) + iVar4;
      if (iVar3 != 0) {
        if (*(int *)(iVar3 + 0x14) == 0) {
          iVar2 = 0;
        }
        else {
          iVar2 = param_2 + *(int *)(iVar3 + 0x14);
        }
        *(int *)(iVar3 + 0x14) = iVar2;
        FUN_80031fe0(iVar2,param_2);
      }
      iVar4 = iVar4 + 0x18;
      iVar1 = iVar1 + 1;
    }
  }
  return;
}
