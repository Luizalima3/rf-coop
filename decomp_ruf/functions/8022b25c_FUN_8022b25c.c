// ===== 8022b25c FUN_8022b25c =====

ushort FUN_8022b25c(uint param_1)

{
  ushort uVar1;
  
  if (DAT_80570a78 == 0xffff) {
    if (DAT_800000cc == 0) {
      uVar1 = DAT_cc00206e;
      DAT_80570a78 = uVar1 >> 1 & 1;
    }
    else {
      DAT_80570a78 = 0;
    }
    DAT_805714c8 = FUN_8022b704;
  }
  uVar1 = DAT_80570a78;
  if ((param_1 < 6) && (DAT_80570a78 = (ushort)param_1, 2 < param_1)) {
    DAT_805714c8 = FUN_8022b800;
  }
  return uVar1;
}
