// ===== 802729cc FUN_802729cc =====

void FUN_802729cc(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 undefined4 param_9,undefined4 param_10,uint param_11,int param_12,int param_13,
                 undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  bool bVar1;
  uint *puVar2;
  int iVar3;
  int iVar4;
  undefined1 *puVar5;
  int iVar6;
  undefined8 extraout_f1;
  undefined8 uVar7;
  int local_68;
  char cStack_61;
  uint local_60 [2];
  char cStack_57;
  undefined4 local_58;
  undefined4 local_54;
  undefined4 local_50;
  undefined4 local_4c;
  undefined4 local_48;
  undefined4 local_44;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  
  uVar7 = FUN_80255a0c();
  puVar2 = (uint *)((ulonglong)uVar7 >> 0x20);
  puVar5 = (undefined1 *)uVar7;
  iVar4 = param_12;
  iVar6 = param_13;
  uVar7 = extraout_f1;
  iVar3 = FUN_802550d4((int)puVar2);
  if (iVar3 != 0) {
    if (param_12 == 0) {
      local_60[0] = 0;
      local_60[1] = 0;
      local_58 = 0;
      local_54 = 0;
      local_50 = 0;
      local_4c = 0;
      local_48 = 0;
      local_44 = 0;
      local_40 = 0;
      local_3c = 0;
      local_38 = 0;
      local_34 = 0;
      local_30 = 0;
      local_2c = 0;
      local_28 = 0;
      local_24 = 0;
      iVar3 = FUN_802550d4((int)puVar2);
      if (iVar3 == 0) {
        FUN_8025bd34(local_60,(uint *)&DAT_80570c48);
      }
      else if (*(char *)puVar2 == '/') {
        FUN_8025bd34(local_60,puVar2);
        iVar4 = FUN_802550d4((int)local_60);
        if (((iVar4 != 0) && (*(char *)((int)local_60 + iVar4 + -1) == '/')) && (iVar4 != 1)) {
          *(undefined1 *)((int)local_60 + iVar4 + -1) = 0;
        }
      }
      else {
        FUN_80271fdc(uVar7,param_2,param_3,param_4,param_5,param_6,param_7,param_8,local_60,
                     (uint *)&DAT_8038f580,(char *)puVar2,iVar4,iVar6,param_14,param_15,param_16);
      }
      if (param_13 == 0) {
        iVar4 = FUN_8025bfcc((int)local_60,-0x7fc70a24,9);
        if ((iVar4 == 0) && (cStack_57 != '\0')) {
          bVar1 = true;
        }
        else {
          bVar1 = false;
        }
        if (bVar1) goto LAB_80272c88;
      }
      local_68 = 0;
      iVar4 = FUN_8026dde0(local_60,0,&local_68);
      if ((iVar4 == 0) || (iVar4 == -0x66)) {
        *puVar5 = 2;
      }
      else if (iVar4 == -0x65) {
        *puVar5 = 1;
      }
    }
    else {
      iVar3 = FUN_802550d4((int)puVar2);
      if (iVar3 == 0) {
        FUN_8025bd34((uint *)(param_11 + 0x34),(uint *)&DAT_80570c48);
      }
      else if (*(char *)puVar2 == '/') {
        FUN_8025bd34((uint *)(param_11 + 0x34),puVar2);
        iVar4 = FUN_802550d4(param_11 + 0x34);
        if (((iVar4 != 0) && (*(char *)(iVar4 + param_11 + 0x33) == '/')) && (iVar4 != 1)) {
          *(undefined1 *)(iVar4 + param_11 + 0x33) = 0;
        }
      }
      else {
        FUN_80271fdc(uVar7,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                     (uint *)(param_11 + 0x34),(uint *)&DAT_8038f580,(char *)puVar2,iVar4,iVar6,
                     param_14,param_15,param_16);
      }
      if (param_13 == 0) {
        iVar4 = FUN_8025bfcc(param_11 + 0x34,-0x7fc70a24,9);
        if ((iVar4 == 0) && (*(char *)(param_11 + 0x3d) != '\0')) {
          bVar1 = true;
        }
        else {
          bVar1 = false;
        }
        if (bVar1) goto LAB_80272c88;
      }
      *(undefined1 **)(param_11 + 0x88) = puVar5;
      FUN_8026df34(param_11 + 0x34,0,(int *)(param_11 + 0x30),0x80272ce8,param_11);
    }
  }
LAB_80272c88:
  FUN_80255a58();
  return;
}
