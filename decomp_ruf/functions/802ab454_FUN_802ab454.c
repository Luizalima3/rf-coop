// ===== 802ab454 FUN_802ab454 =====

undefined4
FUN_802ab454(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
            undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
            undefined1 *param_9)

{
  byte bVar1;
  byte *pbVar2;
  ushort *puVar3;
  char cVar5;
  undefined4 uVar4;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  undefined4 in_r9;
  undefined4 in_r10;
  undefined4 unaff_r30;
  uint uVar9;
  undefined8 extraout_f1;
  undefined8 uVar10;
  
  pbVar2 = FUN_802966a4();
  bVar1 = *pbVar2;
  *(undefined4 *)(param_9 + 4) = 3;
  uVar9 = bVar1 >> 5 & 1;
  puVar3 = (ushort *)
           FUN_80297a6c(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                        param_9 + 0x2a);
  if (puVar3 == (ushort *)0x0) {
    uVar6 = 1;
    uVar7 = 0;
    uVar8 = 0;
  }
  else {
    uVar6 = (uint)*(byte *)((int)puVar3 + 0xb);
    uVar7 = (uint)*(byte *)((int)puVar3 + 0xd);
    uVar8 = *puVar3 | 0x8000;
  }
  cVar5 = FUN_8029fcf4(param_9 + 0x2a,0x18,(char)uVar6,(char)uVar7,(short)uVar8,(char)uVar9);
  if (cVar5 == '\0') {
    uVar10 = extraout_f1;
    if (DAT_80540a20 != '\0') {
      uVar10 = FUN_8028cc54(extraout_f1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                            0x80000,s_L2CAP___no_buffer_for_l2cu_creat_80396ba8,uVar6,uVar7,uVar8,
                            uVar9,in_r9,in_r10,unaff_r30);
    }
    FUN_802a98ac(uVar10,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9);
    uVar4 = 0;
  }
  else {
    FUN_8028d220((int *)(param_9 + 0x10),2,0x3c);
    uVar4 = 1;
  }
  return uVar4;
}
