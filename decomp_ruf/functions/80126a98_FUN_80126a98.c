// ===== 80126a98 FUN_80126a98 =====

undefined4 FUN_80126a98(int param_1)

{
  uint uVar1;
  int iVar2;
  sbyte sVar3;
  
  iVar2 = FUN_8012542c(*(int *)(param_1 + 0x1c));
  iVar2 = *(int *)(*(int *)(iVar2 + 0x2c) +
                  (*(int *)(*(int *)(param_1 + 0x1c) + 0x430) + *(int *)(iVar2 + 0x10)) * 4);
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
    if (((iVar2 == 0) || (*(ushort *)(iVar2 + 0xbc) == 0x2e8)) ||
       (sVar3 = FUN_8015f2b0(-0x7fb60e50,(uint)*(ushort *)(iVar2 + 0xbc)),
       (1 << sVar3 & 0x400000U) != 0)) {
      FUN_8010a75c(-0x7fb46260,4);
    }
    else {
      FUN_8014b81c(*(int *)(param_1 + 0x1c) + 0x44c);
      FUN_8010a75c(-0x7fb46260,6);
    }
  }
  FUN_8014b838(*(int *)(param_1 + 0x1c) + 0x44c,(uint)*(ushort *)(iVar2 + 0xbc));
  FUN_801c1334(*(int *)(DAT_80571398 + 0x38),(ushort *)(iVar2 + 0xbc));
  *(undefined4 *)(*(int *)(param_1 + 0x1c) + 0x434) = 0;
  iVar2 = FUN_800f857c((int *)(param_1 + 0x20),1);
  if (iVar2 != 0) {
    FUN_80126834(param_1);
  }
  FUN_801265d4(*(int *)(*(int *)(param_1 + 0x1c) + 0xc48),*(int *)(*(int *)(param_1 + 0x1c) + 0xc4c)
              );
  if (iVar2 == 0) {
    FUN_800f8544((int *)(*(int *)(param_1 + 0x1c) + 4),2);
  }
  return 1;
}
