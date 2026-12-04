// ===== 802c5dd8 FUN_802c5dd8 =====

void FUN_802c5dd8(int param_1)

{
  int iVar1;
  int iVar2;
  undefined4 local_28;
  uint local_24;
  uint local_20 [5];
  
  FUN_802c2798();
  (**(code **)(**(int **)(param_1 + 0x238) + 0x28))(*(int **)(param_1 + 0x238),param_1 + 600);
  if (*(int *)(*(int *)(param_1 + 4) + 0x20) == 0) {
    iVar2 = param_1 + 0xc;
    iVar1 = 3;
    do {
      (**(code **)(**(int **)(iVar2 + 0x23c) + 0x28))(*(int **)(iVar2 + 0x23c),param_1 + 600);
      iVar1 = iVar1 + -1;
      iVar2 = iVar2 + -4;
    } while (-1 < iVar1);
  }
  local_24 = (*(int *)(param_1 + 0x454) * 0xff) / *(int *)(param_1 + 0x458);
  FUN_802c2798();
  if (*(char *)(param_1 + 0x460) == '\0') {
    local_24 = local_24 & 0xff;
    local_28 = local_24;
  }
  else {
    local_28 = CONCAT31(*(undefined3 *)(param_1 + 0x461),(char)local_24);
  }
  local_20[0] = local_28;
  FUN_80253524(1,local_20);
  FUN_80250b74(0x80,0,4);
  DAT_cc008000 = DAT_803489b0;
  DAT_cc008000 = DAT_803489b0;
  DAT_cc008000 = DAT_803489b0;
  DAT_cc008000 = DAT_803489b4;
  DAT_cc008000 = DAT_803489b4;
  DAT_cc008000 = DAT_803489b4;
  DAT_cc008000 = DAT_803489b4;
  DAT_cc008000 = DAT_803489b0;
  return;
}
