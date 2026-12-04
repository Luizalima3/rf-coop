// ===== 8010c858 FUN_8010c858 =====

void FUN_8010c858(int param_1,int param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5,
                 uint param_6,int param_7)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar2 = 0;
  iVar1 = param_1 + param_2 * 0x480;
  iVar3 = 8;
  do {
    if (*(int *)(iVar1 + 0x8c) == -1) {
      iVar1 = param_1 + param_2 * 0x480;
      *(undefined4 *)(iVar2 * 0x90 + iVar1) = param_3;
      iVar1 = iVar2 * 0x90 + iVar1;
      *(undefined4 *)(iVar1 + 4) = param_4;
      *(undefined4 *)(iVar1 + 0x8c) = param_5;
      *(int *)(iVar1 + 0x88) = param_7;
      FUN_80004338(iVar1 + 8,param_6,param_7 << 2);
      return;
    }
    iVar1 = iVar1 + 0x90;
    iVar2 = iVar2 + 1;
    iVar3 = iVar3 + -1;
  } while (iVar3 != 0);
  return;
}
