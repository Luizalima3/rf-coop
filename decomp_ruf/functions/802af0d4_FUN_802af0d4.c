// ===== 802af0d4 FUN_802af0d4 =====

void FUN_802af0d4(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int param_9,int param_10,int param_11,byte *param_12,undefined4 param_13,
                 uint param_14,uint param_15,int param_16)

{
  byte bVar1;
  undefined1 *puVar2;
  uint uVar3;
  uint uVar4;
  undefined4 uVar5;
  byte *pbVar6;
  undefined1 *puVar7;
  undefined4 uVar8;
  undefined8 uVar9;
  undefined1 local_28;
  undefined1 local_27;
  undefined1 local_26;
  undefined1 local_25;
  undefined1 local_24;
  char local_23;
  byte local_22;
  undefined1 local_21;
  undefined1 local_20;
  
  pbVar6 = param_12;
  puVar2 = FUN_802acd40(param_9,(uint)*param_12);
  if (puVar2 == (undefined1 *)0x0) {
    if (param_10 != 0) {
      FUN_8000443c((int)&local_28,0,9);
      uVar9 = FUN_802af734(&local_28,(int)param_12);
      FUN_802abe20(uVar9,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,
                   (uint)*param_12,&local_28,(uint)*(ushort *)(param_12 + 0x12),param_13,param_14,
                   param_15,param_16);
    }
  }
  else if ((param_10 == 0) || (param_11 == 0)) {
    local_28 = puVar2[0x51];
    local_27 = puVar2[0x52];
    local_26 = puVar2[0x53];
    local_25 = puVar2[0x54];
    local_24 = puVar2[0x55];
    local_23 = puVar2[0x56];
    local_22 = puVar2[0x57];
    uVar4 = (uint)local_22;
    local_21 = puVar2[0x58];
    local_20 = puVar2[0x59];
    uVar9 = FUN_802af734(&local_28,(int)param_12);
    if (param_10 == 0) {
      uVar3 = (uint)*param_12;
      puVar2 = FUN_802acd40(param_9,uVar3);
      if ((puVar2 != (undefined1 *)0x0) && ((puVar2[0x69] & 6) != 0)) {
        uVar9 = FUN_802b16fc(uVar9,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                             (int)puVar2,uVar3,uVar4,pbVar6,param_13,param_14,param_15,param_16);
        bVar1 = puVar2[0x69];
        if ((bVar1 & 2) == 0) {
          puVar2[0x69] = bVar1 & 0xfb;
        }
        else {
          puVar2[0x69] = bVar1 & 0xfd;
          puVar2[0x51] = local_28;
          puVar2[0x52] = local_27;
          puVar2[0x53] = local_26;
          puVar2[0x54] = local_25;
          puVar2[0x55] = local_24;
          puVar2[0x56] = local_23;
          puVar2[0x57] = local_22;
          puVar2[0x58] = local_21;
          puVar2[0x59] = local_20;
          if ((local_23 != '\f') && (local_23 != '0')) {
            puVar2[0x56] = 0xc;
            puVar7 = puVar2 + 0x51;
            uVar5 = 1;
            uVar8 = 0xc00;
            puVar2[0x69] = puVar2[0x69] | 4;
            uVar9 = FUN_802b0530(uVar9,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                                 param_9,(uint)*param_12,1,puVar7,0xc00,param_14,param_15,param_16);
            FUN_802b167c(uVar9,param_2,param_3,param_4,param_5,param_6,param_7,param_8,(int)puVar2,
                         0x3c,uVar5,puVar7,uVar8,param_14,param_15,param_16);
            return;
          }
          param_12[0x12] = 0x3f;
          param_12[0x13] = 0x7f;
        }
        if (((*(ushort *)(param_12 + 0x12) & 0xc00) == 0xc00) ||
           ((*(ushort *)(param_12 + 0x12) & 0x3000) == 0x3000)) {
          FUN_802abf70(uVar9,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,
                       (uint)(byte)puVar2[0xd],&local_28,0,param_13,param_14,param_15,param_16);
        }
        else if (puVar2[0x56] == '\f') {
          puVar2[0x56] = 0x30;
          puVar7 = puVar2 + 0x51;
          uVar5 = 1;
          uVar8 = 0x3000;
          puVar2[0x69] = puVar2[0x69] | 4;
          uVar9 = FUN_802b0530(uVar9,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9
                               ,(uint)*param_12,1,puVar7,0x3000,param_14,param_15,param_16);
          FUN_802b167c(uVar9,param_2,param_3,param_4,param_5,param_6,param_7,param_8,(int)puVar2,
                       0x3c,uVar5,puVar7,uVar8,param_14,param_15,param_16);
        }
        else if (puVar2[0x56] == '0') {
          puVar2[0x56] = 0;
          FUN_802abf70(uVar9,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,
                       (uint)(byte)puVar2[0xd],&local_28,0,param_13,param_14,param_15,param_16);
        }
      }
    }
    else {
      FUN_802abe20(uVar9,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,
                   (uint)*param_12,&local_28,(uint)*(ushort *)(param_12 + 0x12),param_13,param_14,
                   param_15,param_16);
    }
  }
  else {
    local_28 = puVar2[0x51];
    local_27 = puVar2[0x52];
    local_26 = puVar2[0x53];
    local_25 = puVar2[0x54];
    local_24 = puVar2[0x55];
    local_23 = puVar2[0x56];
    local_22 = puVar2[0x57];
    local_21 = puVar2[0x58];
    local_20 = puVar2[0x59];
    FUN_802b0530(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,
                 (uint)*param_12,0,puVar2 + 0x51,0,param_14,param_15,param_16);
  }
  return;
}
