// ===== 802a2d8c FUN_802a2d8c =====

void FUN_802a2d8c(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 undefined4 param_9,undefined4 param_10,undefined4 param_11,undefined4 param_12,
                 undefined4 param_13,uint param_14,uint param_15,undefined4 param_16)

{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 extraout_r4;
  undefined4 uVar4;
  uint uVar5;
  undefined8 uVar6;
  undefined8 extraout_f1;
  undefined8 uVar7;
  
  uVar6 = FUN_80255a0c();
  uVar7 = CONCAT44(0x80540000,extraout_r4);
  if (DAT_80540a18 != '\0') {
    uVar5 = 0;
    do {
      if ((DAT_80540a18 != '\0') && (uVar1 = uVar5 & 0xff, uVar1 < 0x11)) {
        iVar2 = uVar1 * 0x34;
        if ((&DAT_80540618)[iVar2] != '\0') {
          (&DAT_80540624)[iVar2] = 1;
          uVar7 = FUN_8028d290((int *)(&DAT_80540634 + iVar2));
          uVar4 = (undefined4)uVar7;
          uVar6 = extraout_f1;
          if ((&DAT_80540622)[iVar2] == '\x01') {
            (&DAT_80540624)[iVar2] = 1;
            uVar3 = FUN_802a368c(extraout_f1,param_2,param_3,param_4,param_5,param_6,param_7,param_8
                                 ,uVar5 & 0xff,uVar4,param_11,param_12,param_13,param_14,param_15,
                                 param_16);
            uVar7 = CONCAT44(uVar3,uVar4);
          }
          (&DAT_80540618)[iVar2] = 0;
          (&DAT_80540628)[iVar2] = 0;
          (&DAT_8054062e)[uVar1 * 0x1a] = 0;
          (&DAT_8054062c)[uVar1 * 0x1a] = 0;
        }
      }
      uVar5 = uVar5 + 1;
    } while (uVar5 < 0x10);
    FUN_802a5548(uVar6,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                 (int)((ulonglong)uVar7 >> 0x20),(int)uVar7,param_11,param_12,param_13,param_14,
                 param_15,param_16);
    DAT_80540a18 = '\0';
  }
  FUN_80255a58();
  return;
}
