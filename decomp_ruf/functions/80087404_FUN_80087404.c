// ===== 80087404 FUN_80087404 =====

int FUN_80087404(int param_1,int param_2,int param_3,int param_4,int *param_5)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  
  if ((*(int *)(param_2 + 0x48) != 0) || (*(int *)(param_2 + 0x4c) != 0)) {
    iVar6 = 0;
    do {
      iVar5 = 0;
      iVar4 = 0;
      if (*(int *)(param_2 + 0x48) != 0) {
        iVar5 = FUN_80037914(param_3);
        iVar2 = *param_5;
        iVar4 = *(int *)(iVar5 + 8);
        *param_5 = iVar2 + 1;
        param_3 = FUN_80037988(param_4,iVar2);
      }
      iVar3 = 0;
      iVar2 = param_1;
      do {
        if (iVar5 == 0) {
          *(undefined4 *)(iVar2 + 0x2a4) = 0;
          *(undefined4 *)(iVar2 + 0x2a8) = 0;
        }
        else if (iVar3 < iVar4) {
          iVar1 = FUN_80037988(iVar5,iVar3);
          iVar1 = FUN_8004ffec(iVar1);
          *(int *)(iVar2 + 0x2a4) = iVar1;
          *(undefined4 *)(iVar2 + 0x2a8) = 1;
        }
        else {
          *(undefined4 *)(iVar2 + 0x2a4) = 0;
          *(undefined4 *)(iVar2 + 0x2a8) = 0;
        }
        iVar3 = iVar3 + 1;
        iVar2 = iVar2 + 8;
      } while (iVar3 < 0x14);
      iVar6 = iVar6 + 1;
      param_1 = param_1 + 0xa0;
      param_2 = param_2 + 4;
    } while (iVar6 < 2);
  }
  return param_3;
}
