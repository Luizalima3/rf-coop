// ===== 80178664 FUN_80178664 =====

void FUN_80178664(void)

{
  bool bVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  undefined4 *puVar5;
  int iVar6;
  int iVar7;
  double dVar8;
  float local_a8;
  float local_a4;
  float local_a0;
  undefined4 local_98;
  float local_94;
  float local_90;
  float local_8c;
  float local_88;
  undefined4 local_84;
  undefined4 local_80;
  undefined4 local_7c;
  float local_78;
  float local_74;
  float local_70;
  float local_6c;
  undefined4 local_64;
  undefined4 local_60;
  undefined4 local_5c;
  float local_58;
  float local_54;
  float local_50;
  float local_4c;
  float local_48;
  float local_44;
  float local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  
  iVar2 = FUN_802559fc();
  if (*(int *)(iVar2 + 0x16c) < 1) {
    if (*(char *)(iVar2 + 0x1b8) == '\0') {
      FUN_80234380((float *)(iVar2 + 0xf4),(float *)(iVar2 + 0x10c),(float *)(iVar2 + 0xf4));
      FUN_802343c8((double)*(float *)(iVar2 + 0x13c),(float *)(iVar2 + 0x10c),
                   (float *)(iVar2 + 0x10c));
      FUN_80234380((float *)(iVar2 + 0x10c),(float *)(iVar2 + 0x118),(float *)(iVar2 + 0x10c));
      dVar8 = FUN_80234440((float *)(iVar2 + 0x10c));
      if ((double)*(float *)(iVar2 + 0x174) < dVar8) {
        bVar1 = false;
        if (((FLOAT_80574fa4 == *(float *)(iVar2 + 0x10c)) &&
            (FLOAT_80574fa4 == *(float *)(iVar2 + 0x110))) &&
           (FLOAT_80574fa4 == *(float *)(iVar2 + 0x114))) {
          bVar1 = true;
        }
        if (!bVar1) {
          FUN_802343e4((float *)(iVar2 + 0x10c),(float *)(iVar2 + 0x10c));
        }
        FUN_802343c8((double)*(float *)(iVar2 + 0x174),(float *)(iVar2 + 0x10c),
                     (float *)(iVar2 + 0x10c));
      }
    }
  }
  else {
    *(int *)(iVar2 + 0x16c) = *(int *)(iVar2 + 0x16c) + -1;
  }
  local_a8 = *(float *)(iVar2 + 0x100);
  local_a4 = *(float *)(iVar2 + 0x104);
  local_a0 = *(float *)(iVar2 + 0x108);
  FUN_80234380(&local_a8,(float *)(iVar2 + 0xf4),&local_a8);
  if (*(char *)(iVar2 + 0x1a6) == '\0') {
    dVar8 = (double)FUN_80089fc8((double)local_a8,(double)local_a0,
                                 &DAT_8046d8c8 + DAT_80471a18 * 0x4150,0,0);
    if (dVar8 < (double)local_a4) {
      *(undefined1 *)(iVar2 + 0x1a6) = 0;
      *(undefined4 *)(iVar2 + 0x1a8) = 0;
    }
    else if (*(char *)(iVar2 + 0x1a6) == '\0') {
      *(undefined1 *)(iVar2 + 0x1a6) = 1;
      *(float *)(iVar2 + 0x1ac) = local_a8;
      *(float *)(iVar2 + 0x1b0) = local_a4;
      *(float *)(iVar2 + 0x1b4) = local_a0;
      *(undefined4 *)(iVar2 + 0x1a8) = 0;
    }
  }
  else {
    if ((*(int *)(iVar2 + 0x1a8) == 0) && (*(int *)(iVar2 + 0x160) != -1)) {
      piVar3 = FUN_800d783c(*(int *)(iVar2 + 0x160),(undefined4 *)(iVar2 + 0x1ac),&DAT_804b15c0,
                            (float *)&DAT_804890c8);
      if (piVar3 != (int *)0x0) {
        iVar6 = FUN_8010b43c(&DAT_804b9da0,-1);
        piVar3[8] = iVar6;
        piVar3[9] = 0;
      }
    }
    iVar6 = *(int *)(iVar2 + 0x1a8) + 1;
    *(int *)(iVar2 + 0x1a8) = iVar6;
    if (0x1d < iVar6) {
      *(undefined4 *)(iVar2 + 0x1a8) = 0;
    }
  }
  puVar5 = (undefined4 *)(iVar2 + 0x1c8);
  iVar7 = 0;
  iVar6 = iVar2;
  do {
    if (*(char *)(iVar2 + iVar7 + 0x1b8) == '\0') {
      local_88 = FLOAT_80574fa4;
      local_8c = FLOAT_80574fa4;
      local_90 = FLOAT_80574fa4;
      local_50 = FLOAT_80574fa4;
      local_54 = FLOAT_80574fa4;
      local_58 = FLOAT_80574fa4;
      local_98 = 0;
      local_84 = DAT_804890c8;
      local_80 = DAT_804890cc;
      local_7c = DAT_804890d0;
      local_64 = DAT_804890c8;
      local_60 = DAT_804890cc;
      local_5c = DAT_804890d0;
      local_34 = 0;
      local_3c = 0;
      local_38 = 0;
      local_94 = FLOAT_80574fb8;
      local_40 = FLOAT_80574fa4;
      local_44 = FLOAT_80574fa4;
      local_48 = FLOAT_80574fa4;
      local_4c = FLOAT_80574fa4;
      local_6c = FLOAT_80574fa4;
      local_70 = FLOAT_80574fa4;
      local_74 = FLOAT_80574fa4;
      local_78 = FLOAT_80574fa4;
      iVar6 = FUN_8008c458(&DAT_8046d8c8,&local_98,&local_a8,(float *)(iVar2 + 0x100),0,0xffff);
      if (iVar6 != 0) {
        *(undefined1 *)(iVar2 + iVar7 + 0x1b8) = 1;
        iVar6 = iVar2 + iVar7 * 0xc;
        *(float *)(iVar6 + 0x1c8) = local_90;
        *(float *)(iVar6 + 0x1cc) = local_8c;
        *(float *)(iVar6 + 0x1d0) = local_88;
        *(undefined4 *)(iVar2 + iVar7 * 4 + 0x1bc) = 0;
      }
      break;
    }
    if ((*(int *)(iVar6 + 0x1bc) == 0) && (*(int *)(iVar2 + 0x160) != -1)) {
      piVar3 = FUN_800d783c(*(int *)(iVar2 + 0x160),puVar5,&DAT_804b15c0,(float *)&DAT_804890c8);
      if (piVar3 != (int *)0x0) {
        iVar4 = FUN_8010b43c(&DAT_804b9da0,-1);
        piVar3[8] = iVar4;
        piVar3[9] = 0;
      }
    }
    iVar4 = *(int *)(iVar6 + 0x1bc) + 1;
    *(int *)(iVar6 + 0x1bc) = iVar4;
    if (iVar4 < 5) break;
    iVar7 = iVar7 + 1;
    puVar5 = puVar5 + 3;
    iVar6 = iVar6 + 4;
  } while (iVar7 < 3);
  *(float *)(iVar2 + 8) = local_a8;
  *(float *)(iVar2 + 0xc) = local_a4;
  *(float *)(iVar2 + 0x10) = local_a0;
  FUN_80255a48();
  return;
}
