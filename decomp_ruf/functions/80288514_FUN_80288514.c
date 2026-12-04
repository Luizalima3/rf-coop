// ===== 80288514 FUN_80288514 =====

void FUN_80288514(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  byte bVar1;
  undefined *puVar2;
  undefined1 uVar4;
  int iVar3;
  undefined1 *puVar5;
  undefined1 *puVar6;
  undefined1 *extraout_r4;
  undefined4 uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  undefined4 in_r10;
  uint uVar12;
  undefined8 extraout_f1;
  undefined8 uVar13;
  undefined4 in_stack_ffffffa8;
  undefined1 local_30;
  undefined1 local_2f;
  undefined1 local_2e;
  undefined1 local_2d;
  undefined1 local_2c;
  undefined1 local_2b;
  
  uVar13 = FUN_80255a04();
  puVar6 = (undefined1 *)uVar13;
  FUN_80289ba4();
  switch((int)((ulonglong)uVar13 >> 0x20)) {
  case 0:
    FUN_80004338(0x8050f802,(uint)puVar6,6);
    FUN_80289ba4();
    FUN_80289ba4();
    FUN_802924a0(0x12,-0x7fd76a58);
    DAT_8050f10f = 1;
    FUN_8022671c((undefined4 *)&DAT_8050f810);
    uVar13 = FUN_8023029c();
    FUN_802269ec(&DAT_8050f810,(int)uVar13,(int)((ulonglong)uVar13 >> 0x20),(int)uVar13,0,
                 (DAT_800000f8 / 4000) * 10,&LAB_80286068);
    DAT_8050f808 = 2;
    break;
  case 1:
    FUN_80289ba4();
    FUN_8028cdf0(&LAB_802884e0);
    break;
  case 2:
    uVar13 = FUN_80289ba4();
    if (DAT_8050f7e9 == '\0') {
      puVar5 = &DAT_8050f802;
    }
    else {
      puVar5 = puVar6;
    }
    if (DAT_8050fe1b == '\x04') {
      FUN_80287a68(uVar13,param_2,param_3,param_4,param_5,param_6,param_7,param_8);
      FUN_80294bd8(-0x7faf0200);
    }
    DAT_8050fe1a = 1;
    FUN_8022c2b0();
    local_30 = puVar5[5];
    local_2f = puVar5[4];
    local_2e = puVar5[3];
    local_2d = puVar5[2];
    local_2c = puVar5[1];
    local_2b = *puVar5;
    FUN_8022c2d8();
    FUN_8028ffe0(puVar6,1,6,(uint)&local_30);
    break;
  case 3:
    FUN_80289ba4();
    FUN_80289ba4();
    FUN_80289ba4();
    FUN_80289ba4();
    if (puVar6[0x10f] != '\0') {
      puVar2 = (undefined *)FUN_80287bc4();
      iVar3 = FUN_802592d8(-0x7faf0200,(int)puVar6,6);
      if ((iVar3 == 0) && (DAT_8050fe19 = 0xc, puVar2 == (undefined *)0x0)) {
        puVar2 = &DAT_8050fdc0;
      }
      FUN_80004338((uint)(puVar2 + 0x46),(uint)(puVar6 + 0xff),0x10);
    }
    break;
  case 4:
    FUN_80289ba4();
    break;
  case 5:
    FUN_80289ba4();
    FUN_80289ba4();
    puVar2 = (undefined *)FUN_80287bc4();
    if ((puVar2 == (undefined *)0x0) &&
       (iVar3 = FUN_802592d8((int)puVar6,-0x7faf0200,6), iVar3 == 0)) {
      puVar2 = &DAT_8050fdc0;
    }
    if (puVar2 != (undefined *)0x0) {
      FUN_8022c2b0();
      bVar1 = DAT_8050f7e5;
      FUN_8022c2d8();
      if (bVar1 != 4) {
        uVar4 = 3;
        if (puVar2[0x59] == '\x02') {
          uVar4 = 0xc;
        }
        puVar2[0x59] = uVar4;
        DAT_8050f7e5 = DAT_8050f7e5 + 1;
        break;
      }
    }
    FUN_80294bd8((int)puVar6);
    FUN_80289ba4();
    break;
  case 6:
    FUN_80289ba4();
    uVar8 = (uint)(byte)puVar6[2];
    uVar9 = (uint)(byte)puVar6[3];
    uVar10 = (uint)(byte)puVar6[4];
    uVar11 = (uint)(byte)puVar6[5];
    FUN_80289ba4();
    FUN_80289ba4();
    iVar3 = FUN_80287bc4();
    uVar13 = extraout_f1;
    if (iVar3 == 0) {
      uVar7 = 6;
      iVar3 = FUN_802592d8(-0x7faf0200,(int)puVar6,6);
      if (iVar3 == 0) {
        DAT_8050f10c = 0xff;
        DAT_8050f7e5 = DAT_8050f7e5 - 1;
        puVar5 = puVar6;
      }
      else {
        uVar13 = FUN_80289ba4();
        puVar5 = extraout_r4;
      }
    }
    else {
      *(undefined1 *)(iVar3 + 0x59) = 1;
      uVar7 = 6;
      uVar8 = (uint)DAT_8050f7e5;
      DAT_8050f7e5 = DAT_8050f7e5 - 1;
      puVar5 = puVar6;
      iVar3 = FUN_802592d8(-0x7faf0200,(int)puVar6,6);
      if (iVar3 == 0) {
        DAT_8050f10c = 0xff;
      }
      if (puVar6[6] == '\x15') {
        uVar12 = 0;
        do {
          uVar7 = 6;
          puVar5 = puVar6;
          iVar3 = FUN_802592d8((int)(&DAT_8050f851 + ((uVar12 & 0xff) + 10) * 0x46),(int)puVar6,6);
          if (iVar3 == 0) {
            puVar5 = (undefined1 *)0x0;
            uVar7 = 0x46;
            FUN_8000443c((int)(&DAT_8050f851 + ((uVar12 & 0xff) + 10) * 0x46),0,0x46);
            DAT_80571af9 = 1;
          }
          uVar12 = uVar12 + 1;
        } while (uVar12 < 4);
      }
    }
    if (0xf9 < DAT_8050f7e5) {
      FUN_80228554(uVar13,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                   s_WARNING__link_num_count_is_reset_80392018,puVar5,uVar7,uVar8,uVar9,uVar10,
                   uVar11,in_r10,in_stack_ffffffa8);
      DAT_8050f7e5 = 0;
    }
    break;
  case 7:
    FUN_80289ba4();
    break;
  case 8:
    FUN_80289ba4();
  }
  FUN_80255a50();
  return;
}
