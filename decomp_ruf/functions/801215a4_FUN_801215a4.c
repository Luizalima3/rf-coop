// ===== 801215a4 FUN_801215a4 =====

undefined4
FUN_801215a4(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
            undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
            undefined4 param_9,int param_10,int *param_11)

{
  float fVar1;
  int iVar2;
  ushort uVar4;
  int *piVar3;
  int iVar5;
  int iVar6;
  int iVar7;
  
  if (param_10 == 0xce) {
    iVar7 = *param_11;
    iVar6 = param_11[1];
    iVar5 = param_11[2];
    iVar2 = FUN_80097da4();
    uVar4 = FUN_801a6360(*(int **)(iVar2 + 0x18),iVar7,iVar6,iVar5);
    piVar3 = (int *)FUN_80097da4();
    iVar2 = FUN_800a2d40(*piVar3);
    FUN_8009bf04(iVar2,0,(uint)uVar4);
  }
  else if (param_10 < 0xce) {
    if (param_10 == 0x82) {
      if (DAT_8057110c != 0) {
        *(undefined4 *)(DAT_8057110c + 0x18) = 1;
      }
    }
    else if (param_10 < 0x82) {
      if (param_10 != 0x4c) {
        return 2;
      }
      if (DAT_8057110c != 0) {
        FUN_8005d3f8(DAT_8057110c,*param_11,param_11[1]);
        fVar1 = FLOAT_805742d8 * (FLOAT_805742dc / FLOAT_80571118);
        iVar2 = FUN_80097da4();
        *(int *)(*(int *)(iVar2 + 8) + 0x6c) = (int)fVar1;
      }
    }
    else {
      if (0x83 < param_10) {
        return 2;
      }
      if (DAT_8057110c != 0) {
        *(undefined4 *)(DAT_8057110c + 0x18) = 0;
      }
    }
  }
  else if (param_10 == 0x139) {
    FUN_8000443c(-0x7fb41560,0xff,0x20);
  }
  else if (param_10 < 0x139) {
    if (param_10 == 0x125) {
      FUN_80073aa8(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8);
    }
    else {
      if (0x124 < param_10) {
        return 2;
      }
      if (param_10 < 0x124) {
        return 2;
      }
      FUN_80073aa0();
    }
  }
  else {
    if (0x13a < param_10) {
      return 2;
    }
    iVar2 = *param_11;
    if ((iVar2 < 8) && (-1 < iVar2)) {
      (&DAT_804beaa0)[iVar2] = param_11[1];
    }
  }
  return 0;
}
