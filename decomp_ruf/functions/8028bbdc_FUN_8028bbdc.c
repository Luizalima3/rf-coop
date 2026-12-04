// ===== 8028bbdc FUN_8028bbdc =====

void FUN_8028bbdc(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  undefined1 uVar1;
  short sVar2;
  uint uVar3;
  ushort uVar4;
  short *extraout_r4;
  undefined1 *puVar5;
  char *pcVar6;
  undefined4 unaff_r28;
  undefined8 uVar7;
  
  uVar7 = FUN_80255a0c();
  sVar2 = *extraout_r4;
  uVar4 = extraout_r4[2];
  puVar5 = (undefined1 *)((int)extraout_r4 + uVar4 + 8);
  if (sVar2 == 0x2100) {
    unaff_r28 = 2;
  }
  else if (sVar2 == 0x2200) {
    unaff_r28 = 3;
  }
  else if (sVar2 == 0x2000) {
    unaff_r28 = 0;
  }
  if ((sVar2 == 0x2100) && (DAT_8053d4ae < (ushort)extraout_r4[1])) {
    uVar1 = *puVar5;
    puVar5 = (undefined1 *)((int)extraout_r4 + uVar4 + 10);
    uVar3 = CONCAT11(*(undefined1 *)((int)extraout_r4 + uVar4 + 9),uVar1) & 0xcfff;
    do {
      if ((undefined *)(uint)(ushort)extraout_r4[1] <= (undefined *)(uint)DAT_8053d4ae)
      goto LAB_8028bd54;
      uVar7 = FUN_8028c7b0(uVar7,param_2,param_3,param_4,param_5,param_6,param_7,param_8,unaff_r28,
                           puVar5,(undefined *)(uint)DAT_8053d4ae);
      uVar4 = extraout_r4[2] + DAT_8053d4ac;
      extraout_r4[2] = uVar4;
      pcVar6 = (char *)((int)extraout_r4 + uVar4 + 10);
      extraout_r4[1] = extraout_r4[1] - DAT_8053d4ac;
      *(char *)((int)extraout_r4 + uVar4 + 8) = (char)uVar3;
      *(byte *)((int)extraout_r4 + uVar4 + 9) = (byte)(uVar3 >> 8) | 0x10;
      if (DAT_8053d4ae < (ushort)extraout_r4[1]) {
        *pcVar6 = (char)DAT_8053d4ac;
        *(char *)((int)extraout_r4 + uVar4 + 0xb) = (char)((ushort)DAT_8053d4ac >> 8);
      }
      else {
        *pcVar6 = (char)extraout_r4[1] + -4;
        *(char *)((int)extraout_r4 + uVar4 + 0xb) = (char)((ushort)extraout_r4[1] - 4 >> 8);
      }
      puVar5 = (undefined1 *)((int)extraout_r4 + uVar4 + 0xc);
      sVar2 = extraout_r4[3];
    } while ((sVar2 == 0) || (extraout_r4[3] = sVar2 + -1, sVar2 != 1));
    *extraout_r4 = 0x1900;
    FUN_8028a510((uint)DAT_80539ba7,0,(int)extraout_r4);
  }
  else {
LAB_8028bd54:
    FUN_8028c7b0(uVar7,param_2,param_3,param_4,param_5,param_6,param_7,param_8,unaff_r28,puVar5,
                 (undefined *)(uint)(ushort)extraout_r4[1]);
    FUN_8028a35c((int)extraout_r4);
  }
  FUN_80255a58();
  return;
}
