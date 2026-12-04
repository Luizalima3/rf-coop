// ===== 802314d4 FUN_802314d4 =====

void FUN_802314d4(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  undefined8 extraout_f1;
  undefined8 extraout_f1_00;
  undefined8 extraout_f1_01;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  
  FUN_80255a08();
  FUN_8022c2b0();
  DAT_80571550 = 1;
  if ((((DAT_80570a98 == 7) || (DAT_80570a98 == 0)) || (DAT_80570a98 == 9)) || (DAT_80570a98 == 8))
  {
    FUN_8022c2d8();
  }
  else if (DAT_80570a98 == 4) {
    FUN_80226a70((int *)&DAT_804e0da0);
    FUN_8022c2d8();
    uVar4 = FUN_8023029c();
    DAT_804e0d80 = (undefined4)((ulonglong)uVar4 >> 0x20);
    DAT_804e0d84 = (undefined4)uVar4;
    piVar2 = &DAT_804e0d24;
    DAT_804e0d20 = 0;
    iVar3 = 0x1f;
    do {
      iVar1 = *piVar2;
      piVar2 = piVar2 + 1;
      DAT_804e0d20 = DAT_804e0d20 + iVar1;
      iVar3 = iVar3 + -1;
    } while (iVar3 != 0);
    uVar4 = extraout_f1;
    FUN_80271228(extraout_f1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                 (undefined4 *)&DAT_804e0dd0,0x804e0d20,0x80);
    FUN_80271ce4(uVar4,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                 (undefined4 *)&DAT_804e0dd0);
  }
  else {
    if (DAT_80571558 == 0) {
      FUN_8022c2d8();
      uVar5 = FUN_8023029c();
      uVar4 = extraout_f1_00;
      do {
        if (DAT_80571554 != 0) goto LAB_8023162c;
        uVar6 = FUN_8023029c();
        uVar4 = extraout_f1_01;
      } while ((uint)((DAT_800000f8 / 4000) * 500 < (uint)uVar6 - (uint)uVar5) +
               ((int)((ulonglong)uVar6 >> 0x20) -
                ((uint)((uint)uVar6 < (uint)uVar5) + (int)((ulonglong)uVar5 >> 0x20)) ^ 0x80000000)
               < 0x80000001);
      DAT_80570a98 = 8;
      goto LAB_802316a4;
    }
    uVar4 = FUN_80226a70((int *)&DAT_804e0da0);
    FUN_8022c2d8();
LAB_8023162c:
    if (DAT_80570a98 != 4) {
      if (DAT_80570a98 < 4) {
        if (DAT_80570a98 == 1) {
          if ((DAT_8057155c == 0) && (DAT_80571558 == 0)) {
            FUN_80271ce4(uVar4,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                         (undefined4 *)&DAT_804e0dd0);
          }
        }
        else if (0 < DAT_80570a98) {
LAB_80231658:
          FUN_80271ce4(uVar4,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                       (undefined4 *)&DAT_804e0dd0);
        }
      }
      else if (DAT_80570a98 == 6) {
        if (DAT_80571558 != 0) {
          FUN_80271ce4(uVar4,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                       (undefined4 *)&DAT_804e0dd0);
        }
      }
      else if (DAT_80570a98 < 6) goto LAB_80231658;
    }
  }
  DAT_80570a98 = 9;
LAB_802316a4:
  FUN_80255a54();
  return;
}
