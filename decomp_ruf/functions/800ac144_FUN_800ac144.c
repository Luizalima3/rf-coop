// ===== 800ac144 FUN_800ac144 =====

void FUN_800ac144(int param_1)

{
  int iVar1;
  uint uVar2;
  
  if (*(int *)(param_1 + 0x5c) != 0) {
    FUN_800abf44(param_1,1,0);
    FUN_80179f00(1);
    DAT_80571188 = DAT_80571188 & 0xffffff7f;
    iVar1 = FUN_800a7854();
    if (iVar1 != 0) {
      if ((DAT_80571140 == 0) || (*(int *)(iVar1 + 0xe0) != DAT_80571140)) {
        *(uint *)(iVar1 + 0x9c) = *(uint *)(iVar1 + 0x9c) & 0xfbffffff;
      }
      else {
        *(uint *)(iVar1 + 0x9c) = *(uint *)(iVar1 + 0x9c) | 0x4000000;
      }
    }
    FUN_800ac658(param_1);
    iVar1 = FUN_80097da4();
    (**(code **)(**(int **)(iVar1 + 0xc) + 8))(*(int **)(iVar1 + 0xc),0x35,0,0);
    if (DAT_805710e0 != 0) {
      DAT_805710e4 = DAT_805710e0;
    }
    DAT_805710e0 = 0;
    FUN_8011ea94(-0x7fb461ec,1);
    DAT_8057118c = DAT_8057118c | 0x210;
    FUN_80077b70(0);
    uVar2 = DAT_8057118c & 0xfffff7ff;
    if (*(int *)(param_1 + 0x60) != 0) {
      uVar2 = DAT_8057118c | 0x800;
    }
    DAT_8057118c = uVar2 | 0x80;
    FUN_80224f10(0);
    FUN_800abeec(param_1);
    *(undefined4 *)(param_1 + 0xc) = 3;
    *(undefined4 *)(param_1 + 0x5c) = 0;
  }
  return;
}
