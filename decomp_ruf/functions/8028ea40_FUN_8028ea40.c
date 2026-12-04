// ===== 8028ea40 FUN_8028ea40 =====

void FUN_8028ea40(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  byte *pbVar1;
  bool bVar4;
  int *piVar2;
  undefined *puVar3;
  uint uVar5;
  undefined2 *puVar6;
  uint in_r9;
  uint in_r10;
  undefined1 *puVar7;
  uint uVar8;
  undefined8 extraout_f1;
  undefined8 uVar9;
  undefined2 local_48;
  undefined2 local_46;
  undefined2 local_44 [2];
  short local_40;
  
  pbVar1 = (byte *)FUN_802559fc();
  local_48 = DAT_80577350;
  local_46 = DAT_80577352;
  uVar8 = 1;
  uVar9 = extraout_f1;
  do {
    if (0x16 < DAT_8053d5e8) {
      piVar2 = FUN_8028a0d4(0x110);
      if (piVar2 != (int *)0x0) {
        *(undefined2 *)piVar2 = 0x208;
        piVar2[0x42] = DAT_8053d588;
        FUN_8028d2a4((undefined1 *)(piVar2 + 2),&DAT_8053d592);
        puVar7 = &DAT_8053d598;
        if ((DAT_8053d598 == '\0') &&
           (puVar3 = FUN_802950e8(-0x7fac2a6e), puVar3 != (undefined *)0x0)) {
          puVar7 = puVar3;
        }
        FUN_8025bdf4((int)piVar2 + 0xe,(int)puVar7,0x20);
        FUN_8028d750((int)piVar2);
      }
LAB_8028ebc8:
      FUN_80255a48();
      return;
    }
    if (((DAT_8053d584 & 1 << (uint)DAT_8053d5e8) != 0) &&
       (DAT_8053d58c = FUN_8028a0d4(0xfa), DAT_8053d58c != (int *)0x0)) {
      local_40 = *(short *)(&DAT_803481d0 + (uint)DAT_8053d5e8 * 2);
      DAT_8053d584 = DAT_8053d584 & ~(1 << (uint)DAT_8053d5e8);
      local_44[0] = 2;
      if (local_40 == 0x1200) {
        uVar8 = 2;
      }
      piVar2 = (int *)local_44;
      puVar6 = &local_48;
      uVar5 = uVar8;
      uVar9 = FUN_802b1b2c(uVar9,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                           DAT_8053d58c,0xfa,1,piVar2,uVar8,puVar6,in_r9,in_r10);
      bVar4 = FUN_802b1f00(uVar9,param_2,param_3,param_4,param_5,param_6,param_7,param_8,pbVar1,
                           DAT_8053d58c,FUN_8028ecc0,(uint)piVar2,uVar5,(uint)puVar6,in_r9,in_r10);
      if (bVar4) {
        DAT_8053d5e8 = DAT_8053d5e8 + 1;
        goto LAB_8028ebc8;
      }
      uVar9 = FUN_8028a35c((int)DAT_8053d58c);
      DAT_8053d58c = (int *)0x0;
      DAT_8053d5e8 = 0x17;
    }
    DAT_8053d5e8 = DAT_8053d5e8 + 1;
  } while( true );
}
