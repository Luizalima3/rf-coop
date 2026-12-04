// ===== 800c9304 FUN_800c9304 =====

undefined4 FUN_800c9304(int *param_1,int param_2,int param_3)

{
  undefined4 uVar1;
  uint uVar2;
  int iVar3;
  
  uVar1 = (**(code **)(*param_1 + 0x18))();
  *(char *)(param_2 + 0x134) = (char)param_3;
  *(uint *)(param_2 + 4) = *(uint *)(param_2 + 4) | 1 << param_3;
  iVar3 = param_2 + param_3 * 0x54;
  *(undefined1 *)(iVar3 + 0xc) = DAT_80499098;
  FUN_8025e7c0(iVar3 + 0x10,-0x7fb66f34);
  FUN_8025e7c0(iVar3 + 0x2a,-0x7fb66f1a);
  *(undefined1 *)(iVar3 + 0x54) = DAT_80492820;
  *(undefined1 *)(iVar3 + 0x55) = DAT_80492821;
  *(char *)(iVar3 + 0x56) = DAT_80492822;
  *(char *)(iVar3 + 0x57) = DAT_80492823;
  *(undefined1 *)(iVar3 + 0x58) = DAT_80492824;
  *(undefined1 *)(iVar3 + 0x59) = DAT_80492825;
  *(char *)(iVar3 + 0x5a) = DAT_80492823 + DAT_80492822 * '\x06' + '\x01';
  uVar2 = (uint)DAT_8049282c + (uint)DAT_80493020 * 100;
  if (iVar3 != -0x5d) {
    *(undefined1 *)(iVar3 + 0x5d) = DAT_8049282d;
  }
  if (iVar3 != -0x5e) {
    *(undefined1 *)(iVar3 + 0x5e) = DAT_8049282e;
  }
  *(char *)(iVar3 + 0x5c) = (char)uVar2 + (char)(uVar2 / 100) * -100;
  *(char *)(iVar3 + 0x5f) = (char)(uVar2 / 100);
  return uVar1;
}
