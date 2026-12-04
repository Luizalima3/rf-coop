// ===== 8023197c FUN_8023197c =====

/* WARNING: Removing unreachable block (ram,0x802319d0) */

int FUN_8023197c(void)

{
  int iVar1;
  
  iVar1 = 0;
  DAT_804e0f40 = FUN_80231c34;
  DAT_804e0f44 = 0x6e;
  FUN_8022d8b8(-0x7fb1f0c0);
  if (DAT_80570aa0 < 0) {
    DAT_80570aa0 = FUN_8026f5f8(s__dev_net_kd_request_80386b78,1);
    if (DAT_80570aa0 < 0) {
      if (DAT_80570aa0 == -6) {
        iVar1 = -0x1d;
      }
      else {
        iVar1 = -0x2a;
      }
    }
    else {
      iVar1 = 0;
    }
  }
  DAT_80571568 = 5;
  if (iVar1 == 0) {
    iVar1 = 1;
  }
  return iVar1;
}
