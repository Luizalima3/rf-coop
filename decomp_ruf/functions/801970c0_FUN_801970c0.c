// ===== 801970c0 FUN_801970c0 =====

int * FUN_801970c0(int *param_1,int param_2,int param_3,int param_4)

{
  bool bVar1;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  
  FUN_801892cc(param_1,param_2,param_3,param_4);
  param_1[10] = (int)&DAT_80370a80;
  puVar2 = (undefined4 *)FUN_801b3a7c(0);
  iVar3 = FUN_801b39d8(puVar2,param_4 << 2);
  param_1[0xb] = iVar3;
  iVar3 = 0;
  if (0 < param_4) {
    if (8 < param_4) {
      bVar1 = false;
      if ((-1 < param_4) && (param_4 < 0x7fffffff)) {
        bVar1 = true;
      }
      if (bVar1) {
        iVar5 = 0;
        uVar6 = param_4 - 1U >> 3;
        if (0 < param_4 + -8) {
          do {
            iVar3 = iVar3 + 8;
            *(undefined4 *)(param_1[0xb] + iVar5) = 0;
            *(undefined4 *)(param_1[0xb] + iVar5 + 4) = 0;
            *(undefined4 *)(param_1[0xb] + iVar5 + 8) = 0;
            *(undefined4 *)(param_1[0xb] + iVar5 + 0xc) = 0;
            *(undefined4 *)(param_1[0xb] + iVar5 + 0x10) = 0;
            *(undefined4 *)(param_1[0xb] + iVar5 + 0x14) = 0;
            *(undefined4 *)(param_1[0xb] + iVar5 + 0x18) = 0;
            iVar4 = param_1[0xb] + iVar5;
            iVar5 = iVar5 + 0x20;
            *(undefined4 *)(iVar4 + 0x1c) = 0;
            uVar6 = uVar6 - 1;
          } while (uVar6 != 0);
        }
      }
    }
    iVar4 = param_4 - iVar3;
    iVar5 = iVar3 << 2;
    if (iVar3 < param_4) {
      do {
        *(undefined4 *)(param_1[0xb] + iVar5) = 0;
        iVar5 = iVar5 + 4;
        iVar4 = iVar4 + -1;
      } while (iVar4 != 0);
    }
  }
  param_1[0xc] = 0;
  return param_1;
}
