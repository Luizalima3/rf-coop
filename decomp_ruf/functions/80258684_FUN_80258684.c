// ===== 80258684 FUN_80258684 =====

int FUN_80258684(int param_1,int param_2,int param_3,int param_4,undefined *param_5)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  
  if ((((param_1 == 0) || (param_2 == 0)) || (param_3 == 0)) ||
     ((param_4 == 0 || (param_5 == (undefined *)0x0)))) {
    param_2 = 0;
  }
  else {
    iVar2 = (*(code *)param_5)();
    if (iVar2 != 0) {
      if (iVar2 < 0) {
        param_2 = 0;
      }
      else {
        uVar3 = param_3 - 1;
        uVar4 = 1;
        while (uVar4 <= uVar3) {
          uVar1 = uVar4 + uVar3 >> 1;
          iVar5 = param_2 + param_4 * uVar1;
          iVar2 = (*(code *)param_5)(param_1,iVar5);
          if (iVar2 == 0) {
            return iVar5;
          }
          if (iVar2 < 0) {
            uVar3 = uVar1 - 1;
          }
          if (-1 < iVar2) {
            uVar4 = uVar1 + 1;
          }
        }
        param_2 = 0;
      }
    }
  }
  return param_2;
}
