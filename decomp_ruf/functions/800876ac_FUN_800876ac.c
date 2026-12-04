// ===== 800876ac FUN_800876ac =====

int FUN_800876ac(int param_1,int param_2,int param_3,int param_4,int *param_5)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  
  if ((*(int *)(param_2 + 0x30) != 0) || (*(int *)(param_2 + 0x34) != 0)) {
    iVar5 = 0;
    do {
      if (*(int *)(param_2 + 0x30) == 0) {
        *(undefined4 *)(param_1 + 0x24) = 0;
        *(undefined4 *)(param_1 + 0x28) = 0;
        *(undefined4 *)(param_1 + 0x2c) = 0;
        *(undefined4 *)(param_1 + 0x30) = 0;
        *(undefined4 *)(param_1 + 0x34) = 0;
        *(undefined4 *)(param_1 + 0x38) = 0;
        *(undefined4 *)(param_1 + 0x3c) = 0;
        *(undefined4 *)(param_1 + 0x40) = 0;
        *(undefined4 *)(param_1 + 0x44) = 0;
        *(undefined4 *)(param_1 + 0x48) = 0;
        *(undefined4 *)(param_1 + 0x4c) = 0;
        *(undefined4 *)(param_1 + 0x50) = 0;
        *(undefined4 *)(param_1 + 0x54) = 0;
        *(undefined4 *)(param_1 + 0x58) = 0;
        *(undefined4 *)(param_1 + 0x5c) = 0;
        *(undefined4 *)(param_1 + 0x60) = 0;
        *(undefined4 *)(param_1 + 100) = 0;
        *(undefined4 *)(param_1 + 0x68) = 0;
        *(undefined4 *)(param_1 + 0x6c) = 0;
        *(undefined4 *)(param_1 + 0x70) = 0;
        *(undefined4 *)(param_1 + 0x74) = 0;
        *(undefined4 *)(param_1 + 0x78) = 0;
        *(undefined4 *)(param_1 + 0x7c) = 0;
        *(undefined4 *)(param_1 + 0x80) = 0;
        *(undefined4 *)(param_1 + 0x84) = 0;
        *(undefined4 *)(param_1 + 0x88) = 0;
        *(undefined4 *)(param_1 + 0x8c) = 0;
        *(undefined4 *)(param_1 + 0x90) = 0;
        *(undefined4 *)(param_1 + 0x94) = 0;
        *(undefined4 *)(param_1 + 0x98) = 0;
        *(undefined4 *)(param_1 + 0x9c) = 0;
        *(undefined4 *)(param_1 + 0xa0) = 0;
        *(undefined4 *)(param_1 + 0xa4) = 0;
        *(undefined4 *)(param_1 + 0xa8) = 0;
        *(undefined4 *)(param_1 + 0xac) = 0;
        *(undefined4 *)(param_1 + 0xb0) = 0;
        *(undefined4 *)(param_1 + 0xb4) = 0;
        *(undefined4 *)(param_1 + 0xb8) = 0;
        *(undefined4 *)(param_1 + 0xbc) = 0;
        *(undefined4 *)(param_1 + 0xc0) = 0;
      }
      else {
        iVar1 = FUN_80037914(param_3);
        iVar4 = *(int *)(iVar1 + 8);
        iVar3 = 0;
        iVar6 = param_1;
        do {
          if (iVar3 < iVar4) {
            iVar2 = FUN_80037988(iVar1,iVar3);
            iVar2 = FUN_8003bc04(iVar2);
            *(int *)(iVar6 + 0x24) = iVar2;
            *(undefined4 *)(iVar6 + 0x28) = 1;
          }
          else {
            *(undefined4 *)(iVar6 + 0x24) = 0;
            *(undefined4 *)(iVar6 + 0x28) = 0;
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
