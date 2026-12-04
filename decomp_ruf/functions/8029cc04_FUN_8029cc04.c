// ===== 8029cc04 FUN_8029cc04 =====

void FUN_8029cc04(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  bool bVar1;
  uint uVar2;
  byte *pbVar3;
  undefined *puVar4;
  undefined4 uVar5;
  uint in_r6;
  uint in_r7;
  uint in_r8;
  uint in_r9;
  uint in_r10;
  int iVar6;
  int iVar7;
  int iVar8;
  undefined8 extraout_f1;
  undefined8 uVar9;
  undefined4 in_stack_ffffffe8;
  
  pbVar3 = (byte *)FUN_80255a0c();
  bVar1 = false;
  uVar9 = extraout_f1;
  if (3 < DAT_80540118) {
    in_r6 = (uint)pbVar3[1];
    in_r7 = (uint)pbVar3[2];
    in_r8 = (uint)pbVar3[3];
    in_r9 = (uint)pbVar3[4];
    in_r10 = (uint)pbVar3[5];
    uVar9 = FUN_8028cce4(extraout_f1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0xd0003
                         ,s_btm_sec_pin_code_request___BDA____803949bc,(uint)*pbVar3,in_r6,in_r7,
                         in_r8,in_r9,in_r10,in_stack_ffffffe8);
  }
  if ((DAT_8053f2d1 == 0) && (DAT_8053d978 == '\x01')) {
    puVar4 = FUN_80295360((int)pbVar3);
    iVar7 = 0;
    if (puVar4 == (undefined *)0x0) {
      puVar4 = &DAT_8053f888;
      iVar8 = 2;
      iVar6 = 0;
      do {
        iVar7 = iVar6;
        if ((puVar4[0x76] & 0x80) == 0) break;
        iVar7 = iVar6 + 1;
        if ((puVar4[0xfe] & 0x80) == 0) break;
        iVar7 = iVar6 + 2;
        if ((puVar4[0x186] & 0x80) == 0) break;
        iVar7 = iVar6 + 3;
        if ((puVar4[0x20e] & 0x80) == 0) break;
        iVar7 = iVar6 + 4;
        if ((puVar4[0x296] & 0x80) == 0) break;
        iVar7 = iVar6 + 5;
        if ((puVar4[0x31e] & 0x80) == 0) break;
        iVar7 = iVar6 + 6;
        if ((puVar4[0x3a6] & 0x80) == 0) break;
        iVar7 = iVar6 + 7;
        if ((puVar4[0x42e] & 0x80) == 0) break;
        iVar7 = iVar6 + 8;
        puVar4 = puVar4 + 0x440;
        iVar8 = iVar8 + -1;
        iVar6 = iVar7;
      } while (iVar8 != 0);
    }
    if (iVar7 < 0x10) {
      FUN_802a01e4(pbVar3,(uint)DAT_8053d979,&DAT_8053d97a);
    }
    else {
      FUN_802a03c8(pbVar3);
    }
    goto LAB_8029cf48;
  }
  puVar4 = FUN_80295360((int)pbVar3);
  if (puVar4 == (undefined *)0x0) {
    puVar4 = FUN_80295188(uVar9,param_2,param_3,param_4,param_5,param_6,param_7,param_8,pbVar3);
  }
  uVar9 = FUN_80004338(0x8053f2ac,(uint)pbVar3,6);
  if (puVar4 == (undefined *)0x0) {
    bVar1 = true;
  }
  else {
    uVar5 = 6;
    iVar7 = FUN_802592d8((int)pbVar3,-0x7fabfef4,6);
    if (iVar7 == 0) {
      uVar5 = 3;
      uVar9 = FUN_80004338((uint)(puVar4 + 0x22),0x80540112,3);
    }
    if ((puVar4[0x81] & 0x40) == 0) {
      if ((DAT_8053f2d1 == 0) && (DAT_8053f268 != (code *)0x0)) {
        if (puVar4[0x80] == '\0') {
          if (((puVar4[0x23] & 0x1f) == 5) && ((puVar4[0x24] & 0x40) != 0)) goto LAB_8029cea4;
        }
        FUN_80004338(0x8054010c,(uint)pbVar3,6);
        FUN_80004338(0x80540112,(uint)(puVar4 + 0x22),3);
        DAT_8053f2a4 = FUN_8029cb90;
        FUN_8028d220((int *)&DAT_8053f294,0x16,0x3c);
        uVar9 = (*DAT_8053f268)(pbVar3,puVar4 + 0x22,puVar4 + 0x35);
      }
      else {
LAB_8029cea4:
        bVar1 = true;
      }
    }
    else {
      if (3 < DAT_80540118) {
        uVar9 = FUN_8028cc54(uVar9,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0xd0003,
                             s_btm_sec_pin_code_request_bonding_803949fc,uVar5,in_r6,in_r7,in_r8,
                             in_r9,in_r10,in_stack_ffffffe8);
      }
      FUN_802a01e4(pbVar3,(uint)DAT_8053f2d7,&DAT_8053f2d8);
      if (DAT_8053f2d3 != '\0') {
        DAT_8053f2d3 = '\0';
        if (4 < DAT_80540118) {
          uVar2 = countLeadingZeros(DAT_8053f2d0 - 3);
          uVar9 = FUN_8028cc6c(uVar9,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0xd0004
                               ,s_btm_sec_pin_code_request__Authen_80394a2c,uVar2 >> 5,in_r6,in_r7,
                               in_r8,in_r9,in_r10,in_stack_ffffffe8);
        }
        uVar2 = countLeadingZeros(DAT_8053f2d0 - 3);
        FUN_802a173c((char)(uVar2 >> 5));
      }
    }
  }
  if (bVar1) {
    if (1 < DAT_80540118) {
      FUN_8028cc9c(uVar9,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0xd0001,
                   s_btm_sec_pin_code_request____Pair_80394a5c,(uint)DAT_8053f2d1,DAT_8053f268,
                   puVar4,in_r8,in_r9,in_r10,in_stack_ffffffe8);
    }
    FUN_802a03c8(pbVar3);
  }
LAB_8029cf48:
  FUN_80255a58();
  return;
}
