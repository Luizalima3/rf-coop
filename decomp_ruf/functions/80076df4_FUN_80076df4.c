// ===== 80076df4 FUN_80076df4 =====

void FUN_80076df4(int *param_1)

{
  uint uVar1;
  undefined4 *puVar2;
  
  (**(code **)(*param_1 + 0x20))();
  uVar1 = DAT_8057118c & 0xffffffdf;
  if (param_1[0xc] != 0) {
    uVar1 = DAT_8057118c | 0x20;
  }
  DAT_8057118c = uVar1;
  puVar2 = (undefined4 *)FUN_80097da4();
  FUN_800a31c0(*puVar2,0x36,param_1[0xd]);
  return;
}
