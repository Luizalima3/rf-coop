// ===== 802725e8 FUN_802725e8 =====

int FUN_802725e8(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                uint *param_9,uint param_10,int param_11,int param_12,undefined4 param_13,
                undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  int iVar1;
  int iVar2;
  int local_58;
  char cStack_51;
  uint local_50 [17];
  
  if (param_11 == 0) {
    local_58 = 0;
    local_50[0] = 0;
    local_50[1] = 0;
    local_50[2] = 0;
    local_50[3] = 0;
    local_50[4] = 0;
    local_50[5] = 0;
    local_50[6] = 0;
    local_50[7] = 0;
    local_50[8] = 0;
    local_50[9] = 0;
    local_50[10] = 0;
    local_50[0xb] = 0;
    local_50[0xc] = 0;
    local_50[0xd] = 0;
    local_50[0xe] = 0;
    local_50[0xf] = 0;
    iVar2 = param_12;
    iVar1 = FUN_802550d4((int)param_9);
    if (iVar1 == 0) {
      FUN_8025bd34(local_50,(uint *)&DAT_80570c48);
    }
    else if (*(char *)param_9 == '/') {
      FUN_8025bd34(local_50,param_9);
      iVar2 = FUN_802550d4((int)local_50);
      if (((iVar2 != 0) && (*(char *)((int)local_50 + iVar2 + -1) == '/')) && (iVar2 != 1)) {
        *(undefined1 *)((int)local_50 + iVar2 + -1) = 0;
      }
    }
    else {
      FUN_80271fdc(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,local_50,
                   (uint *)&DAT_8038f580,(char *)param_9,iVar2,param_13,param_14,param_15,param_16);
    }
    if ((param_12 == 0) && (iVar2 = FUN_8025bfcc((int)local_50,-0x7fc70a30,8), iVar2 == 0)) {
      iVar2 = -0x66;
    }
    else {
      iVar2 = FUN_8026dde0(local_50,0,&local_58);
      if (iVar2 == 0) {
        FUN_8022c2b0();
        FUN_8025bd34((uint *)&DAT_8038f580,local_50);
        FUN_8022c2d8();
      }
    }
  }
  else {
    iVar2 = param_12;
    iVar1 = FUN_802550d4((int)param_9);
    if (iVar1 == 0) {
      FUN_8025bd34((uint *)(param_10 + 0x34),(uint *)&DAT_80570c48);
    }
    else if (*(char *)param_9 == '/') {
      FUN_8025bd34((uint *)(param_10 + 0x34),param_9);
      iVar2 = FUN_802550d4(param_10 + 0x34);
      if (((iVar2 != 0) && (*(char *)(iVar2 + param_10 + 0x33) == '/')) && (iVar2 != 1)) {
        *(undefined1 *)(iVar2 + param_10 + 0x33) = 0;
      }
    }
    else {
      FUN_80271fdc(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                   (uint *)(param_10 + 0x34),(uint *)&DAT_8038f580,(char *)param_9,iVar2,param_13,
                   param_14,param_15,param_16);
    }
    if ((param_12 == 0) && (iVar2 = FUN_8025bfcc(param_10 + 0x34,-0x7fc70a30,8), iVar2 == 0)) {
      iVar2 = -0x66;
    }
    else {
      iVar2 = FUN_8026df34(param_10 + 0x34,0,(int *)(param_10 + 0x30),0x802728c0,param_10);
    }
  }
  return iVar2;
}
