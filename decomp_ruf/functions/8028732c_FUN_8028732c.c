// ===== 8028732c FUN_8028732c =====

void FUN_8028732c(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int param_9,undefined4 param_10,undefined4 param_11,undefined4 param_12,
                 undefined4 param_13,undefined1 *param_14,uint param_15,undefined4 param_16)

{
  undefined1 uVar1;
  undefined1 uVar2;
  int iVar3;
  undefined1 *puVar4;
  int iVar5;
  uint uVar6;
  undefined1 local_108 [4];
  undefined1 local_104 [260];
  
  if (param_9 == 0) {
    FUN_802956d0(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0x80287328,param_10
                 ,param_11,param_12,param_13,(uint)param_14,param_15,param_16);
  }
  else {
    uVar6 = 0xfb;
    if (DAT_80571b44 < 0xfb) {
      uVar6 = DAT_80571b44;
    }
    DAT_80571b40 = uVar6 & 0xff;
    iVar5 = 0;
    local_108[1] = (undefined1)((uint)DAT_80571b3c >> 8);
    local_108[2] = (undefined1)((uint)DAT_80571b3c >> 0x10);
    local_108[3] = (undefined1)((uint)DAT_80571b3c >> 0x18);
    local_108[0] = (undefined1)DAT_80571b3c;
    if (DAT_80571b40 != 0) {
      if ((8 < DAT_80571b40) && (DAT_80571b40 < 0x7fffffff)) {
        uVar6 = DAT_80571b40 - 1 >> 3;
        param_14 = local_108;
        iVar3 = iVar5;
        if (0 < (int)(DAT_80571b40 - 8)) {
          do {
            iVar5 = iVar3 + 8;
            uVar1 = (&DAT_80391b95)[iVar3];
            param_14[4] = (&DAT_80391b94)[iVar3];
            uVar2 = (&DAT_80391b96)[iVar3];
            param_14[5] = uVar1;
            uVar1 = (&DAT_80391b97)[iVar3];
            param_14[6] = uVar2;
            uVar2 = (&DAT_80391b98)[iVar3];
            param_14[7] = uVar1;
            uVar1 = (&DAT_80391b99)[iVar3];
            param_14[8] = uVar2;
            uVar2 = (&DAT_80391b9a)[iVar3];
            param_14[9] = uVar1;
            uVar1 = (&DAT_80391b9b)[iVar3];
            param_14[10] = uVar2;
            param_14[0xb] = uVar1;
            param_14 = param_14 + 8;
            uVar6 = uVar6 - 1;
            iVar3 = iVar5;
          } while (uVar6 != 0);
        }
      }
      iVar3 = DAT_80571b40 - iVar5;
      puVar4 = local_108 + iVar5;
      if (iVar5 < (int)DAT_80571b40) {
        do {
          puVar4[4] = (&DAT_80391b94)[iVar5];
          puVar4 = puVar4 + 1;
          iVar3 = iVar3 + -1;
          iVar5 = iVar5 + 1;
        } while (iVar3 != 0);
      }
    }
    FUN_802966cc(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0xfc4c,
                 DAT_80571b40 + 4 & 0xff,(int)local_108,-0x7fd78b5c,DAT_80571b40,param_14,param_15,
                 param_16);
  }
  return;
}
