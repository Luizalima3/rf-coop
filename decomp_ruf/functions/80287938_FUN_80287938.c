// ===== 80287938 FUN_80287938 =====

void FUN_80287938(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  char cVar1;
  int iVar2;
  int iVar3;
  undefined8 extraout_f1;
  undefined4 local_28;
  undefined *local_24;
  undefined4 local_20;
  undefined *local_1c;
  
  FUN_8022c2b0();
  iVar2 = FUN_80287bc4();
  FUN_8029006c(extraout_f1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,iVar2 + 0x40,
               iVar2 + 0x46,0,0);
  FUN_80289ba4();
  iVar3 = FUN_802592d8(iVar2,-0x7fc6e7ec,0x10);
  if (iVar3 == 0) {
    local_20 = CONCAT22(0xd9,local_20._2_2_);
    local_1c = &DAT_80391650;
    FUN_80289ba4();
    local_28 = local_20;
    local_24 = local_1c;
    FUN_80292708(iVar2 + 0x40,(uint)*(ushort *)(iVar2 + 0x5e),*(undefined1 *)(iVar2 + 0x57),
                 *(undefined1 *)(iVar2 + 0x58),(uint)&local_28);
  }
  cVar1 = *(char *)(iVar2 + 0x5b);
  if ((((cVar1 == '\0') || (cVar1 == '\x04')) || (cVar1 == '\x02')) || (cVar1 == '\x05')) {
    DAT_8050f112 = DAT_8050f112 + '\x01';
  }
  else {
    DAT_8050f113 = DAT_8050f113 + '\x01';
  }
  FUN_8022c2d8();
  return;
}
