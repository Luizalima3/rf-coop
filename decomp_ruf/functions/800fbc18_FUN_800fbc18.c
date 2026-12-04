// ===== 800fbc18 FUN_800fbc18 =====

void FUN_800fbc18(int param_1,int param_2)

{
  uint uVar1;
  
  if (DAT_803541bc == 0) {
    uVar1 = 0;
  }
  else if (*(int *)(DAT_805711cc + 0xfc) == 1) {
    uVar1 = DAT_80354148;
  }
  else if (*(int *)(DAT_805711cc + 0xfc) == 2) {
    uVar1 = DAT_8035417c;
  }
  else {
    uVar1 = 0;
  }
  if (DAT_803541bc == 0) {
    uVar1 = 0;
  }
  else if (*(int *)(DAT_805711cc + 0xfc) == 1) {
    uVar1 = uVar1 & *DAT_80354198;
  }
  else if (*(int *)(DAT_805711cc + 0xfc) == 2) {
    uVar1 = uVar1 & *DAT_803541a8;
  }
  else {
    uVar1 = 0;
  }
  if (uVar1 != 0) {
    FUN_8014b7dc(*(int *)(*(int *)(param_1 + 0x1c) + 0x1c) + 0x44c);
    FUN_8010a75c(-0x7fb46260,6);
  }
  FUN_8014b774(*(int *)(*(int *)(param_1 + 0x1c) + 0x1c) + 0x44c,(uint)*(ushort *)(param_2 + 0xbc));
  return;
}
