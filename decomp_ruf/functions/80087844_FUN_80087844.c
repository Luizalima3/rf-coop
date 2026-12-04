// ===== 80087844 FUN_80087844 =====

int FUN_80087844(int param_1,int param_2,int param_3,int param_4,int *param_5)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  
  if ((*(int *)(param_2 + 0x40) != 0) || (*(int *)(param_2 + 0x44) != 0)) {
    iVar5 = 0;
    do {
      if (*(int *)(param_2 + 0x40) == 0) {
        *(undefined4 *)(param_1 + 0x3e4) = 0;
        *(undefined4 *)(param_1 + 1000) = 0;
        *(undefined4 *)(param_1 + 0x3ec) = 0;
        *(undefined4 *)(param_1 + 0x3f0) = 0;
        *(undefined4 *)(param_1 + 0x3f4) = 0;
        *(undefined4 *)(param_1 + 0x3f8) = 0;
        *(undefined4 *)(param_1 + 0x3fc) = 0;
        *(undefined4 *)(param_1 + 0x400) = 0;
        *(undefined4 *)(param_1 + 0x404) = 0;
        *(undefined4 *)(param_1 + 0x408) = 0;
        *(undefined4 *)(param_1 + 0x40c) = 0;
        *(undefined4 *)(param_1 + 0x410) = 0;
        *(undefined4 *)(param_1 + 0x414) = 0;
        *(undefined4 *)(param_1 + 0x418) = 0;
        *(undefined4 *)(param_1 + 0x41c) = 0;
        *(undefined4 *)(param_1 + 0x420) = 0;
        *(undefined4 *)(param_1 + 0x424) = 0;
        *(undefined4 *)(param_1 + 0x428) = 0;
        *(undefined4 *)(param_1 + 0x42c) = 0;
        *(undefined4 *)(param_1 + 0x430) = 0;
        *(undefined4 *)(param_1 + 0x434) = 0;
        *(undefined4 *)(param_1 + 0x438) = 0;
        *(undefined4 *)(param_1 + 0x43c) = 0;
        *(undefined4 *)(param_1 + 0x440) = 0;
        *(undefined4 *)(param_1 + 0x444) = 0;
        *(undefined4 *)(param_1 + 0x448) = 0;
        *(undefined4 *)(param_1 + 0x44c) = 0;
        *(undefined4 *)(param_1 + 0x450) = 0;
        *(undefined4 *)(param_1 + 0x454) = 0;
        *(undefined4 *)(param_1 + 0x458) = 0;
        *(undefined4 *)(param_1 + 0x45c) = 0;
        *(undefined4 *)(param_1 + 0x460) = 0;
        *(undefined4 *)(param_1 + 0x464) = 0;
        *(undefined4 *)(param_1 + 0x468) = 0;
        *(undefined4 *)(param_1 + 0x46c) = 0;
        *(undefined4 *)(param_1 + 0x470) = 0;
        *(undefined4 *)(param_1 + 0x474) = 0;
        *(undefined4 *)(param_1 + 0x478) = 0;
        *(undefined4 *)(param_1 + 0x47c) = 0;
        *(undefined4 *)(param_1 + 0x480) = 0;
      }
      else {
        iVar1 = FUN_80037914(param_3);
        iVar4 = *(int *)(iVar1 + 8);
        iVar3 = 0;
        iVar6 = param_1;
        do {
          if (iVar3 < iVar4) {
            iVar2 = FUN_80037988(iVar1,iVar3);
            iVar2 = FUN_8004ff24(iVar2);
            *(int *)(iVar6 + 0x3e4) = iVar2;
            *(undefined4 *)(iVar6 + 1000) = 1;
          }
          else {
            *(undefined4 *)(iVar6 + 0x3e4) = 0;
            *(undefined4 *)(iVar6 + 1000) = 0;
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
