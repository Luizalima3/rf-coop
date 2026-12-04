// ===== 8022b208 FUN_8022b208 =====

ushort FUN_8022b208(void)

{
  ushort uVar1;
  
  if (DAT_80570a78 != 0xffff) {
    return DAT_80570a78;
  }
  if (DAT_800000cc == 0) {
    uVar1 = DAT_cc00206e;
    DAT_80570a78 = uVar1 >> 1 & 1;
  }
  else {
    DAT_80570a78 = 0;
  }
  DAT_805714c8 = FUN_8022b704;
  return DAT_80570a78;
}
