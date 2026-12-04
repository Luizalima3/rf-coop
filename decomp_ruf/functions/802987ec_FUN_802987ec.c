// ===== 802987ec FUN_802987ec =====

void FUN_802987ec(undefined4 param_1,undefined4 param_2,uint param_3,int param_4,undefined4 param_5)

{
  bool bVar1;
  undefined1 *puVar2;
  uint uVar3;
  int iVar4;
  bool bVar5;
  ushort *puVar6;
  undefined8 uVar7;
  
  uVar7 = FUN_802559fc();
  puVar2 = (undefined1 *)((ulonglong)uVar7 >> 0x20);
  puVar6 = (ushort *)uVar7;
  bVar1 = true;
  bVar5 = true;
  uVar3 = FUN_80295814();
  if (((uVar3 & 0xff) != 0) && (uVar3 = (uint)DAT_8053f006, (uVar3 & param_3) == 0)) {
    if (param_3 == 1) {
      if (uVar3 != 0) {
        iVar4 = FUN_802592d8((int)puVar2,-0x7fac1000,6);
        if (iVar4 != 0) goto LAB_80298924;
        bVar1 = false;
      }
      DAT_8053efd4 = param_5;
    }
    else if (uVar3 != 0) goto LAB_80298924;
    if (bVar1) {
      FUN_80004338(0x8053f000,(uint)puVar2,6);
      FUN_8028d220((int *)&DAT_8053efd8,10,param_4);
      if (puVar6 == (ushort *)0x0) {
        bVar5 = FUN_802a0600(puVar2,1,0,0);
      }
      else {
        bVar5 = FUN_802a0600(puVar2,*(undefined1 *)((int)puVar6 + 0xb),
                             *(undefined1 *)((int)puVar6 + 0xd),*puVar6 | 0x8000);
      }
    }
    if (bVar5 != false) {
      DAT_8053f006 = DAT_8053f006 | (byte)param_3;
    }
  }
LAB_80298924:
  FUN_80255a48();
  return;
}
