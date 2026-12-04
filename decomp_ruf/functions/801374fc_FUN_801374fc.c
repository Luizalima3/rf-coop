// ===== 801374fc FUN_801374fc =====

void FUN_801374fc(int param_1,int param_2)

{
  uint uVar1;
  int iVar2;
  
  iVar2 = *(int *)(param_2 + 1000);
  (**(code **)(*(int *)(param_1 + 0x28) + 0x10))();
  if (iVar2 != *(int *)(param_2 + 1000)) {
    return;
  }
  iVar2 = *(int *)(param_2 + 0x3ec);
  if ((DAT_803541cc & 8) == 0) {
    if ((DAT_803541c8 & 2) != 0) goto LAB_80137634;
    if (DAT_803541bc == 0) {
      uVar1 = 0;
    }
    else if (*(int *)(DAT_805711cc + 0xfc) == 1) {
      uVar1 = DAT_80354138;
    }
    else if (*(int *)(DAT_805711cc + 0xfc) == 2) {
      uVar1 = DAT_8035416c;
    }
    else {
      uVar1 = 0;
    }
    if (DAT_803541bc == 0) {
      uVar1 = 0;
    }
    else if (*(int *)(DAT_805711cc + 0xfc) == 1) {
      uVar1 = uVar1 & *DAT_803541a4;
    }
    else if (*(int *)(DAT_805711cc + 0xfc) == 2) {
      uVar1 = uVar1 & *DAT_803541b4;
    }
    else {
      uVar1 = 0;
    }
    if (uVar1 == 0) goto LAB_80137634;
  }
  *(int *)(param_2 + 0x3f8) = *(int *)(param_2 + 1000);
  *(int *)(param_2 + 0x3fc) = *(int *)(param_2 + 0x3ec);
  FUN_80119fb0(param_2,*(int *)(param_2 + 0x3ec),0);
  *(undefined4 *)(param_2 + 1000) = 0;
  if (iVar2 < 5) {
    iVar2 = iVar2 * 6 + 5;
  }
  else {
    iVar2 = 0x1d;
  }
LAB_80137634:
  FUN_80119fb0(param_2,iVar2,*(int *)(param_2 + 1000));
  *(int *)(param_2 + 0x3ec) = iVar2;
  return;
}
