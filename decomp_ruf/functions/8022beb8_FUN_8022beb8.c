// ===== 8022beb8 FUN_8022beb8 =====

/* WARNING: Removing unreachable block (ram,0x8022bf3c) */

undefined4 FUN_8022beb8(int param_1)

{
  ushort uVar1;
  int iVar2;
  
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
        iVar2 = FUN_8022b2dc(param_1 + 0x1d120,0,param_1);
        if (iVar2 == 0) {
          return 0;
        }
        iVar2 = DAT_805714d4 + *(int *)(DAT_805714d4 + 0x24);
        *(uint *)(DAT_805714d4 + 0x24) = *(int *)(DAT_805714d4 + 0x24) + 0x1fU & 0xffffffe0;
        FUN_8022bc4c(DAT_805714d4,iVar2,DAT_805714d4 + *(int *)(DAT_805714d4 + 0x24));
      }
      else {
        DAT_805714d0 = param_1;
        iVar2 = FUN_8022b2dc(param_1 + 0xd3f00,1,param_1);
        if (iVar2 == 0) {
          return 0;
        }
        iVar2 = DAT_805714d0 + *(int *)(DAT_805714d0 + 0x24);
        *(uint *)(DAT_805714d0 + 0x24) = *(int *)(DAT_805714d0 + 0x24) + 0x1fU & 0xffffffe0;
        FUN_8022bc4c(DAT_805714d0,iVar2,DAT_805714d0 + *(int *)(DAT_805714d0 + 0x24));
      }
    }
    else if (DAT_80570a78 < 6) {
      DAT_805714d4 = param_1;
      iVar2 = FUN_8022b2dc(param_1 + 0xf4020,0,param_1);
      if (iVar2 == 0) {
        return 0;
      }
      iVar2 = DAT_805714d4 + *(int *)(DAT_805714d4 + 0x24);
      *(uint *)(DAT_805714d4 + 0x24) = *(int *)(DAT_805714d4 + 0x24) + 0x1fU & 0xffffffe0;
      FUN_8022bc4c(DAT_805714d4,iVar2,DAT_805714d4 + *(int *)(DAT_805714d4 + 0x24));
      DAT_805714d0 = DAT_805714d4 + 0x20120;
      iVar2 = FUN_8022b2dc(param_1 + 0xf4020,1,DAT_805714d0);
      if (iVar2 == 0) {
        return 0;
      }
      iVar2 = DAT_805714d0 + *(int *)(DAT_805714d0 + 0x24);
      *(uint *)(DAT_805714d0 + 0x24) = *(int *)(DAT_805714d0 + 0x24) + 0x1fU & 0xffffffe0;
      FUN_8022bc4c(DAT_805714d0,iVar2,DAT_805714d0 + *(int *)(DAT_805714d0 + 0x24));
    }
  }
  return 1;
}
