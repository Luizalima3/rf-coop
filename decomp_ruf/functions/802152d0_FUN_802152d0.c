// ===== 802152d0 FUN_802152d0 =====

int FUN_802152d0(int param_1)

{
  int *piVar1;
  int iVar2;
  
  *(undefined4 *)(param_1 + 0x3d8) = 0;
  *(undefined4 *)(param_1 + 0x3dc) = 0;
  *(undefined4 *)(param_1 + 0x3e0) = 0;
  *(undefined4 *)(param_1 + 0x3e4) = 0;
  *(undefined4 *)(param_1 + 1000) = 0;
  *(undefined4 *)(param_1 + 0x3ec) = 0;
  *(undefined4 *)(param_1 + 0x3f0) = 0;
  *(undefined4 *)(param_1 + 0x3f4) = 0;
  *(undefined4 *)(param_1 + 0x3f8) = 0;
  *(undefined4 *)(param_1 + 0x3fc) = 0;
  *(undefined4 *)(param_1 + 0x400) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x404) = 0;
  piVar1 = (int *)FUN_80097e5c();
  iVar2 = FUN_80215268(0x148,piVar1);
  *(int *)(param_1 + 0x3f8) = iVar2;
  piVar1 = (int *)FUN_80097e5c();
  iVar2 = FUN_80215268(0x148,piVar1);
  *(int *)(param_1 + 0x3fc) = iVar2;
  return param_1;
}
