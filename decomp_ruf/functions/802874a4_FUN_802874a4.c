// ===== 802874a4 FUN_802874a4 =====

void FUN_802874a4(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int param_9,undefined4 param_10,undefined4 param_11,undefined4 param_12,
                 undefined1 *param_13,undefined1 *param_14,undefined1 *param_15,undefined4 param_16)

{
  undefined1 uVar1;
  undefined1 uVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  undefined8 uVar8;
  undefined1 local_208 [4];
  undefined1 local_204 [252];
  char local_108;
  undefined1 auStack_107 [255];
  
  if (param_9 == 0) {
    FUN_802956d0(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0x80287328,param_10
                 ,param_11,param_12,param_13,(uint)param_14,(uint)param_15,param_16);
  }
  else if (DAT_80571b44 == DAT_80571b40) {
    DAT_80571b39 = '\0';
    DAT_80571b3a = DAT_80391c48;
    uVar4 = 0x13;
    if (DAT_80391c48 < 0x13) {
      uVar4 = (uint)DAT_80391c48;
    }
    local_108 = (char)uVar4;
    uVar8 = FUN_80004338((uint)auStack_107,0x80391c49,uVar4 * 0xd);
    DAT_80571b39 = DAT_80571b39 + (char)uVar4;
    FUN_802966cc(uVar8,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0xfc4f,
                 uVar4 * 0xd + 1 & 0xff,(int)&local_108,-0x7fd7892c,param_13,param_14,param_15,
                 param_16);
  }
  else {
    uVar4 = 0xfb;
    if ((uint)(DAT_80571b44 - DAT_80571b40) < 0xfb) {
      uVar4 = DAT_80571b44 - DAT_80571b40;
    }
    uVar4 = uVar4 & 0xff;
    iVar6 = 0;
    iVar3 = DAT_80571b3c + DAT_80571b40;
    local_208[1] = (undefined1)((uint)iVar3 >> 8);
    local_208[0] = (undefined1)iVar3;
    local_208[2] = (undefined1)((uint)iVar3 >> 0x10);
    local_208[3] = (undefined1)((uint)iVar3 >> 0x18);
    if (uVar4 != 0) {
      if ((8 < uVar4) && (uVar4 < 0x7fffffff)) {
        uVar7 = uVar4 - 1 >> 3;
        param_14 = local_208;
        param_15 = &DAT_80391b8c + DAT_80571b40;
        iVar3 = iVar6;
        if (0 < (int)(uVar4 - 8)) {
          do {
            iVar6 = iVar3 + 8;
            uVar1 = param_15[iVar3 + 9];
            param_14[4] = param_15[iVar3 + 8];
            uVar2 = param_15[iVar3 + 10];
            param_14[5] = uVar1;
            uVar1 = param_15[iVar3 + 0xb];
            param_14[6] = uVar2;
            uVar2 = param_15[iVar3 + 0xc];
            param_14[7] = uVar1;
            uVar1 = param_15[iVar3 + 0xd];
            param_14[8] = uVar2;
            uVar2 = param_15[iVar3 + 0xe];
            param_14[9] = uVar1;
            uVar1 = param_15[iVar3 + 0xf];
            param_14[10] = uVar2;
            param_14[0xb] = uVar1;
            param_14 = param_14 + 8;
            uVar7 = uVar7 - 1;
            iVar3 = iVar6;
          } while (uVar7 != 0);
        }
      }
      iVar3 = uVar4 - iVar6;
      param_13 = local_208 + iVar6;
      if (iVar6 < (int)uVar4) {
        do {
          iVar5 = DAT_80571b40 + iVar6;
          iVar6 = iVar6 + 1;
          param_13[4] = (&DAT_80391b94)[iVar5];
          param_13 = param_13 + 1;
          iVar3 = iVar3 + -1;
        } while (iVar3 != 0);
      }
    }
    DAT_80571b40 = DAT_80571b40 + uVar4;
    FUN_802966cc(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0xfc4c,
                 uVar4 + 4 & 0xff,(int)local_208,-0x7fd78b5c,param_13,param_14,param_15,param_16);
  }
  return;
}
