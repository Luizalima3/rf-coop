// ===== 800a7c60 FUN_800a7c60 =====

void FUN_800a7c60(int param_1,int param_2)

{
  byte bVar1;
  bool bVar2;
  short sVar3;
  undefined1 uVar4;
  undefined1 uVar5;
  int *piVar6;
  undefined4 *puVar7;
  uint uVar8;
  ushort uVar9;
  int iVar10;
  int iVar11;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  
  piVar6 = (int *)FUN_800a4500(param_1);
  FUN_800a7bb8(param_1,param_2);
  if (piVar6 != (int *)0x0) {
    puVar7 = (undefined4 *)(**(code **)(*piVar6 + 0x28))(piVar6);
    local_24 = *puVar7;
    local_20 = puVar7[1];
    local_1c = puVar7[2];
    bVar1 = *(byte *)((int)piVar6 + 0x205);
    if (param_2 == 0) {
      uVar8 = 0;
    }
    else {
      uVar8 = FUN_800a7c1c(param_1);
    }
    if (bVar1 != uVar8) {
      if (param_1 == 0) {
        iVar11 = DAT_804863d8[0x298];
        DAT_804863d8[0x298] = 0;
        iVar10 = DAT_804863d8[0x223];
        DAT_804863d8[0x223] = 0;
        uVar5 = DAT_80499217;
        uVar4 = DAT_80499216;
        sVar3 = DAT_80499214;
        uVar9 = DAT_8049908a;
        uVar8 = DAT_804863d8[0x27];
        FUN_80065254((int)DAT_804863d8);
        (**(code **)(*DAT_804863d8 + 0x18))();
        (**(code **)(*DAT_804863d8 + 0x48))(DAT_804863d8,param_2 != 0,&local_24,&DAT_804890c8);
        DAT_804863d8[0x298] = iVar11;
        DAT_804863d8[0x223] = iVar10;
        if (0xfffe < uVar9) {
          uVar9 = 0xffff;
        }
        DAT_8049908a = uVar9;
        DAT_804863d8[0x27] =
             ((int)(uVar8 << 1 | uVar8 >> 0x1f) >> 0x1f & 1U) << 0x1e |
             DAT_804863d8[0x27] & 0xbfffffffU;
        if (sVar3 != 0x2e8) {
          bVar2 = true;
          if (((DAT_80499094 & 0x40) == 0) && (uVar8 = FUN_801a8f18(-0x7fb61ec0,0x40), uVar8 == 0))
          {
            bVar2 = false;
          }
          if (bVar2) {
            FUN_8008178c();
            DAT_80499214 = sVar3;
            DAT_80499216 = uVar4;
            DAT_80499217 = uVar5;
          }
        }
        if (DAT_804863d8[0x292] != 0) {
          *(int *)(DAT_804863d8[0x292] + 0x7c) = iVar11;
        }
      }
      else {
        FUN_800a4580(param_1);
        FUN_800a4340(param_1,&local_24);
      }
    }
  }
  return;
}
