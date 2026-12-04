// ===== 802992b8 FUN_802992b8 =====

/* WARNING: Removing unreachable block (ram,0x802993c4) */

undefined4 FUN_802992b8(undefined4 param_1,int param_2,ushort *param_3)

{
  byte bVar1;
  int iVar2;
  int *piVar3;
  undefined4 uVar4;
  undefined1 uVar5;
  ushort local_28;
  ushort local_26;
  undefined2 local_24;
  undefined2 local_22;
  byte local_20;
  
  iVar2 = param_2 * 0x22;
  uVar5 = 0;
  local_20 = FUN_80299158(param_1,iVar2 + -0x7fac21dc,param_3,&local_28);
  if ((&DAT_8053de44)[iVar2] == local_20) {
    if ((local_20 == 0) ||
       ((*(ushort *)(&DAT_8053de42 + iVar2) <= local_28 &&
        (local_26 <= *(ushort *)(&DAT_8053de42 + iVar2))))) {
      return 0xd;
    }
    uVar5 = 1;
  }
  (&DAT_8053de45)[iVar2] = uVar5;
  if ((local_20 != 0) && ((&DAT_8053de44)[iVar2] != '\0')) {
    (&DAT_8053de45)[iVar2] = 1;
  }
  piVar3 = FUN_8028a274(2);
  if (piVar3 == (int *)0x0) {
    uVar4 = 3;
  }
  else {
    if ((&DAT_8053de45)[iVar2] == '\x01') {
      local_20 = 0;
    }
    DAT_8053debc = (char)param_2;
    DAT_8053debd = (undefined1)param_1;
    if (local_20 == 2) {
      FUN_802a0be4(piVar3,(uint)(ushort)(&DAT_8053d98c)[param_2 * 0x8e],local_28,local_26,local_24,
                   local_22);
    }
    else if (local_20 < 2) {
      if (local_20 == 0) {
        bVar1 = (&DAT_8053de44)[iVar2];
        if (bVar1 == 3) {
          FUN_802a0de8(piVar3,(uint)(ushort)(&DAT_8053d98c)[param_2 * 0x8e]);
        }
        else if ((bVar1 < 3) && (1 < bVar1)) {
          FUN_802a0cb0(piVar3,(uint)(ushort)(&DAT_8053d98c)[param_2 * 0x8e]);
        }
        else {
          DAT_8053debc = '\x04';
        }
      }
      else {
        FUN_802a0b30(piVar3,(uint)(ushort)(&DAT_8053d98c)[param_2 * 0x8e],(uint)local_28,
                     (uint)local_26);
      }
    }
    else if (local_20 < 4) {
      FUN_802a0d34(piVar3,(uint)(ushort)(&DAT_8053d98c)[param_2 * 0x8e],(uint)local_28,
                   (uint)local_26);
    }
    else {
      DAT_8053debc = '\x04';
    }
    if (DAT_8053debc == '\x04') {
      FUN_8028a35c((int)piVar3);
    }
    uVar4 = 1;
  }
  return uVar4;
}
