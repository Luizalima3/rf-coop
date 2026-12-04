// ===== 802895a8 FUN_802895a8 =====

void FUN_802895a8(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 uint param_9,undefined2 *param_10,undefined4 param_11,undefined4 param_12,
                 undefined4 param_13,undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  byte bVar1;
  code *pcVar2;
  undefined2 *puVar3;
  int iVar4;
  undefined *puVar5;
  undefined8 extraout_f1;
  undefined8 extraout_f1_00;
  undefined8 uVar6;
  undefined4 in_stack_ffffffe8;
  
  if (param_9 < 0x10) {
    switch(param_9) {
    case 0:
      FUN_80289ba4();
      DAT_8050f840 = DAT_8050f840 | 1;
      break;
    case 1:
      FUN_80289ba4();
      break;
    case 2:
      FUN_80289ba4();
      FUN_80289ba4();
      if (*(char *)(param_10 + 3) == '\0') {
        puVar5 = &DAT_8050fdc0;
        iVar4 = FUN_802592d8(-0x7faf0200,(int)param_10,6);
        if (iVar4 != 0) {
          puVar5 = (undefined *)FUN_80287bc4();
        }
        bVar1 = puVar5[0x59];
        if (bVar1 == 0xc) {
          DAT_8050f10c = '\x12';
        }
        else if ((bVar1 < 0xc) && (bVar1 == 2)) {
          DAT_8050f10c = '\x17';
        }
        puVar5[0x59] = 8;
        puVar5[0x56] = *(undefined1 *)((int)param_10 + 7);
        DAT_8050f7e4 = DAT_8050f7e4 + '\x01';
        puVar5 = (undefined *)FUN_80287bc4();
        if (puVar5 == (undefined *)0x0) {
          puVar5 = &DAT_8050fdc0;
        }
        (&DAT_8050fe20)[*(byte *)((int)param_10 + 7)] = puVar5 + 0x40;
        (&DAT_80511068)[*(byte *)((int)param_10 + 7)] = 0;
        (&DAT_80511088)[*(byte *)((int)param_10 + 7)] = 0;
        if ((puVar5[0x5b] == '\x03') || (puVar5[0x5b] == '\x01')) {
          FUN_80287d5c();
        }
        else {
          FUN_802880e4();
        }
        FUN_80286da0(puVar5 + 0x40,8);
        if (DAT_8050f7f0 != (code *)0x0) {
          (*DAT_8050f7f0)(puVar5,1);
        }
      }
      else {
        FUN_80289ba4();
        if (DAT_8050f10c == '\0') {
          iVar4 = FUN_80287bc4();
          if ((iVar4 != 0) && (*(char *)(param_10 + 3) == '\f')) {
            iVar4 = FUN_80287bc4();
            uVar6 = extraout_f1_00;
            if (iVar4 != 0) {
              if ((*(char *)(iVar4 + 0x5b) == '\x03') || (*(char *)(iVar4 + 0x5b) == '\x01')) {
                uVar6 = FUN_80287e74();
              }
              else {
                uVar6 = FUN_802881fc();
              }
            }
            FUN_80287a68(uVar6,param_2,param_3,param_4,param_5,param_6,param_7,param_8);
            DAT_8050f7e5 = DAT_8050f7e5 - 1;
          }
        }
        else {
          iVar4 = FUN_802592d8((int)param_10,-0x7faf0200,6);
          if ((iVar4 == 0) && (DAT_8050fe19 == '\x02')) {
            iVar4 = FUN_80287bc4();
            if ((iVar4 != 0) && (*(char *)(param_10 + 3) == '\f')) {
              FUN_80287a68(extraout_f1,param_2,param_3,param_4,param_5,param_6,param_7,param_8);
              DAT_8050f7e5 = DAT_8050f7e5 - 1;
            }
            DAT_8050f10c = -1;
          }
        }
      }
      break;
    case 3:
      FUN_80289ba4();
      DAT_8050f7e4 = DAT_8050f7e4 + -1;
      FUN_80289ba4();
      iVar4 = FUN_80287bc4();
      if (iVar4 != 0) {
        if ((*(char *)(iVar4 + 0x5b) == '\x03') || (*(char *)(iVar4 + 0x5b) == '\x01')) {
          FUN_80287f8c();
        }
        else {
          FUN_80288314();
        }
      }
      pcVar2 = DAT_8050f7f0;
      (&DAT_8050fe20)[*(byte *)((int)param_10 + 1)] = 0;
      (&DAT_80511068)[*(byte *)((int)param_10 + 1)] = 0;
      (&DAT_80511088)[*(byte *)((int)param_10 + 1)] = 0;
      if (pcVar2 != (code *)0x0) {
        (*pcVar2)(iVar4,0);
      }
      break;
    case 4:
      FUN_80289ba4();
      break;
    case 5:
      FUN_80289ba4();
      break;
    case 6:
      FUN_80289ba4();
      break;
    case 7:
      FUN_80289ba4();
      break;
    case 8:
      FUN_80289ba4();
      break;
    case 9:
      FUN_80289ba4();
      break;
    case 10:
      FUN_80289ba4();
      break;
    case 0xb:
      FUN_80289ba4();
      FUN_80289ba4();
      iVar4 = FUN_80287bc4();
      *(undefined1 *)(iVar4 + 0x56) = *(undefined1 *)((int)param_10 + 7);
      (&DAT_8050fe20)[*(byte *)((int)param_10 + 7)] = iVar4 + 0x40;
      (&DAT_80511068)[*(byte *)((int)param_10 + 7)] = 0;
      (&DAT_80511088)[*(byte *)((int)param_10 + 7)] = 0;
      break;
    case 0xc:
      FUN_80289ba4();
      FUN_80289ba4();
      break;
    case 0xd:
      FUN_80289ba4();
      break;
    case 0xf:
      DAT_8050f844 = *param_10;
      DAT_8050f846 = param_10[1];
      if ((ushort)DAT_8050f7e5 < (ushort)param_10[2]) {
        FUN_80228554(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                     s_WARNING__link_num_count_is_modif_80392740,param_10,
                     (&switchD_802895f0::switchdataD_80392768)[param_9],param_12,param_13,param_14,
                     param_15,param_16,in_stack_ffffffe8);
        DAT_8050f7e5 = (byte)param_10[2];
      }
      puVar3 = param_10;
      for (iVar4 = 0; iVar4 < (int)(uint)(ushort)param_10[2]; iVar4 = iVar4 + 1) {
        if (*(byte *)(puVar3 + 3) < 0x10) {
          (&DAT_80511068)[*(byte *)(puVar3 + 3)] = puVar3[4];
          (&DAT_80511088)[*(byte *)(puVar3 + 3)] = puVar3[5];
        }
        puVar3 = puVar3 + 3;
      }
    }
  }
  return;
}
