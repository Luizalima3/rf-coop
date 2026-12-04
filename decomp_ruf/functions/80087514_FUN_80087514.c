// ===== 80087514 FUN_80087514 =====

int FUN_80087514(int param_1,int param_2,int param_3,int param_4,int *param_5)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  
  if ((*(int *)(param_2 + 0x38) != 0) || (*(int *)(param_2 + 0x3c) != 0)) {
    iVar5 = 0;
    do {
      if (*(int *)(param_2 + 0x38) == 0) {
        *(undefined4 *)(param_1 + 0x164) = 0;
        *(undefined4 *)(param_1 + 0x168) = 0;
        *(undefined4 *)(param_1 + 0x16c) = 0;
        *(undefined4 *)(param_1 + 0x170) = 0;
        *(undefined4 *)(param_1 + 0x174) = 0;
        *(undefined4 *)(param_1 + 0x178) = 0;
        *(undefined4 *)(param_1 + 0x17c) = 0;
        *(undefined4 *)(param_1 + 0x180) = 0;
        *(undefined4 *)(param_1 + 0x184) = 0;
        *(undefined4 *)(param_1 + 0x188) = 0;
        *(undefined4 *)(param_1 + 0x18c) = 0;
        *(undefined4 *)(param_1 + 400) = 0;
        *(undefined4 *)(param_1 + 0x194) = 0;
        *(undefined4 *)(param_1 + 0x198) = 0;
        *(undefined4 *)(param_1 + 0x19c) = 0;
        *(undefined4 *)(param_1 + 0x1a0) = 0;
        *(undefined4 *)(param_1 + 0x1a4) = 0;
        *(undefined4 *)(param_1 + 0x1a8) = 0;
        *(undefined4 *)(param_1 + 0x1ac) = 0;
        *(undefined4 *)(param_1 + 0x1b0) = 0;
        *(undefined4 *)(param_1 + 0x1b4) = 0;
        *(undefined4 *)(param_1 + 0x1b8) = 0;
        *(undefined4 *)(param_1 + 0x1bc) = 0;
        *(undefined4 *)(param_1 + 0x1c0) = 0;
        *(undefined4 *)(param_1 + 0x1c4) = 0;
        *(undefined4 *)(param_1 + 0x1c8) = 0;
        *(undefined4 *)(param_1 + 0x1cc) = 0;
        *(undefined4 *)(param_1 + 0x1d0) = 0;
        *(undefined4 *)(param_1 + 0x1d4) = 0;
        *(undefined4 *)(param_1 + 0x1d8) = 0;
        *(undefined4 *)(param_1 + 0x1dc) = 0;
        *(undefined4 *)(param_1 + 0x1e0) = 0;
        *(undefined4 *)(param_1 + 0x1e4) = 0;
        *(undefined4 *)(param_1 + 0x1e8) = 0;
        *(undefined4 *)(param_1 + 0x1ec) = 0;
        *(undefined4 *)(param_1 + 0x1f0) = 0;
        *(undefined4 *)(param_1 + 500) = 0;
        *(undefined4 *)(param_1 + 0x1f8) = 0;
        *(undefined4 *)(param_1 + 0x1fc) = 0;
        *(undefined4 *)(param_1 + 0x200) = 0;
      }
      else {
        iVar1 = FUN_80037914(param_3);
        iVar4 = *(int *)(iVar1 + 8);
        iVar3 = 0;
        iVar6 = param_1;
        do {
          if (iVar3 < iVar4) {
            iVar2 = FUN_80037988(iVar1,iVar3);
            iVar2 = FUN_80044d1c(iVar2);
            *(int *)(iVar6 + 0x164) = iVar2;
            *(undefined4 *)(iVar6 + 0x168) = 1;
          }
          else {
            *(undefined4 *)(iVar6 + 0x164) = 0;
            *(undefined4 *)(iVar6 + 0x168) = 0;
          }
          iVar3 = iVar3 + 1;
          iVar6 = iVar6 + 8;
        } while (iVar3 < 0x14);
        iVar6 = *param_5;
        *param_5 = iVar6 + 1;
        param_3 = FUN_80037988(param_4,iVar6);
      }
      iVar5 = iVar5 + 1;
      param_1 = param_1 + 0xa0;
      param_2 = param_2 + 4;
    } while (iVar5 < 2);
  }
  return param_3;
}
