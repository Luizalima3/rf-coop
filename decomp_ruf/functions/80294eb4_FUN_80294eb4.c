// ===== 80294eb4 FUN_80294eb4 =====

void FUN_80294eb4(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 undefined4 param_9,undefined4 param_10,char *param_11,uint param_12,
                 undefined4 *param_13,uint param_14)

{
  byte *pbVar1;
  int iVar2;
  undefined *puVar3;
  int iVar4;
  undefined8 extraout_f1;
  undefined8 uVar5;
  undefined8 uVar6;
  
  uVar6 = FUN_80255a00();
  pbVar1 = (byte *)((ulonglong)uVar6 >> 0x20);
  puVar3 = &DAT_8053f888;
  iVar4 = 0;
  uVar5 = extraout_f1;
  do {
    if (((puVar3[0x76] & 0x80) != 0) &&
       (iVar2 = FUN_802592d8((int)(puVar3 + 0x1c),(int)pbVar1,6), iVar2 == 0)) goto LAB_80294f2c;
    iVar4 = iVar4 + 1;
    puVar3 = puVar3 + 0x88;
  } while (iVar4 < 0x10);
  puVar3 = (undefined *)0x0;
LAB_80294f2c:
  if (puVar3 == (undefined *)0x0) {
    puVar3 = FUN_80295188(uVar5,param_2,param_3,param_4,param_5,param_6,param_7,param_8,pbVar1);
    if (puVar3 == (undefined *)0x0) goto LAB_80295024;
  }
  else {
    *(int *)(puVar3 + 0xc) = DAT_8053f2cc;
    DAT_8053f2cc = DAT_8053f2cc + 1;
  }
  if ((uint)uVar6 != 0) {
    FUN_80004338((uint)(puVar3 + 0x22),(uint)uVar6,3);
  }
  FUN_8000443c((int)(puVar3 + 0x35),0,0x41);
  if ((param_11 != (char *)0x0) && (*param_11 != '\0')) {
    puVar3[0x76] = puVar3[0x76] | 8;
    FUN_8025bdf4((int)(puVar3 + 0x35),(int)param_11,0x40);
  }
  if (param_12 == 0) {
    FUN_8000443c((int)(puVar3 + 0x77),0,8);
  }
  else {
    FUN_80004338((uint)(puVar3 + 0x77),param_12,8);
  }
  *(undefined4 *)(puVar3 + 0x10) = *param_13;
  *(undefined4 *)(puVar3 + 0x14) = param_13[1];
  if (param_14 != 0) {
    puVar3[0x76] = puVar3[0x76] | 0x10;
    FUN_80004338((uint)(puVar3 + 0x25),param_14,0x10);
  }
LAB_80295024:
  FUN_80255a4c();
  return;
}
