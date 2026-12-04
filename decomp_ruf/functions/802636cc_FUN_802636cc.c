// ===== 802636cc FUN_802636cc =====

undefined4 FUN_802636cc(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  uint uVar3;
  undefined8 uVar4;
  
  if (param_1 == 2) {
    uVar1 = 1;
  }
  else {
    uVar1 = 1;
    FUN_8022c2b0();
    iVar2 = param_1 * 0x14;
    uVar3 = *(uint *)(&DAT_cd006800 + iVar2);
    if ((*(uint *)(&DAT_80500a3c + param_1 * 0x40) & 8) == 0) {
      if ((uVar3 & 0x800) != 0) {
        *(uint *)(&DAT_cd006800 + iVar2) = *(uint *)(&DAT_cd006800 + iVar2) & 0x7f5 | 0x800;
        (&DAT_80500a50)[param_1 * 0x10] = 0;
        (&DAT_800030c0)[param_1] = 0;
      }
      if ((uVar3 & 0x1000) == 0) {
        (&DAT_80500a50)[param_1 * 0x10] = 0;
        (&DAT_800030c0)[param_1] = 0;
        uVar1 = 0;
      }
      else {
        uVar4 = FUN_8023029c();
        uVar4 = FUN_80255b5c((uint)((ulonglong)uVar4 >> 0x20),(uint)uVar4,0,DAT_800000f8 / 4000);
        uVar4 = FUN_80255b5c((uint)((ulonglong)uVar4 >> 0x20),(uint)uVar4,0,100);
        iVar2 = (int)uVar4 + 1;
        if ((&DAT_800030c0)[param_1] == 0) {
          (&DAT_800030c0)[param_1] = iVar2;
        }
        if (iVar2 - (&DAT_800030c0)[param_1] < 3) {
          uVar1 = 0;
        }
      }
    }
    else if (((uVar3 & 0x1000) == 0) || ((uVar3 & 0x800) != 0)) {
      (&DAT_80500a50)[param_1 * 0x10] = 0;
      (&DAT_800030c0)[param_1] = 0;
      uVar1 = 0;
    }
    FUN_8022c2d8();
  }
  return uVar1;
}
