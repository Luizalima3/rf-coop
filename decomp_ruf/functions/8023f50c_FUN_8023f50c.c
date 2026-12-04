// ===== 8023f50c FUN_8023f50c =====

uint FUN_8023f50c(void)

{
  ushort uVar1;
  uint uVar2;
  
  FUN_8022c2b0();
  uVar1 = DAT_cc00206c;
  if ((uVar1 & 1) == 1) {
    uVar2 = 2;
  }
  else {
    uVar1 = DAT_cc002002;
    uVar2 = -(uVar1 >> 2 & 1) >> 0x1f;
  }
  FUN_8022c2d8();
  return uVar2;
}
