// ===== 80075094 FUN_80075094 =====

void FUN_80075094(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  uint uVar1;
  int iVar2;
  float *pfVar3;
  undefined *puVar4;
  wchar_t *pwVar5;
  int *piVar6;
  char cVar7;
  undefined4 uVar8;
  uint uVar9;
  undefined8 extraout_f1;
  double dVar10;
  undefined8 uVar11;
  double dVar12;
  double dVar13;
  float local_38;
  float local_34;
  float local_30;
  float local_2c;
  uint local_28;
  undefined1 local_24;
  undefined1 local_23;
  
  pfVar3 = (float *)FUN_80255a08();
  uVar1 = uRam80571144;
  DAT_80486da8 = DAT_80486da8 & 0xfffffffd;
  if ((uRam80571144 == 0xffffffff) || (uRam80571144 < 0x46)) {
    uVar11 = extraout_f1;
    puVar4 = FUN_8007d150(*(undefined4 *)(&DAT_8046d8c8 + DAT_80471a18 * 0x4150));
    if (puVar4 == (undefined *)0x0) {
      iVar2 = 3;
    }
    else {
      iVar2 = *(int *)(puVar4 + 4);
    }
    if (iVar2 == 1) {
      if ((uVar1 == 0xffffffff) && (DAT_805706e8 == 9)) {
        uRam80571144 = 0x46;
      }
    }
    else {
      if (uVar1 == 0xffffffff) {
        puVar4 = FUN_8007d150(*(undefined4 *)(&DAT_8046d8c8 + DAT_80471a18 * 0x4150));
        if (puVar4 == (undefined *)0x0) {
          iVar2 = 3;
        }
        else {
          iVar2 = *(int *)(puVar4 + 4);
        }
        if (iVar2 == 2) {
          pwVar5 = FUN_801412f8(0xb,0x18,(int *)0x0);
          puVar4 = FUN_80052c3c();
          FUN_800ce3e4(DAT_803d2a48,(ushort *)(puVar4 + 0x90),(ushort *)pwVar5,0x400);
          FUN_80052ea0((int)(puVar4 + 0x90),2,0xffffffff,0,0x80,0,3);
          uRam80571144 = 0x46;
          goto LAB_80075410;
        }
        if (DAT_8049912e == '\x1e') {
          uVar9 = 0x60;
        }
        else {
          if (DAT_8049912e != '\x1f') goto LAB_80075410;
          uVar9 = 0x61;
        }
      }
      else {
        uVar9 = FUN_800c8794(-0x7fb63b00,uVar1);
      }
      uVar8 = 0;
      if (uVar1 != 0xffffffff) {
        uVar8 = FUN_800c8888(-0x7fb63b00,uVar1);
      }
      FUN_800eb44c(uVar11,param_2,param_3,param_4,param_5,param_6,param_7,param_8,uVar9,0xf);
      local_2c = FLOAT_8057272c;
      dVar13 = (double)FLOAT_8057272c;
      local_38 = *pfVar3;
      dVar12 = (double)local_38;
      local_34 = pfVar3[1];
      local_30 = pfVar3[2];
      (&DAT_8048645c)[uVar9] = (&DAT_8048645c)[uVar9] | 2;
      local_24 = 0;
      local_23 = 0;
      local_28 = uVar1;
      piVar6 = FUN_800eb4f0(uVar9,uVar1,&local_38,0);
      dVar10 = FUN_800b42e4((int)piVar6,(float *)(piVar6 + 0x33d));
      local_34 = (float)dVar10;
      (**(code **)(*piVar6 + 0x1c))(piVar6,&local_38);
      if (piVar6 == (int *)0x0) {
        DAT_80571140 = (int *)0x0;
      }
      else {
        DAT_80571140 = piVar6;
      }
      uRam80571144 = uVar1;
      FUN_8007b03c(&DAT_8046ad74,piVar6);
      piVar6[0x57] = DAT_8046ad78;
      (**(code **)(*piVar6 + 0x144))(piVar6,1);
      if (uVar1 != 0xffffffff) {
        FUN_800c834c(-0x7fb63b00,uVar1);
        iVar2 = FUN_800c87f4(-0x7fb63b00,uVar1);
        FUN_800b24e8(piVar6,iVar2);
        FUN_800b2e68((int)piVar6);
        iVar2 = FUN_80207f10();
        uVar11 = FUN_80207f18(iVar2,uVar1);
        FUN_800b0cf4((int)piVar6,iVar2);
        DAT_80486da8 = DAT_80486da8 | 2;
        FUN_800bb2b4(uVar11,dVar12,dVar13,param_4,param_5,param_6,param_7,param_8,-0x7fb79258);
        (**(code **)(*piVar6 + 0xd4))(piVar6,uVar8);
        if (((uVar9 == 0) || (uVar9 == 1)) &&
           (cVar7 = FUN_800c8c58(-0x7fb63b00,uVar1), cVar7 != '\0')) {
          FUN_8014fd24(piVar6,0,0);
        }
      }
    }
  }
LAB_80075410:
  FUN_80255a54();
  return;
}
