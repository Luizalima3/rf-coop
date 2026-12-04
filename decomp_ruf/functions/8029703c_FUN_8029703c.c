// ===== 8029703c FUN_8029703c =====

void FUN_8029703c(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 undefined4 param_9,undefined4 param_10,uint param_11,undefined4 param_12,
                 undefined4 param_13,undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  uint uVar1;
  int *piVar2;
  undefined *puVar3;
  uint uVar4;
  byte bVar5;
  undefined8 extraout_f1;
  ulonglong uVar6;
  undefined1 auStackY_2c [4];
  undefined4 in_stack_ffffffd8;
  undefined1 auStack_24 [3];
  undefined1 auStack_21 [33];
  
  uVar6 = FUN_80255a0c();
  uVar1 = (uint)(uVar6 >> 0x20);
  uVar4 = (uint)uVar6;
  bVar5 = 0;
  if ((((uVar1 == 0) || (uVar1 == 1)) || (uVar1 == 2)) && (2 < DAT_8053dfa6)) {
    if (uVar4 == 0) {
      uVar4 = 0x12;
    }
    if (param_11 == 0) {
      param_11 = 0x800;
    }
    if (2 < DAT_80540118) {
      FUN_8028cc9c(extraout_f1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0xd0002,
                   s_BTM_SetDiscoverability__mode__d___80393cb0,uVar1,uVar4,param_11,param_14,
                   param_15,param_16,in_stack_ffffffd8);
    }
    if ((uVar1 == 0) ||
       (((0x11 < uVar4 && (uVar4 < 0x1001)) &&
        ((0x11 < param_11 && ((param_11 < 0x1001 && (uVar4 <= param_11)))))))) {
      if (uVar1 != 0) {
        piVar2 = FUN_8028a274(2);
        if (piVar2 == (int *)0x0) goto LAB_802972a8;
        if ((uVar6 & 0x100000000) == 0) {
          FUN_802a19fc((undefined2 *)piVar2,1,&DAT_80577370);
        }
        else {
          FUN_80004338((uint)auStack_24,0x80577374,3);
          FUN_80004338((uint)auStack_21,0x80577370,3);
          FUN_802a19fc((undefined2 *)piVar2,2,auStack_24);
        }
        bVar5 = 1;
      }
      if ((uVar4 != DAT_8053eff8) || (param_11 != DAT_8053effa)) {
        piVar2 = FUN_8028a274(2);
        if (piVar2 == (int *)0x0) goto LAB_802972a8;
        DAT_8053eff8 = (ushort)uVar4;
        DAT_8053effa = (ushort)param_11;
        FUN_802a16f8((undefined2 *)piVar2,param_11,uVar4);
      }
      piVar2 = FUN_8028a274(2);
      if (piVar2 != (int *)0x0) {
        if (DAT_8053eff2 != 0) {
          bVar5 = bVar5 | 2;
        }
        DAT_8053eff0 = (undefined2)(uVar6 >> 0x20);
        FUN_802a1684((undefined2 *)piVar2,bVar5);
        puVar3 = FUN_80296694();
        if ((uVar1 & 1) != ((byte)puVar3[1] >> 5 & 1)) {
          FUN_80296614(auStackY_2c + 4);
        }
      }
    }
  }
LAB_802972a8:
  FUN_80255a58();
  return;
}
