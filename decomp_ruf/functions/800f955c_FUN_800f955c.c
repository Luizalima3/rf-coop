// ===== 800f955c FUN_800f955c =====

void FUN_800f955c(int param_1)

{
  undefined1 uVar1;
  undefined1 uVar2;
  
  if (DAT_80571240 == '\0') {
    DAT_80571244 = 0x2e8;
    uRam80571246 = 1;
    uRam80571247 = 1;
    DAT_80571240 = '\x01';
  }
  uVar2 = uRam80571247;
  uVar1 = uRam80571246;
  (&DAT_8049917c)[param_1 * 3] = DAT_80571244;
  (&DAT_8049917e)[param_1 * 6] = uVar1;
  (&DAT_8049917f)[param_1 * 6] = uVar2;
  return;
}
