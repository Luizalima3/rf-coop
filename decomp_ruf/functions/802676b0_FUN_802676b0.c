// ===== 802676b0 FUN_802676b0 =====

undefined4 FUN_802676b0(void)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int iVar6;
  undefined4 *puVar7;
  undefined4 in_r10;
  undefined4 local_88;
  undefined1 local_84;
  undefined1 local_80;
  int local_7c;
  undefined4 local_48;
  undefined1 local_44;
  undefined1 local_40;
  int local_3c;
  
  iVar1 = FUN_80268fa4();
  if (iVar1 == 0) {
    FUN_8000446c((int)&local_48,0,0x40);
    local_44 = 0x80;
    local_3c = DAT_80502708 + 1;
    DAT_80502708 = DAT_80502708 + 2;
    local_48 = 0x40;
    local_40 = 0x16;
    FUN_8026af8c();
    uVar2 = 0;
  }
  else {
    FUN_8000446c((int)&local_88,0,0x40);
    puVar7 = &DAT_80502708;
    uVar5 = 0x40;
    uVar4 = 0;
    local_84 = 0x80;
    iVar6 = DAT_80502708 + 1;
    uVar2 = 0x40;
    local_88 = 0x40;
    local_80 = 0;
    iVar1 = DAT_80502708;
    DAT_80502708 = DAT_80502708 + 2;
    local_7c = iVar6;
    iVar3 = FUN_8026af8c();
    uVar2 = FUN_8026b2d8(iVar3,uVar2,uVar4,uVar5,iVar6,iVar1,puVar7,in_r10);
  }
  return uVar2;
}
