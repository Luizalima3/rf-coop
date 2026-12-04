// ===== 8028e4cc FUN_8028e4cc =====

void FUN_8028e4cc(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int param_9)

{
  short sVar1;
  ushort uVar2;
  bool bVar3;
  undefined4 *puVar4;
  int *piVar5;
  undefined *puVar6;
  undefined1 *puVar7;
  undefined8 uVar8;
  
  bVar3 = false;
  sVar1 = *(short *)(param_9 + 8);
  puVar4 = (undefined4 *)0x0;
  if (((sVar1 == 0) || (sVar1 == -0x10)) || (sVar1 == -0xc)) {
    uVar2 = *(ushort *)(&DAT_803481d0 + (DAT_8053d5e8 - 1) * 2);
    if ((sVar1 == -0xc) ||
       (puVar4 = FUN_802b1f8c(DAT_8053d58c,(uint)uVar2,0), puVar4 != (undefined4 *)0x0)) {
      if (uVar2 == 0x1200) {
        if ((puVar4 != (undefined4 *)0x0) &&
           (puVar4 = FUN_802b1f64(puVar4,0x8001), puVar4 != (undefined4 *)0x0)) {
          bVar3 = true;
        }
      }
      else {
        bVar3 = true;
      }
      if (bVar3) {
        DAT_8053d588 = DAT_8053d588 | 1 << DAT_8053d5e8 - 1;
      }
    }
    uVar8 = FUN_8028a35c(DAT_8053d58c);
    DAT_8053d58c = 0;
    if (DAT_8053d584 == 0) {
      FUN_8029a6c4(-0x7fd7121c);
      piVar5 = FUN_8028a0d4(0x110);
      if (piVar5 != (int *)0x0) {
        *(undefined2 *)piVar5 = 0x208;
        *(undefined1 *)(piVar5 + 0x43) = 0;
        piVar5[0x42] = DAT_8053d588;
        FUN_8028d2a4((undefined1 *)(piVar5 + 2),&DAT_8053d592);
        puVar7 = &DAT_8053d598;
        if ((DAT_8053d598 == '\0') &&
           (puVar6 = FUN_802950e8(-0x7fac2a6e), puVar6 != (undefined *)0x0)) {
          puVar7 = puVar6;
        }
        FUN_8025bdf4((int)piVar5 + 0xe,(int)puVar7,0x20);
        FUN_8028d750((int)piVar5);
      }
    }
    else {
      FUN_8028ea40(uVar8,param_2,param_3,param_4,param_5,param_6,param_7,param_8);
    }
  }
  else {
    if ((sVar1 == -0xf) || ((ushort)(sVar1 + 10U) < 2)) {
      DAT_8053d5f0 = 0;
    }
    FUN_8028a35c(DAT_8053d58c);
    DAT_8053d58c = 0;
    FUN_8029a6c4(-0x7fd7121c);
    piVar5 = FUN_8028a0d4(0x110);
    if (piVar5 != (int *)0x0) {
      *(undefined2 *)piVar5 = 0x208;
      *(undefined1 *)(piVar5 + 0x43) = 1;
      piVar5[0x42] = DAT_8053d588;
      FUN_8028d2a4((undefined1 *)(piVar5 + 2),&DAT_8053d592);
      puVar7 = &DAT_8053d598;
      if ((DAT_8053d598 == '\0') && (puVar6 = FUN_802950e8(-0x7fac2a6e), puVar6 != (undefined *)0x0)
         ) {
        puVar7 = puVar6;
      }
      FUN_8025bdf4((int)piVar5 + 0xe,(int)puVar7,0x20);
      FUN_8028d750((int)piVar5);
    }
  }
  return;
}
