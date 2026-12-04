// ===== 80184634 FUN_80184634 =====

void FUN_80184634(int param_1,int param_2)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  (**(code **)(*(int *)(param_1 + 0x28) + 0x10))();
  iVar4 = *(int *)(param_2 + 0x3ec);
  if ((DAT_803541cc & 8) != 0) goto LAB_80184828;
  if ((DAT_803541c8 & 2) == 0) {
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
    if (uVar1 != 0) goto LAB_80184828;
  }
  if ((DAT_803541cc & 2) == 0) {
    if ((DAT_803541c8 & 8) != 0) goto LAB_80184828;
    if (DAT_803541bc == 0) {
      uVar1 = 0;
    }
    else if (*(int *)(DAT_805711cc + 0xfc) == 1) {
      uVar1 = DAT_8035413c;
    }
    else if (*(int *)(DAT_805711cc + 0xfc) == 2) {
      uVar1 = DAT_80354170;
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
    if (uVar1 == 0) goto LAB_80184828;
  }
  *(int *)(param_2 + 0x3fc) = *(int *)(param_2 + 0x3ec);
  *(undefined4 *)(param_2 + 0x3f8) = *(undefined4 *)(param_2 + 1000);
  FUN_80119fb0(param_2,*(int *)(param_2 + 0x3ec),1);
  *(undefined4 *)(param_2 + 1000) = 1;
  iVar2 = (*(int **)(param_1 + 0x14))[1];
  iVar3 = **(int **)(param_1 + 0x14);
  iVar4 = iVar4 * iVar2;
  if (iVar3 <= iVar4) {
    iVar4 = iVar3 - iVar2;
  }
LAB_80184828:
  FUN_80119fb0(param_2,iVar4,*(int *)(param_2 + 1000));
  *(int *)(param_2 + 0x3ec) = iVar4;
  return;
}
