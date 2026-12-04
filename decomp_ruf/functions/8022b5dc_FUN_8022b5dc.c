// ===== 8022b5dc FUN_8022b5dc =====

/* WARNING: Removing unreachable block (ram,0x8022b668) */

int FUN_8022b5dc(int param_1,undefined4 param_2)

{
  ushort uVar1;
  int iVar2;
  int iVar3;
  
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
  if (DAT_80570a78 != 2) {
    if (DAT_80570a78 < 2) {
      if (DAT_80570a78 == 0) {
        DAT_805714d4 = param_1;
        iVar2 = FUN_8022b2dc(param_2,0,param_1);
        return iVar2;
      }
      DAT_805714d0 = param_1;
      iVar2 = FUN_8022b2dc(param_2,1,param_1);
      return iVar2;
    }
    if (DAT_80570a78 < 6) {
      DAT_805714d4 = param_1;
      iVar2 = FUN_8022b2dc(param_2,0,param_1);
      if (iVar2 == 0) {
        return 0;
      }
      DAT_805714d0 = DAT_805714d4 + iVar2;
      iVar3 = FUN_8022b2dc(param_2,1,DAT_805714d0);
      return iVar2 + iVar3;
    }
  }
  return 0;
}
