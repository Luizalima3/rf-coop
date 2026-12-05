// ===== 800a4050 FUN_800a4050 =====

undefined * FUN_800a4050(uint param_1)

{
  undefined *puVar1;
  int iVar2;
  
  if ((int)param_1 < 0) {
    puVar1 = &DAT_803540d0;
  }
  else {
    FUN_80097da4();
    iVar2 = FUN_8009a63c();
    if ((int)param_1 < iVar2) {
      if (param_1 == 0) {
        puVar1 = &DAT_804990cc;
      }
      else {
        if (DAT_8049912e == '\x1e') {
          iVar2 = 1;
        }
        else if (DAT_8049912e == '\x1f') {
          iVar2 = 2;
        }
        else {
          iVar2 = 0;
        }
        if ((iVar2 == 1) && (param_1 == 0x1e)) {
          puVar1 = &DAT_80499110;
        }
        else if ((iVar2 == 2) && (param_1 == 0x1f)) {
          puVar1 = &DAT_80499110;
        }
        else {
          puVar1 = (undefined *)FUN_801655e4(&DAT_804ac83c,param_1);
        }
      }
    }
    else {
      puVar1 = &DAT_803540d0;
    }
  }
  return puVar1;
}



// ===== 800a4140 FUN_800a4140 =====

undefined * FUN_800a4140(uint param_1)

{
  undefined *puVar1;
  int iVar2;
  
  if ((int)param_1 < 0) {
    puVar1 = &DAT_803540e6;
  }
  else {
    FUN_80097da4();
    iVar2 = FUN_8009a634();
    if ((int)param_1 < iVar2) {
      puVar1 = (undefined *)FUN_801655f0(&DAT_804ac83c,param_1);
    }
    else {
      puVar1 = &DAT_803540f6;
    }
  }
  return puVar1;
}



// ===== 800a41b0 thunk_FUN_800cd694 =====

void thunk_FUN_800cd694(int param_1)

{
  FUN_8015f148(-0x7fb60e50,param_1);
  return;
}



// ===== 800a41b4 FUN_800a41b4 =====

void FUN_800a41b4(int param_1)

{
  int iVar1;
  int iVar2;
  
  iVar1 = FUN_800a4500(param_1);
  iVar2 = FUN_800a74e4(0xffffffff,0xffffffff);
  if ((iVar2 == 7) && ((&DAT_8049b036)[param_1 * 0x38] == '\0')) {
    iVar2 = FUN_8014da9c(param_1,0xc);
    if (iVar2 == 1) {
      FUN_800f33b4(iVar1,0x287);
    }
    else if ((0 < iVar2) && (iVar2 < 3)) {
      FUN_800f33b4(iVar1,0x288);
    }
  }
  return;
}



// ===== 800a4260 FUN_800a4260 =====

undefined4
FUN_800a4260(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
            undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,int param_9,
            undefined4 *param_10)

{
  undefined4 uVar1;
  uint uVar2;
  undefined8 uVar3;
  float local_18;
  float local_14;
  float local_10;
  
  local_18 = FLOAT_80572ad8;
  local_14 = FLOAT_80572ad8;
  local_10 = FLOAT_80572ad8;
  if (param_10 != (undefined4 *)0x0) {
    local_18 = (float)*param_10;
    local_14 = (float)param_10[1];
    local_10 = (float)param_10[2];
  }
  if (param_9 == 0) {
    uVar1 = 0;
  }
  else {
    uVar2 = FUN_800731a8(param_9);
    if (uVar2 == 0) {
      uVar2 = FUN_80073184(param_9);
      if (uVar2 == 0) {
        uVar2 = FUN_800731c8(param_9);
        if (uVar2 == 0) {
          uVar1 = 0;
        }
        else {
          uVar1 = FUN_800a4500(param_9);
        }
      }
      else {
        uVar1 = 0;
      }
    }
    else {
      uVar3 = FUN_80072d2c(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,
                           &local_18,&DAT_804890c8);
      if (param_9 == 0xb) {
        FUN_800a4260(uVar3,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0x18,
                     (undefined4 *)0x0);
      }
      uVar1 = 0;
    }
  }
  return uVar1;
}



// ===== 800a4340 FUN_800a4340 =====

int FUN_800a4340(int param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  float local_28;
  float local_24;
  float local_20;
  float local_1c;
  float local_18;
  float local_14;
  
  iVar4 = DAT_804863d8;
  if ((param_1 < 0) || (0x20 < param_1)) {
    iVar4 = 0;
  }
  else if (param_1 == 0) {
    if (param_2 != (undefined4 *)0x0) {
      uVar1 = *param_2;
      *(undefined4 *)(DAT_804863d8 + 0x84) = uVar1;
      uVar2 = param_2[1];
      *(undefined4 *)(iVar4 + 0x88) = uVar2;
      uVar3 = param_2[2];
      *(undefined4 *)(iVar4 + 0x8c) = uVar3;
      *(undefined4 *)(iVar4 + 4) = uVar1;
      *(undefined4 *)(iVar4 + 8) = uVar2;
      *(undefined4 *)(iVar4 + 0xc) = uVar3;
    }
  }
  else {
    iVar4 = FUN_80074e90(param_1);
    if (iVar4 == 0) {
      local_1c = FLOAT_80572ad8;
      local_18 = FLOAT_80572ad8;
      local_14 = FLOAT_80572ad8;
      if (param_2 != (undefined4 *)0x0) {
        local_1c = (float)*param_2;
        local_18 = (float)param_2[1];
        local_14 = (float)param_2[2];
      }
      local_28 = FLOAT_80572ad8;
      local_24 = FLOAT_80572ad8;
      local_20 = FLOAT_80572ad8;
      iVar4 = FUN_80072ac4(param_1,&local_1c,(int *)&local_28);
      if (param_1 == 0xb) {
        FUN_800a4340(0x18,(undefined4 *)0x0);
      }
    }
    else {
      iVar4 = (&DAT_804863d8)[param_1];
      if (param_2 != (undefined4 *)0x0) {
        uVar1 = *param_2;
        *(undefined4 *)(iVar4 + 0x84) = uVar1;
        uVar2 = param_2[1];
        *(undefined4 *)(iVar4 + 0x88) = uVar2;
        uVar3 = param_2[2];
        *(undefined4 *)(iVar4 + 0x8c) = uVar3;
        *(undefined4 *)(iVar4 + 4) = uVar1;
        *(undefined4 *)(iVar4 + 8) = uVar2;
        *(undefined4 *)(iVar4 + 0xc) = uVar3;
      }
    }
    FUN_800a4490(param_1);
  }
  return iVar4;
}



// ===== 800a4490 FUN_800a4490 =====

void FUN_800a4490(int param_1)

{
  int iVar1;
  
  if (((param_1 == 0x18) && (iVar1 = FUN_8014d9a4(0x35), iVar1 == 0)) &&
     (DAT_80486438 != (int *)0x0)) {
    (**(code **)(*DAT_80486438 + 0x68))(DAT_80486438,0);
  }
  FUN_800a41b4(param_1);
  return;
}



// ===== 800a4500 FUN_800a4500 =====

undefined4 FUN_800a4500(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = FUN_80097da4();
  if (*(int *)(*(int *)(iVar1 + 0x4c) + 0x10) == 0) {
    if (param_1 == 0) {
      uVar2 = DAT_804863d8;
    }
    else {
      iVar1 = FUN_80074e90(param_1);
      if (iVar1 == 0) {
        uVar2 = 0;
      }
      else {
        uVar2 = (&DAT_804863d8)[param_1];
      }
    }
  }
  else {
    uVar2 = 0;
  }
  return uVar2;
}



// ===== 800a4580 FUN_800a4580 =====

void FUN_800a4580(int param_1)

{
  int iVar1;
  int *piVar2;
  
  if (((param_1 != 0) && (param_1 != 0x18)) && (iVar1 = FUN_80074e90(param_1), iVar1 != 0)) {
    piVar2 = (int *)FUN_800a4500(param_1);
    (**(code **)(*piVar2 + 0x98))();
    FUN_80073390(param_1);
  }
  return;
}



// ===== 800a45e4 FUN_800a45e4 =====

void FUN_800a45e4(undefined8 param_1,undefined8 param_2,int param_3,int param_4,uint param_5,
                 int param_6)

{
  uint uVar1;
  uint uVar2;
  
  uVar1 = 0xff;
  if (param_5 != 0xff) {
    uVar2 = param_5 - 1;
    uVar2 = uVar2 & (int)(-uVar2 & ~uVar2) >> 0x1f;
    uVar1 = (int)uVar2 / 6 & 0xff;
    param_5 = (int)uVar2 % 6 & 0xff;
  }
  FUN_80080f48(param_1,param_2,param_3,param_4,param_5,uVar1,param_6);
  return;
}



// ===== 800a4630 FUN_800a4630 =====

double FUN_800a4630(int param_1)

{
  int *piVar1;
  int iVar2;
  float *pfVar3;
  float *pfVar4;
  double dVar5;
  float local_18;
  float local_14;
  float local_10;
  
  if (param_1 == 0) {
    dVar5 = (double)FLOAT_80572ad8;
  }
  else {
    iVar2 = FUN_80074e90(param_1);
    piVar1 = DAT_804863d8;
    if (iVar2 == 0) {
      dVar5 = (double)FLOAT_80572b00;
    }
    else if (DAT_804863d8 == (int *)0x0) {
      dVar5 = (double)FLOAT_80572ad8;
    }
    else if ((&DAT_804863d8)[param_1] == (int *)0x0) {
      dVar5 = (double)FLOAT_80572ad8;
    }
    else {
      pfVar3 = (float *)(**(code **)(*(&DAT_804863d8)[param_1] + 0x28))();
      pfVar4 = (float *)(**(code **)(*piVar1 + 0x28))(piVar1);
      local_18 = *pfVar4;
      local_14 = pfVar4[1];
      local_10 = pfVar4[2];
      FUN_802343a4(&local_18,pfVar3,&local_18);
      dVar5 = FUN_80234440(&local_18);
    }
  }
  return dVar5;
}



// ===== 800a4710 FUN_800a4710 =====

int FUN_800a4710(undefined4 param_1)

{
  uint uVar1;
  uint uVar2;
  
  switch(param_1) {
  case 0x66:
    uVar1 = (uint)DAT_804990ac;
    uVar2 = (uint)DAT_804990b8;
    break;
  case 0x67:
    uVar1 = (uint)DAT_804990ad;
    uVar2 = (uint)DAT_804990ba;
    break;
  case 0x68:
    uVar1 = (uint)DAT_804990ae;
    uVar2 = (uint)DAT_804990bc;
    break;
  case 0x69:
    uVar1 = (uint)DAT_804990af;
    uVar2 = (uint)DAT_804990be;
    break;
  case 0x6a:
    uVar1 = (uint)DAT_804990b0;
    uVar2 = (uint)DAT_804990c0;
    break;
  case 0x6b:
    uVar1 = (uint)DAT_804990b1;
    uVar2 = (uint)DAT_804990c2;
    break;
  case 0x6c:
    uVar1 = (uint)DAT_804990b2;
    uVar2 = (uint)DAT_804990c4;
    break;
  case 0x6d:
    uVar1 = (uint)DAT_804990b3;
    uVar2 = (uint)DAT_804990c6;
    break;
  case 0x6e:
    uVar1 = (uint)DAT_804990b4;
    uVar2 = (uint)DAT_804990c8;
    break;
  case 0x6f:
    uVar1 = (uint)DAT_804990b5;
    uVar2 = (uint)DAT_804990ca;
    break;
  default:
    return 0;
  }
  if (uVar1 == 99) {
    return 0;
  }
  return *(ushort *)(&DAT_804ac6a6 + uVar1 * 4) - uVar2;
}



// ===== 800a4858 FUN_800a4858 =====

void FUN_800a4858(int param_1,int param_2)

{
  float fVar1;
  int iVar2;
  int local_18 [4];
  undefined4 local_8;
  
  if ((-1 < param_1) && (param_1 < 0x51)) {
    local_18[0] = DAT_80337b90;
    local_18[1] = DAT_80337b94;
    local_18[2] = DAT_80337b98;
    local_18[3] = DAT_80337b9c;
    local_8 = DAT_80337ba0;
    iVar2 = local_18[param_1 + -0x4c];
    if (param_2 == 0) {
      DAT_80499094 = DAT_80499094 & ~(1 << iVar2);
    }
    else {
      fVar1 = FLOAT_80572b04;
      if (iVar2 == 2) {
        fVar1 = FLOAT_80572b08;
      }
      DAT_80499094 = DAT_80499094 | 1 << iVar2;
      (&DAT_804991ac)[iVar2] = fVar1;
    }
  }
  return;
}



// ===== 800a4914 FUN_800a4914 =====

uint * FUN_800a4914(undefined8 param_1,undefined8 param_2,uint param_3,uint param_4,int param_5)

{
  uint *puVar1;
  uint *puVar2;
  uint *puVar3;
  uint *puVar4;
  uint *puVar5;
  uint uVar6;
  undefined2 uVar7;
  undefined1 uVar9;
  uint uVar8;
  int iVar10;
  undefined8 extraout_f1;
  undefined8 uVar11;
  
  if (param_5 < 0) {
    param_5 = FUN_800a7460();
    param_1 = extraout_f1;
  }
  puVar5 = &DAT_80351ae8;
  iVar10 = DAT_80570710;
  if (0 < DAT_80570710) {
    do {
      if (*puVar5 == param_3) {
        puVar1 = puVar5 + 2;
        puVar2 = puVar5 + 4;
        puVar3 = puVar5 + 3;
        puVar4 = puVar5 + 5;
        puVar5 = (uint *)(*puVar3 ^ *puVar4);
        if (puVar5 != (uint *)0x0 || *puVar1 != *puVar2) {
          uVar11 = FUN_800a5104((int)param_4 >> 0x1f,param_4,*puVar1,*puVar3,*puVar2,*puVar4);
          puVar5 = (uint *)((ulonglong)uVar11 >> 0x20);
          param_4 = (uint)uVar11;
        }
        break;
      }
      puVar5 = puVar5 + 6;
      iVar10 = iVar10 + -1;
    } while (iVar10 != 0);
  }
  if (param_3 < 0x8b) {
    puVar5 = (uint *)(&switchD_800a49c4::switchdataD_803524c0)[param_3];
    uVar9 = (undefined1)param_4;
    uVar7 = (undefined2)param_4;
    switch(param_3) {
    case 1:
      if (0xff < (param_4 & 0xffff)) {
        uVar7 = 0xff;
      }
      puVar5 = (uint *)(&DAT_8049afe0 + param_5 * 0x38);
      (&DAT_8049b000)[param_5 * 0x1c] = uVar7;
      break;
    case 2:
      if ((0 < param_5) && (param_5 < 0xe)) {
        if (0xff < (param_4 & 0xffff)) {
          uVar7 = 0xff;
        }
        puVar5 = (uint *)(&DAT_8049afe0 + param_5 * 0x38);
        *(undefined2 *)(&DAT_8049b002 + param_5 * 0x38) = uVar7;
      }
      break;
    case 3:
      puVar5 = (uint *)(&DAT_8049afe0 + param_5 * 0x38);
      (&DAT_8049b035)[param_5 * 0x38] = uVar9;
      break;
    case 4:
      puVar5 = (uint *)(&DAT_8049afe0 + param_5 * 0x38);
      (&DAT_8049b036)[param_5 * 0x38] = uVar9;
      break;
    case 0xf:
      puVar5 = (uint *)FUN_800a45e4(param_1,param_2,0xff,0xff,0xff,0xff);
      break;
    case 0x10:
      puVar5 = (uint *)FUN_800a45e4(param_1,param_2,0xff,0xff,0xff,param_4 & 0xff);
      break;
    case 0x12:
      puVar5 = (uint *)FUN_800a45e4(param_1,param_2,0xff,0xff,param_4 & 0xff,0xff);
      break;
    case 0x13:
      puVar5 = (uint *)FUN_800a45e4(param_1,param_2,0xff,param_4 & 0xff,0xff,0xff);
      break;
    case 0x14:
      puVar5 = (uint *)FUN_800a45e4(param_1,param_2,param_4 & 0xff,0xff,0xff,0xff);
      break;
    case 0x16:
      puVar5 = (uint *)&DAT_80492800;
      DAT_80492b98 = uVar9;
      break;
    case 0x17:
      if (0x5f5e0fe < param_4) {
        param_4 = 99999999;
      }
      puVar5 = (uint *)&DAT_80499060;
      DAT_80499090 = param_4;
      break;
    case 0x18:
      DAT_8049908e = uVar7;
      if (0x270e < (param_4 & 0xffff)) {
        DAT_8049908e = 9999;
      }
      puVar5 = (uint *)&DAT_80499060;
      break;
    case 0x19:
      puVar5 = (uint *)&DAT_80499060;
      DAT_80499178 = param_4;
      break;
    case 0x1a:
      puVar5 = (uint *)&DAT_80492800;
      DAT_80492836 = uVar7;
      break;
    case 0x1c:
      puVar5 = (uint *)&DAT_80492800;
      DAT_80492b99 = uVar9;
      break;
    case 0x29:
      DAT_80571190 = param_4;
      break;
    case 0x2a:
      if (param_4 != 0) {
        puVar5 = (uint *)&DAT_8049df80;
        DAT_8049dfa8 = 1;
      }
      break;
    case 0x2b:
      if (param_4 != 0) {
        puVar5 = (uint *)&DAT_8049df80;
        DAT_8049dfa9 = 1;
      }
      break;
    case 0x2c:
      puVar5 = (uint *)FUN_800c9490(-0x7fb62080,uVar9);
      break;
    case 0x2d:
      DAT_80492b80 = 999999999;
      if (param_4 < 1000000000) {
        DAT_80492b80 = param_4;
      }
      puVar5 = (uint *)&DAT_80492800;
      break;
    case 0x2e:
      DAT_80492b84 = 999999999;
      if (param_4 < 1000000000) {
        DAT_80492b84 = param_4;
      }
      puVar5 = (uint *)&DAT_80492800;
      break;
    case 0x2f:
      DAT_80492b88 = 999999999;
      if (param_4 < 1000000000) {
        DAT_80492b88 = param_4;
      }
      puVar5 = (uint *)&DAT_80492800;
      break;
    case 0x3b:
      while (((int)(uint)DAT_80499098 < (int)param_4 && ((int)param_4 < 100))) {
        if (*(ushort *)(&DAT_804ac6a4 + (uint)DAT_80499098 * 4) == 0) {
          return (uint *)0x0;
        }
        puVar5 = (uint *)FUN_800818cc((uint)*(ushort *)(&DAT_804ac6a4 + (uint)DAT_80499098 * 4),1);
      }
      break;
    case 0x3c:
      DAT_80499080 = uVar7;
      if (0xfffe < (param_4 & 0xffff)) {
        DAT_80499080 = 0xffff;
      }
      puVar5 = (uint *)&DAT_80499060;
      break;
    case 0x3d:
      DAT_80499099 = uVar9;
      if (0x62 < (param_4 & 0xff)) {
        DAT_80499099 = 99;
      }
      puVar5 = (uint *)&DAT_80499060;
      break;
    case 0x3e:
      DAT_8049909a = uVar9;
      if (0x62 < (param_4 & 0xff)) {
        DAT_8049909a = 99;
      }
      puVar5 = (uint *)&DAT_80499060;
      break;
    case 0x3f:
      DAT_8049909b = uVar9;
      if (0x62 < (param_4 & 0xff)) {
        DAT_8049909b = 99;
      }
      puVar5 = (uint *)&DAT_80499060;
      break;
    case 0x40:
      DAT_8049909c = uVar9;
      if (0x62 < (param_4 & 0xff)) {
        DAT_8049909c = 99;
      }
      puVar5 = (uint *)&DAT_80499060;
      break;
    case 0x44:
      DAT_80499088 = (ushort)(param_4 * 100);
      if (0xfffe < (param_4 * 100 & 0xffff)) {
        DAT_80499088 = 0xffff;
      }
      puVar5 = (uint *)&DAT_80499060;
      break;
    case 0x45:
      uVar8 = param_4 * 100;
      uVar6 = (uint)DAT_80499088 + DAT_8049e14c;
      if ((int)uVar6 < 1) {
        uVar6 = 0;
      }
      if (0xfffe < (int)uVar6) {
        uVar6 = 0xffff;
      }
      if ((int)uVar6 < 1) {
        uVar6 = 100;
      }
      if ((int)(uVar6 & 0xffff) <= (int)uVar8) {
        uVar8 = (uint)DAT_80499088 + DAT_8049e14c;
        if ((int)uVar8 < 1) {
          uVar8 = 0;
        }
        if (0xfffe < (int)uVar8) {
          uVar8 = 0xffff;
        }
        if ((int)uVar8 < 1) {
          uVar8 = 100;
        }
        uVar8 = uVar8 & 0xffff;
      }
      DAT_8049908a = (undefined2)uVar8;
      if (0xfffe < (uVar8 & 0xffff)) {
        DAT_8049908a = 0xffff;
      }
      puVar5 = (uint *)&DAT_80499060;
      break;
    case 0x46:
      DAT_8049908c = (undefined2)(param_4 * 100);
      if (9999 < (param_4 * 100 & 0xffff)) {
        DAT_8049908c = 10000;
      }
      puVar5 = (uint *)&DAT_80499060;
      break;
    case 0x48:
      puVar5 = (uint *)&DAT_80499060;
      DAT_8049912a = uVar9;
      break;
    case 0x49:
      puVar5 = (uint *)&DAT_80499060;
      DAT_80499131 = uVar9;
      break;
    case 0x4a:
      puVar5 = (uint *)&DAT_80499060;
      DAT_80499130 = uVar9;
      break;
    case 0x4b:
      if (param_4 == 1) {
        param_4 = 0x1e;
      }
      else if ((int)param_4 < 1) {
        if (-1 < (int)param_4) {
          param_4 = 0x21;
        }
      }
      else if ((int)param_4 < 3) {
        param_4 = 0x1f;
      }
      puVar5 = (uint *)&DAT_80499060;
      DAT_8049912e = (undefined1)param_4;
      break;
    case 0x4c:
    case 0x4d:
    case 0x4e:
    case 0x4f:
    case 0x50:
      puVar5 = (uint *)FUN_800a4858(param_3,param_4);
      break;
    case 0x52:
      puVar5 = (uint *)&DAT_80499060;
      DAT_804990ac = uVar9;
      break;
    case 0x53:
      puVar5 = (uint *)&DAT_80499060;
      DAT_804990ad = uVar9;
      break;
    case 0x54:
      puVar5 = (uint *)&DAT_80499060;
      DAT_804990ae = uVar9;
      break;
    case 0x55:
      puVar5 = (uint *)&DAT_80499060;
      DAT_804990af = uVar9;
      break;
    case 0x56:
      puVar5 = (uint *)&DAT_80499060;
      DAT_804990b0 = uVar9;
      break;
    case 0x57:
      puVar5 = (uint *)&DAT_80499060;
      DAT_804990b1 = uVar9;
      break;
    case 0x58:
      puVar5 = (uint *)&DAT_80499060;
      DAT_804990b2 = uVar9;
      break;
    case 0x59:
      puVar5 = (uint *)&DAT_80499060;
      DAT_804990b3 = uVar9;
      break;
    case 0x5a:
      puVar5 = (uint *)&DAT_80499060;
      DAT_804990b4 = uVar9;
      break;
    case 0x5b:
      puVar5 = (uint *)&DAT_80499060;
      DAT_804990b5 = uVar9;
      break;
    case 0x70:
      puVar5 = (uint *)&DAT_80499060;
      DAT_804990a0 = uVar9;
      break;
    case 0x71:
      puVar5 = (uint *)&DAT_80499060;
      DAT_804990a1 = uVar9;
      break;
    case 0x72:
      puVar5 = (uint *)&DAT_80499060;
      DAT_804990a2 = uVar9;
      break;
    case 0x73:
      puVar5 = (uint *)&DAT_80499060;
      DAT_804990a3 = uVar9;
      break;
    case 0x7c:
      break;
    case 0x7d:
      break;
    case 0x7e:
      break;
    case 0x7f:
      break;
    case 0x80:
      break;
    case 0x81:
      break;
    case 0x84:
      puVar5 = (uint *)&DAT_80492800;
      DAT_80492830 = uVar9;
      break;
    case 0x85:
      puVar5 = (uint *)&DAT_80492800;
      DAT_80492831 = uVar9;
      break;
    case 0x86:
      puVar5 = (uint *)&DAT_80492800;
      DAT_80492832 = uVar9;
      break;
    case 0x87:
      puVar5 = (uint *)&DAT_80492800;
      DAT_80492833 = uVar9;
      break;
    case 0x88:
      uVar6 = FUN_800a51f8(0x88,0xffffffff);
      iVar10 = param_4 - uVar6;
      puVar5 = (uint *)0x1e;
      if (0 < iVar10) {
        do {
          if (DAT_80499430 == 0) {
            DAT_80499430 = 0x1e;
          }
          else if (DAT_80499430 == 0x1e) {
            DAT_80499430 = 0x3c;
          }
          iVar10 = iVar10 + -1;
        } while (iVar10 != 0);
      }
      break;
    case 0x89:
      uVar6 = FUN_800a51f8(0x89,0xffffffff);
      iVar10 = param_4 - uVar6;
      puVar5 = (uint *)0x1e;
      if (0 < iVar10) {
        do {
          if (DAT_80499524 == 0) {
            DAT_80499524 = 0x1e;
          }
          else if (DAT_80499524 == 0x1e) {
            DAT_80499524 = 0x3c;
          }
          iVar10 = iVar10 + -1;
        } while (iVar10 != 0);
      }
      break;
    case 0x8a:
      DAT_80492834 = param_4 != 0;
      puVar5 = (uint *)&DAT_80492800;
    }
  }
  return puVar5;
}



// ===== 800a5104 FUN_800a5104 =====

undefined8
FUN_800a5104(uint param_1,uint param_2,uint param_3,uint param_4,uint param_5,uint param_6)

{
  if ((uint)(param_6 < param_2) + (param_1 ^ 0x80000000) <= (param_5 ^ 0x80000000)) {
    param_5 = param_1;
    param_6 = param_2;
  }
  if ((param_5 ^ 0x80000000) < (uint)(param_6 < param_4) + (param_3 ^ 0x80000000)) {
    return CONCAT44(param_3,param_4);
  }
  return CONCAT44(param_5,param_6);
}



// ===== 800a5160 FUN_800a5160 =====

void FUN_800a5160(void)

{
  FUN_80097da4();
  FUN_800ac3d4();
  return;
}



// ===== 800a5188 FUN_800a5188 =====

int FUN_800a5188(void)

{
  uint uVar1;
  
  FUN_80097da4();
  uVar1 = FUN_800ac3f8();
  return (int)(uVar1 - 1) % 6;
}



// ===== 800a51d0 FUN_800a51d0 =====

void FUN_800a51d0(void)

{
  FUN_80097da4();
  FUN_800ac3f8();
  return;
}



// ===== 800a51f8 FUN_800a51f8 =====

uint FUN_800a51f8(undefined4 param_1,uint param_2)

{
  char cVar3;
  uint uVar1;
  byte bVar4;
  int iVar2;
  double dVar5;
  char local_28;
  char local_27 [3];
  uint local_24;
  uint local_20;
  uint local_1c;
  uint local_18 [4];
  
  if ((int)param_2 < 0) {
    param_2 = FUN_800a7460();
  }
  switch(param_1) {
  default:
    uVar1 = 0;
    break;
  case 1:
    uVar1 = (uint)(ushort)(&DAT_8049b000)[param_2 * 0x1c];
    break;
  case 2:
    uVar1 = (uint)*(ushort *)(&DAT_8049b002 + param_2 * 0x38);
    break;
  case 3:
    bVar4 = FUN_800a6954(param_2);
    uVar1 = (uint)bVar4;
    break;
  case 4:
    bVar4 = FUN_800a69a4(param_2);
    uVar1 = (uint)bVar4;
    break;
  case 5:
    iVar2 = FUN_80097da4();
    uVar1 = FUN_80215188(*(char **)(iVar2 + 0x60),param_2);
    break;
  case 6:
    iVar2 = FUN_800a4040();
    FUN_801191c4(iVar2,param_2,local_27,(undefined1 *)0x0);
    uVar1 = (uint)local_27[0];
    break;
  case 7:
    iVar2 = FUN_800a4040();
    FUN_801191c4(iVar2,param_2,(undefined1 *)0x0,&local_28);
    uVar1 = (uint)local_28;
    break;
  case 8:
    iVar2 = FUN_80097da4();
    iVar2 = FUN_80215140(*(int *)(iVar2 + 0x60),param_2);
    if (iVar2 == 0) {
      iVar2 = FUN_80097da4();
      if (*(int *)(*(int *)(iVar2 + 0x60) + 0x58) == 0) {
        uVar1 = 0xf4;
      }
      else {
        iVar2 = FUN_80097da4();
        cVar3 = FUN_8021353c(*(int *)(iVar2 + 0x60),param_2);
        if (cVar3 == '\0') {
          uVar1 = 0xf4;
        }
        else {
          iVar2 = FUN_80097da4();
          uVar1 = FUN_802151d0(*(int *)(iVar2 + 0x60),param_2);
          if ((int)uVar1 < 0) {
            uVar1 = 0xf4;
          }
        }
      }
    }
    else {
      uVar1 = 0xe7;
    }
    break;
  case 9:
    dVar5 = FUN_800a4630(param_2);
    uVar1 = (uint)dVar5;
    break;
  case 10:
    uVar1 = (byte)(&DAT_8049b037)[param_2 * 0x38] >> 1 & 1;
    break;
  case 0xb:
    uVar1 = (byte)(&DAT_8049b037)[param_2 * 0x38] >> 2 & 1;
    break;
  case 0xc:
    uVar1 = (byte)(&DAT_8049b037)[param_2 * 0x38] >> 3 & 1;
    break;
  case 0xf:
    uVar1 = (uint)DAT_80492820;
    break;
  case 0x10:
    uVar1 = FUN_800a5160();
    break;
  case 0x11:
    uVar1 = FUN_800a5188();
    break;
  case 0x12:
    uVar1 = FUN_800a51d0();
    break;
  case 0x13:
    uVar1 = (uint)DAT_80492824;
    break;
  case 0x14:
    uVar1 = (uint)DAT_80492825;
    break;
  case 0x15:
    uVar1 = FUN_800a77f8();
    break;
  case 0x16:
    uVar1 = (uint)DAT_80492b98;
    break;
  case 0x17:
    uVar1 = DAT_80499090;
    break;
  case 0x18:
    uVar1 = (uint)DAT_8049908e;
    break;
  case 0x19:
    uVar1 = DAT_80499178;
    break;
  case 0x1a:
    uVar1 = (uint)DAT_80492836;
    break;
  case 0x1b:
    uVar1 = (uint)DAT_80492b9a;
    break;
  case 0x1c:
    uVar1 = (uint)DAT_80492b99;
    break;
  case 0x1d:
    bVar4 = FUN_8013f72c();
    uVar1 = (uint)bVar4;
    break;
  case 0x1e:
    bVar4 = FUN_8013f7b8();
    uVar1 = (uint)bVar4;
    break;
  case 0x1f:
    bVar4 = FUN_8013f844();
    uVar1 = (uint)bVar4;
    break;
  case 0x20:
    bVar4 = FUN_8013f8d0();
    uVar1 = (uint)bVar4;
    break;
  case 0x21:
    uVar1 = FUN_800a74e4(0xffffffff,0xffffffff);
    if (-1 < (int)uVar1) {
      uVar1 = uVar1 + 10;
    }
    break;
  case 0x22:
    uVar1 = FUN_800a7528(0xffffffff,0xffffffff);
    if (-1 < (int)uVar1) {
      if (uVar1 == 0x1f) {
        uVar1 = 0x1f;
      }
      uVar1 = uVar1 + 1000;
    }
    break;
  case 0x23:
    iVar2 = FUN_80097da4();
    FUN_800ac41c(*(undefined4 *)(iVar2 + 0x4c),local_18,(int *)&local_1c);
    uVar1 = FUN_800a74e4(local_18[0],local_1c);
    if (-1 < (int)uVar1) {
      uVar1 = uVar1 + 10;
    }
    break;
  case 0x24:
    iVar2 = FUN_80097da4();
    FUN_800ac41c(*(undefined4 *)(iVar2 + 0x4c),&local_20,(int *)&local_24);
    uVar1 = FUN_800a7528(local_20,local_24);
    if (-1 < (int)uVar1) {
      uVar1 = uVar1 + 1000;
    }
    break;
  case 0x25:
    iVar2 = FUN_80097da4();
    uVar1 = *(uint *)(*(int *)(iVar2 + 0x20) + 0xc);
    break;
  case 0x26:
    iVar2 = FUN_80097da4();
    uVar1 = *(uint *)(*(int *)(iVar2 + 0x20) + 0x14);
    break;
  case 0x27:
    iVar2 = FUN_80097da4();
    uVar1 = *(uint *)(*(int *)(iVar2 + 0x20) + 0x10);
    break;
  case 0x28:
    iVar2 = FUN_80097da4();
    uVar1 = *(uint *)(*(int *)(iVar2 + 0x4c) + 4);
    break;
  case 0x29:
    uVar1 = DAT_80571190;
    break;
  case 0x2a:
    uVar1 = countLeadingZeros(DAT_8049dfa8 - 1);
    uVar1 = -(uVar1 >> 5) >> 0x1f;
    break;
  case 0x2b:
    uVar1 = countLeadingZeros(DAT_8049dfa9 - 1);
    uVar1 = uVar1 >> 5;
    break;
  case 0x2c:
    bVar4 = FUN_800c9458(-0x7fb62080);
    uVar1 = (uint)bVar4;
    break;
  case 0x2d:
    uVar1 = DAT_80492b80;
    break;
  case 0x2e:
    uVar1 = DAT_80492b84;
    break;
  case 0x2f:
    uVar1 = DAT_80492b88;
    break;
  case 0x30:
    uVar1 = (uint)DAT_80492b92;
    break;
  case 0x31:
    if ((int)uRam80571144 < 0x46) {
      uVar1 = uRam80571144;
      if (uRam80571144 == 0xffffffff) {
        uVar1 = 0xffffffff;
      }
    }
    else {
      uVar1 = 0xffffffff;
    }
    break;
  case 0x32:
    if (uRam80571144 == 0xffffffff) {
      uVar1 = 1;
    }
    else {
      uVar1 = 0;
    }
    break;
  case 0x33:
    iVar2 = FUN_80097da4();
    uVar1 = *(uint *)(*(int *)(iVar2 + 0x4c) + 0x40);
    break;
  case 0x34:
    iVar2 = FUN_80097da4();
    uVar1 = *(uint *)(*(int *)(iVar2 + 0x4c) + 0x48);
    break;
  case 0x35:
    iVar2 = FUN_80097da4();
    uVar1 = *(uint *)(*(int *)(iVar2 + 0x4c) + 0x44);
    break;
  case 0x36:
    uVar1 = DAT_80571184;
    break;
  case 0x37:
    if (DAT_805706e0 == 4) {
      if (*(int *)(DAT_8057110c + 0xc) == 0xd) {
        uVar1 = 1;
      }
      else {
        uVar1 = 0;
      }
    }
    else {
      uVar1 = 0;
    }
    break;
  case 0x38:
    iVar2 = FUN_8014d9a4(0x36);
    if (iVar2 == 0) {
      uVar1 = 0x21;
    }
    else {
      uVar1 = DAT_8049b738;
    }
    break;
  case 0x3b:
    uVar1 = (uint)DAT_80499098;
    break;
  case 0x3c:
    uVar1 = (uint)DAT_80499080;
    break;
  case 0x3d:
    uVar1 = (uint)DAT_80499099;
    break;
  case 0x3e:
    uVar1 = (uint)DAT_8049909a;
    break;
  case 0x3f:
    uVar1 = (uint)DAT_8049909b;
    break;
  case 0x40:
    uVar1 = (uint)DAT_8049909c;
    break;
  case 0x41:
    uVar1 = (uint)DAT_80499099 + DAT_8049e140;
    if ((int)uVar1 < 1) {
      uVar1 = 0;
    }
    if (0x3e6 < (int)uVar1) {
      uVar1 = 999;
    }
    if ((int)uVar1 < 0) {
      uVar1 = 0;
    }
    uVar1 = uVar1 & 0xffff;
    break;
  case 0x42:
    uVar1 = (uint)DAT_8049909a + DAT_8049e144;
    if ((int)uVar1 < 1) {
      uVar1 = 0;
    }
    if (0x3e6 < (int)uVar1) {
      uVar1 = 999;
    }
    if ((int)uVar1 < 0) {
      uVar1 = 0;
    }
    uVar1 = uVar1 & 0xffff;
    break;
  case 0x43:
    uVar1 = (uint)DAT_8049909b + DAT_8049e148;
    if ((int)uVar1 < 1) {
      uVar1 = 0;
    }
    if (0x3e6 < (int)uVar1) {
      uVar1 = 999;
    }
    if ((int)uVar1 < 0) {
      uVar1 = 0;
    }
    uVar1 = uVar1 & 0xffff;
    break;
  case 0x44:
    uVar1 = (uint)DAT_80499088 + DAT_8049e14c;
    if ((int)uVar1 < 1) {
      uVar1 = 0;
    }
    if (0xfffe < (int)uVar1) {
      uVar1 = 0xffff;
    }
    if ((int)uVar1 < 1) {
      uVar1 = 100;
    }
    uVar1 = (uVar1 & 0xffff) / 100;
    break;
  case 0x45:
    uVar1 = DAT_8049908a / 100;
    break;
  case 0x46:
    uVar1 = DAT_8049908c / 100;
    break;
  case 0x47:
    uVar1 = FUN_800c845c(-0x7fb63b00);
    break;
  case 0x48:
    uVar1 = (uint)DAT_8049912a;
    break;
  case 0x49:
    uVar1 = (uint)DAT_80499131;
    break;
  case 0x4a:
    uVar1 = (uint)DAT_80499130;
    break;
  case 0x4b:
    if (DAT_8049912e == '\x1e') {
      uVar1 = 1;
    }
    else if (DAT_8049912e == '\x1f') {
      uVar1 = 2;
    }
    else {
      uVar1 = 0;
    }
    break;
  case 0x4c:
    uVar1 = DAT_80499094 & 1;
    break;
  case 0x4d:
    uVar1 = DAT_80499094 >> 1 & 1;
    break;
  case 0x4e:
    uVar1 = DAT_80499094 >> 2 & 1;
    break;
  case 0x4f:
    uVar1 = DAT_80499094 >> 3 & 1;
    break;
  case 0x50:
    uVar1 = DAT_80499094 >> 4 & 1;
    break;
  case 0x51:
    uVar1 = DAT_80499094 >> 6 & 1;
    break;
  case 0x52:
    uVar1 = (uint)DAT_804990ac;
    break;
  case 0x53:
    uVar1 = (uint)DAT_804990ad;
    break;
  case 0x54:
    uVar1 = (uint)DAT_804990ae;
    break;
  case 0x55:
    uVar1 = (uint)DAT_804990af;
    break;
  case 0x56:
    uVar1 = (uint)DAT_804990b0;
    break;
  case 0x57:
    uVar1 = (uint)DAT_804990b1;
    break;
  case 0x58:
    uVar1 = (uint)DAT_804990b2;
    break;
  case 0x59:
    uVar1 = (uint)DAT_804990b3;
    break;
  case 0x5a:
    uVar1 = (uint)DAT_804990b4;
    break;
  case 0x5b:
    uVar1 = (uint)DAT_804990b5;
    break;
  case 0x66:
    uVar1 = FUN_800a4710(0x66);
    break;
  case 0x67:
    uVar1 = FUN_800a4710(0x67);
    break;
  case 0x68:
    uVar1 = FUN_800a4710(0x68);
    break;
  case 0x69:
    uVar1 = FUN_800a4710(0x69);
    break;
  case 0x6a:
    uVar1 = FUN_800a4710(0x6a);
    break;
  case 0x6b:
    uVar1 = FUN_800a4710(0x6b);
    break;
  case 0x6c:
    uVar1 = FUN_800a4710(0x6c);
    break;
  case 0x6d:
    uVar1 = FUN_800a4710(0x6d);
    break;
  case 0x6e:
    uVar1 = FUN_800a4710(0x6e);
    break;
  case 0x6f:
    uVar1 = FUN_800a4710(0x6f);
    break;
  case 0x70:
    uVar1 = (uint)DAT_804990a0;
    break;
  case 0x71:
    uVar1 = (uint)DAT_804990a1;
    break;
  case 0x72:
    uVar1 = (uint)DAT_804990a2;
    break;
  case 0x73:
    uVar1 = (uint)DAT_804990a3;
    break;
  case 0x74:
    uVar1 = (uint)DAT_804990a0 + DAT_8049e150;
    if ((int)uVar1 < 1) {
      uVar1 = 0;
    }
    if (0x62 < (int)uVar1) {
      uVar1 = 99;
    }
    if ((int)uVar1 < 0) {
      uVar1 = 0;
    }
    uVar1 = uVar1 & 0xff;
    break;
  case 0x75:
    uVar1 = (uint)DAT_804990a1 + DAT_8049e154;
    if ((int)uVar1 < 1) {
      uVar1 = 0;
    }
    if (0x62 < (int)uVar1) {
      uVar1 = 99;
    }
    if ((int)uVar1 < 0) {
      uVar1 = 0;
    }
    uVar1 = uVar1 & 0xff;
    break;
  case 0x76:
    uVar1 = (uint)DAT_804990a2 + DAT_8049e158;
    if ((int)uVar1 < 1) {
      uVar1 = 0;
    }
    if (0x62 < (int)uVar1) {
      uVar1 = 99;
    }
    if ((int)uVar1 < 0) {
      uVar1 = 0;
    }
    uVar1 = uVar1 & 0xff;
    break;
  case 0x77:
    uVar1 = (uint)DAT_804990a3 + DAT_8049e15c;
    if ((int)uVar1 < 1) {
      uVar1 = 0;
    }
    if (0x62 < (int)uVar1) {
      uVar1 = 99;
    }
    if ((int)uVar1 < 0) {
      uVar1 = 0;
    }
    uVar1 = uVar1 & 0xff;
    break;
  case 0x78:
    uVar1 = (uint)DAT_804990a0 + DAT_8049e160;
    if ((int)uVar1 < 1) {
      uVar1 = 0;
    }
    if (0x62 < (int)uVar1) {
      uVar1 = 99;
    }
    if ((int)uVar1 < 0) {
      uVar1 = 0;
    }
    uVar1 = uVar1 & 0xff;
    break;
  case 0x79:
    uVar1 = (uint)DAT_804990a1 + DAT_8049e164;
    if ((int)uVar1 < 1) {
      uVar1 = 0;
    }
    if (0x62 < (int)uVar1) {
      uVar1 = 99;
    }
    if ((int)uVar1 < 0) {
      uVar1 = 0;
    }
    uVar1 = uVar1 & 0xff;
    break;
  case 0x7a:
    uVar1 = (uint)DAT_804990a2 + DAT_8049e168;
    if ((int)uVar1 < 1) {
      uVar1 = 0;
    }
    if (0x62 < (int)uVar1) {
      uVar1 = 99;
    }
    if ((int)uVar1 < 0) {
      uVar1 = 0;
    }
    uVar1 = uVar1 & 0xff;
    break;
  case 0x7b:
    uVar1 = (uint)DAT_804990a3 + DAT_8049e16c;
    if ((int)uVar1 < 1) {
      uVar1 = 0;
    }
    if (0x62 < (int)uVar1) {
      uVar1 = 99;
    }
    if ((int)uVar1 < 0) {
      uVar1 = 0;
    }
    uVar1 = uVar1 & 0xff;
    break;
  case 0x7c:
    uVar1 = FUN_8013c7fc(0);
    break;
  case 0x7d:
    uVar1 = FUN_8013c7fc(1);
    break;
  case 0x7e:
    uVar1 = FUN_8013c7fc(2);
    break;
  case 0x7f:
    uVar1 = FUN_8013c7fc(3);
    break;
  case 0x80:
    uVar1 = FUN_8013c7fc(4);
    break;
  case 0x81:
    uVar1 = FUN_8013c7fc(5);
    break;
  case 0x84:
    uVar1 = (uint)DAT_80492830;
    break;
  case 0x85:
    uVar1 = (uint)DAT_80492831;
    break;
  case 0x86:
    uVar1 = (uint)DAT_80492832;
    break;
  case 0x87:
    uVar1 = (uint)DAT_80492833;
    break;
  case 0x88:
    if (DAT_80499430 == 0x1e) {
      return 0;
    }
    if (DAT_80499430 == 0x3c) {
      return 1;
    }
  case 0x89:
    if (DAT_80499524 == 0x1e) {
      uVar1 = 1;
    }
    else {
      if (DAT_80499524 < 0x1e) {
        if (DAT_80499524 == 0) {
          return 0;
        }
      }
      else if (DAT_80499524 == 0x3c) {
        return 2;
      }
      uVar1 = 0;
    }
    break;
  case 0x8a:
    if (DAT_80492834 == '\0') {
      uVar1 = 0;
    }
    else {
      uVar1 = 1;
    }
  }
  return uVar1;
}



// ===== 800a5f14 FUN_800a5f14 =====

int FUN_800a5f14(int param_1)

{
  int *piVar1;
  undefined4 *puVar2;
  
  puVar2 = DAT_8046ad74;
  do {
    if (puVar2 == (undefined4 *)0x0) {
      return 0;
    }
    piVar1 = puVar2 + 2;
    puVar2 = (undefined4 *)*puVar2;
  } while (param_1 != *(int *)(*piVar1 + 0x154));
  return *piVar1;
}



// ===== 800a5f50 FUN_800a5f50 =====

undefined4 * FUN_800a5f50(undefined4 *param_1)

{
  param_1[2] = 0;
  param_1[3] = 0;
  FUN_800a62cc(param_1);
  return param_1;
}



// ===== 800a5f8c FUN_800a5f8c =====

undefined4 * FUN_800a5f8c(undefined4 *param_1,int param_2)

{
  int *piVar1;
  
  if ((param_1 != (undefined4 *)0x0) && (FUN_800a62cc(param_1), 0 < param_2)) {
    piVar1 = (int *)FUN_80097e5c();
    if (piVar1[4] == 0) {
      if (piVar1[8] == 0) {
        FUN_80040e98(*piVar1,(int)param_1);
      }
      else {
        FUN_80094ec0((int)(piVar1 + 9),(int)param_1);
      }
    }
    else {
      FUN_80040e98(*piVar1,(int)param_1);
    }
  }
  return param_1;
}



// ===== 800a6034 FUN_800a6034 =====

void FUN_800a6034(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 undefined4 *param_9,int *param_10,int param_11)

{
  undefined4 in_r10;
  
  FUN_800a605c(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,param_10,
               param_11,1,0,0,0,in_r10);
  return;
}



// ===== 800a6048 FUN_800a6048 =====

void FUN_800a6048(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 undefined4 *param_9,int *param_10,int param_11)

{
  undefined4 in_r10;
  
  FUN_800a605c(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,param_10,
               param_11,0,0,0,0,in_r10);
  return;
}



// ===== 800a605c FUN_800a605c =====

undefined4
FUN_800a605c(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
            undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
            undefined4 *param_9,int *param_10,int param_11,int param_12,int param_13,uint param_14,
            int param_15,undefined4 param_16)

{
  uint uVar1;
  uint uVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int *piVar7;
  undefined8 uVar8;
  undefined8 extraout_f1;
  undefined8 extraout_f1_00;
  undefined1 *local_38;
  undefined4 *local_34;
  uint local_30;
  uint local_2c;
  
  iVar4 = param_13;
  uVar2 = param_14;
  iVar5 = param_15;
  uVar8 = FUN_800a62cc(param_9);
  local_2c = thunk_FUN_80037178(param_11);
  local_38 = (undefined1 *)0x0;
  iVar6 = 0;
  local_34 = (undefined4 *)0xffffffff;
  if (param_13 == 0) {
    local_30 = 0;
  }
  else {
    local_30 = param_14 & 0xffffffe0;
    iVar6 = param_14 - local_30;
    local_2c = param_15 + iVar6 + 0x1fU & 0xffffffe0;
  }
  uVar1 = local_2c;
  if (param_12 == 0) {
    local_38 = &LAB_800a6480;
    local_34 = param_9;
  }
  if (local_2c == 0) {
    piVar7 = (int *)0x0;
  }
  else if (param_10[4] == 0) {
    if (param_10[8] == 0) {
      piVar7 = (int *)FUN_80040cd8(*param_10,local_2c,param_10[3],param_10 + 6);
      uVar8 = extraout_f1_00;
    }
    else {
      piVar7 = (int *)FUN_80094e80((int)(param_10 + 9),0x20,local_2c);
    }
  }
  else {
    piVar7 = (int *)FUN_80040db8(*param_10,local_2c,param_10[3],param_10 + 6);
    uVar8 = extraout_f1;
  }
  if (piVar7 == (int *)0x0) {
    FUN_800a62cc(param_9);
    uVar3 = 0;
  }
  else {
    if (param_13 == 0) {
      FUN_80050da4(uVar8,param_2,param_3,param_4,param_5,param_6,param_7,param_8,piVar7,param_11,
                   param_12,local_38,local_34,uVar2,iVar5,param_16);
    }
    else {
      FUN_80050e08(uVar8,param_2,param_3,param_4,param_5,param_6,param_7,param_8,piVar7,param_11,
                   param_12,&local_38,iVar4,uVar2,iVar5,param_16);
    }
    uVar2 = countLeadingZeros(param_12);
    *param_9 = param_10;
    uVar3 = 1;
    param_9[2] = piVar7;
    param_9[1] = uVar1;
    param_9[4] = iVar6;
    param_9[3] = uVar2 >> 5;
  }
  return uVar3;
}



// ===== 800a61ec FUN_800a61ec =====

undefined4 FUN_800a61ec(undefined4 *param_1,int *param_2,int param_3)

{
  int iVar1;
  undefined4 uVar2;
  
  FUN_800a62cc(param_1);
  if (param_2 == (int *)0x0) {
    uVar2 = 0;
  }
  else {
    if (param_3 == 0) {
      iVar1 = 0;
    }
    else if (param_2[4] == 0) {
      if (param_2[8] == 0) {
        iVar1 = FUN_80040cd8(*param_2,param_3,param_2[3],param_2 + 6);
      }
      else {
        iVar1 = FUN_80094e80((int)(param_2 + 9),0x20,param_3);
      }
    }
    else {
      iVar1 = FUN_80040db8(*param_2,param_3,param_2[3],param_2 + 6);
    }
    if (iVar1 == 0) {
      uVar2 = 0;
    }
    else {
      *param_1 = param_2;
      uVar2 = 1;
      param_1[2] = iVar1;
      param_1[1] = param_3;
    }
  }
  return uVar2;
}



// ===== 800a62cc FUN_800a62cc =====

void FUN_800a62cc(undefined4 *param_1)

{
  int *piVar1;
  int iVar2;
  
  if (param_1[2] != 0) {
    if (param_1[3] != 0) {
      while (param_1[3] != 0) {
        FUN_802301e8(0,DAT_800000f8 / 4000);
      }
    }
    iVar2 = param_1[2];
    piVar1 = (int *)FUN_800a63cc(param_1);
    if (piVar1[4] == 0) {
      if (piVar1[8] == 0) {
        FUN_80040e98(*piVar1,iVar2);
      }
      else {
        FUN_80094ec0((int)(piVar1 + 9),iVar2);
      }
    }
    else {
      FUN_80040e98(*piVar1,iVar2);
    }
  }
  param_1[2] = 0;
  *param_1 = 0;
  param_1[1] = 0;
  param_1[3] = 0;
  param_1[4] = 0;
  return;
}



// ===== 800a63cc FUN_800a63cc =====

undefined4 FUN_800a63cc(undefined4 *param_1)

{
  return *param_1;
}



// ===== 800a63d4 FUN_800a63d4 =====

int FUN_800a63d4(int param_1)

{
  return *(int *)(param_1 + 8) + *(int *)(param_1 + 0x10);
}



// ===== 800a63e4 thunk_FUN_800a63d4 =====

int thunk_FUN_800a63d4(int param_1)

{
  return *(int *)(param_1 + 8) + *(int *)(param_1 + 0x10);
}



// ===== 800a63e8 FUN_800a63e8 =====

int FUN_800a63e8(int param_1)

{
  return *(int *)(param_1 + 4) - *(int *)(param_1 + 0x10);
}



// ===== 800a63f8 FUN_800a63f8 =====

uint FUN_800a63f8(int param_1)

{
  uint uVar1;
  int iVar2;
  
  iVar2 = FUN_800a63d4(param_1);
  uVar1 = countLeadingZeros(iVar2);
  return uVar1 >> 5;
}



// ===== 800a6420 FUN_800a6420 =====

undefined4 FUN_800a6420(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  uVar2 = 0;
  iVar1 = FUN_800a63d4(param_1);
  if ((iVar1 != 0) && (iVar1 = FUN_800a6478(param_1), iVar1 == 0)) {
    uVar2 = 1;
  }
  return uVar2;
}



// ===== 800a6478 FUN_800a6478 =====

undefined4 FUN_800a6478(int param_1)

{
  return *(undefined4 *)(param_1 + 0xc);
}



// ===== 800a648c FUN_800a648c =====

uint FUN_800a648c(void)

{
  uint uVar1;
  
  uVar1 = countLeadingZeros(DAT_80571100 + -1);
  return uVar1 >> 5;
}



// ===== 800a64ac FUN_800a64ac =====

/* WARNING: Removing unreachable block (ram,0x800a6844) */
/* WARNING: Removing unreachable block (ram,0x800a64bc) */

int FUN_800a64ac(float *param_1)

{
  float fVar1;
  double dVar2;
  double dVar3;
  double dVar4;
  double dVar5;
  double in_f31;
  double in_ps31_1;
  float local_38;
  float local_34;
  float local_30;
  float local_2c;
  float local_28;
  float local_24;
  float local_8;
  float fStack_4;
  
  local_8 = (float)in_f31;
  fStack_4 = (float)in_ps31_1;
  local_30 = FLOAT_80572ad8;
  local_34 = FLOAT_80572ad8;
  local_38 = FLOAT_80572ad8;
  FUN_802343e4(param_1,&local_38);
  dVar3 = thunk_FUN_8025f2dc((double)local_38,(double)local_30);
  if ((float)dVar3 <= FLOAT_80572b0c) {
    dVar3 = thunk_FUN_8025f2dc((double)local_38,(double)local_30);
    if (FLOAT_80572b14 < (float)dVar3) {
      dVar3 = thunk_FUN_8025f2dc((double)local_38,(double)local_30);
      dVar3 = (double)(float)dVar3;
    }
    else {
      dVar3 = thunk_FUN_8025f2dc((double)local_38,(double)local_30);
      dVar3 = (double)(FLOAT_80572b10 + (float)dVar3);
    }
  }
  else {
    dVar3 = thunk_FUN_8025f2dc((double)local_38,(double)local_30);
    dVar3 = (double)((float)dVar3 - FLOAT_80572b10);
  }
  local_24 = FLOAT_80572ad8;
  local_28 = FLOAT_80572ad8;
  local_2c = FLOAT_80572ad8;
  FUN_802343e4((float *)&DAT_804890d4,&local_2c);
  dVar4 = thunk_FUN_8025f2dc((double)local_2c,(double)local_24);
  if ((float)dVar4 <= FLOAT_80572b0c) {
    dVar4 = thunk_FUN_8025f2dc((double)local_2c,(double)local_24);
    if (FLOAT_80572b14 < (float)dVar4) {
      dVar4 = thunk_FUN_8025f2dc((double)local_2c,(double)local_24);
      dVar4 = (double)(float)dVar4;
    }
    else {
      dVar4 = thunk_FUN_8025f2dc((double)local_2c,(double)local_24);
      dVar4 = (double)(FLOAT_80572b10 + (float)dVar4);
    }
  }
  else {
    dVar4 = thunk_FUN_8025f2dc((double)local_2c,(double)local_24);
    dVar4 = (double)((float)dVar4 - FLOAT_80572b10);
  }
  if (dVar3 <= (double)FLOAT_80572b0c) {
    if ((double)FLOAT_80572b14 < dVar3) {
      dVar5 = dVar3;
    }
    else {
      dVar5 = (double)(float)((double)FLOAT_80572b10 + dVar3);
    }
  }
  else {
    dVar5 = (double)(float)(dVar3 - (double)FLOAT_80572b10);
  }
  dVar5 = (double)(float)(dVar5 - dVar4);
  if (dVar5 <= (double)FLOAT_80572b0c) {
    if (dVar5 < (double)FLOAT_80572b14) {
      dVar5 = (double)(float)(dVar5 + (double)FLOAT_80572b10);
    }
  }
  else {
    dVar5 = (double)(float)(dVar5 - (double)FLOAT_80572b10);
  }
  dVar2 = (double)FLOAT_80572b0c;
  if (dVar5 <= dVar2) {
    if (dVar3 <= dVar2) {
      if ((double)FLOAT_80572b14 < dVar3) {
        dVar5 = dVar3;
      }
      else {
        dVar5 = (double)(float)((double)FLOAT_80572b10 + dVar3);
      }
    }
    else {
      dVar5 = (double)(float)(dVar3 - (double)FLOAT_80572b10);
    }
    dVar5 = (double)(float)(dVar5 - dVar4);
    if (dVar5 <= (double)FLOAT_80572b0c) {
      if (dVar5 < (double)FLOAT_80572b14) {
        dVar5 = (double)(float)(dVar5 + (double)FLOAT_80572b10);
      }
    }
    else {
      dVar5 = (double)(float)(dVar5 - (double)FLOAT_80572b10);
    }
    dVar2 = (double)FLOAT_80572b14;
    if (dVar2 < dVar5) {
      if (dVar3 <= (double)FLOAT_80572b0c) {
        if (dVar3 <= dVar2) {
          dVar3 = (double)(float)((double)FLOAT_80572b10 + dVar3);
        }
      }
      else {
        dVar3 = (double)(float)(dVar3 - (double)FLOAT_80572b10);
      }
      fVar1 = (float)(dVar3 - dVar4);
      if (fVar1 <= FLOAT_80572b0c) {
        if (fVar1 < FLOAT_80572b14) {
          fVar1 = fVar1 + FLOAT_80572b10;
        }
      }
      else {
        fVar1 = fVar1 - FLOAT_80572b10;
      }
    }
    else {
      if (dVar3 <= (double)FLOAT_80572b0c) {
        if (dVar3 <= dVar2) {
          dVar3 = (double)(float)((double)FLOAT_80572b10 + dVar3);
        }
      }
      else {
        dVar3 = (double)(float)(dVar3 - (double)FLOAT_80572b10);
      }
      fVar1 = (float)(dVar3 - dVar4);
      if (fVar1 <= FLOAT_80572b0c) {
        if (fVar1 < FLOAT_80572b14) {
          fVar1 = fVar1 + FLOAT_80572b10;
        }
      }
      else {
        fVar1 = fVar1 - FLOAT_80572b10;
      }
      fVar1 = FLOAT_80572b10 + fVar1;
    }
  }
  else {
    if (dVar3 <= dVar2) {
      if (dVar3 <= (double)FLOAT_80572b14) {
        dVar3 = (double)(float)((double)FLOAT_80572b10 + dVar3);
      }
    }
    else {
      dVar3 = (double)(float)(dVar3 - (double)FLOAT_80572b10);
    }
    fVar1 = (float)(dVar3 - dVar4);
    if (fVar1 <= FLOAT_80572b0c) {
      if (fVar1 < FLOAT_80572b14) {
        fVar1 = fVar1 + FLOAT_80572b10;
      }
    }
    else {
      fVar1 = fVar1 - FLOAT_80572b10;
    }
    fVar1 = fVar1 - FLOAT_80572b10;
  }
  fVar1 = (FLOAT_80572b18 * fVar1) / FLOAT_80572b0c;
  if (fVar1 < FLOAT_80572ad8) {
    fVar1 = fVar1 + FLOAT_80572b1c;
  }
  return (int)fVar1;
}



// ===== 800a685c FUN_800a685c =====

double FUN_800a685c(uint param_1)

{
  return (double)((FLOAT_80572b0c *
                  (float)((double)CONCAT44(0x43300000,param_1 ^ 0x80000000) - DOUBLE_80572b20)) /
                 FLOAT_80572b18);
}



// ===== 800a6894 FUN_800a6894 =====

int FUN_800a6894(int param_1)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  
  puVar3 = DAT_8046adec;
  do {
    if (puVar3 == (undefined4 *)0x0) {
      return 0;
    }
    puVar2 = (undefined4 *)*puVar3;
    iVar1 = puVar3[2];
    puVar3 = puVar2;
  } while ((DAT_805706e8 != *(int *)(iVar1 + 0x7c)) || (param_1 != *(int *)(iVar1 + 0xf4)));
  return iVar1;
}



// ===== 800a68e0 FUN_800a68e0 =====

undefined4 FUN_800a68e0(int param_1)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0xf8);
  if (((((iVar1 == 0xb) || (iVar1 == 0xc)) || (iVar1 == 0xd)) ||
      ((((iVar1 == 0xe || (iVar1 == 0xf)) ||
        ((iVar1 == 0x10 || ((iVar1 == 0x11 || (iVar1 == 0x13)))))) || (iVar1 == 0x14)))) ||
     (((iVar1 == 0x15 || (iVar1 == 0x3a)) || (iVar1 == 0x46)))) {
    return 1;
  }
  return 0;
}



// ===== 800a6954 FUN_800a6954 =====

undefined1 FUN_800a6954(int param_1)

{
  int iVar1;
  undefined1 uVar2;
  
  iVar1 = FUN_800a4500(param_1);
  if (iVar1 == 0) {
    uVar2 = (&DAT_8049b035)[param_1 * 0x38];
  }
  else {
    uVar2 = *(undefined1 *)(iVar1 + 0x204);
  }
  return uVar2;
}



// ===== 800a69a4 FUN_800a69a4 =====

undefined1 FUN_800a69a4(uint param_1)

{
  int iVar1;
  undefined1 uVar2;
  
  iVar1 = FUN_800a7488();
  if (iVar1 == 0x50) {
    uVar2 = 0;
  }
  else {
    iVar1 = FUN_800a4500(param_1);
    if (iVar1 == 0) {
      iVar1 = FUN_8020e584(param_1);
      if (iVar1 == 0) {
        uVar2 = (&DAT_8049b036)[param_1 * 0x38];
      }
      else {
        uVar2 = 0;
      }
    }
    else {
      uVar2 = *(undefined1 *)(iVar1 + 0x205);
    }
  }
  return uVar2;
}



// ===== 800a6a24 FUN_800a6a24 =====

undefined4 FUN_800a6a24(uint *param_1,uint param_2,int param_3)

{
  uint uVar1;
  undefined4 uVar2;
  undefined *puVar3;
  byte *pbVar4;
  uint uVar5;
  
  uVar1 = FUN_800a39fc();
  if (uVar1 < param_2 + param_3) {
    uVar2 = 0;
  }
  else {
    puVar3 = FUN_800a3a04();
    uVar1 = 0;
    uVar5 = 0x80 >> (param_2 & 7) & 0xff;
    pbVar4 = puVar3 + (param_2 >> 3);
    for (; param_3 != 0; param_3 = param_3 + -1) {
      uVar1 = uVar1 << 1;
      if ((uVar5 & *pbVar4) != 0) {
        uVar1 = uVar1 | 1;
      }
      uVar5 = uVar5 >> 1;
      if (uVar5 == 0) {
        uVar5 = 0x80;
        pbVar4 = pbVar4 + 1;
      }
    }
    *param_1 = uVar1;
    uVar2 = 1;
  }
  return uVar2;
}



// ===== 800a6adc FUN_800a6adc =====

undefined4 FUN_800a6adc(uint *param_1,uint param_2,int param_3,char param_4)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  uint local_18 [3];
  
  iVar1 = FUN_800a6a24(local_18,param_2,param_3);
  if (iVar1 == 0) {
    uVar2 = 0;
  }
  else {
    if (param_4 != '\0') {
      uVar3 = 1 << param_3 + -1;
      if ((uVar3 & local_18[0]) != 0) {
        local_18[0] = ~(local_18[0] & ~uVar3) + 1;
      }
    }
    uVar2 = 1;
    *param_1 = local_18[0];
  }
  return uVar2;
}



// ===== 800a6b80 FUN_800a6b80 =====

undefined4 FUN_800a6b80(uint param_1,uint param_2,int param_3)

{
  uint uVar1;
  undefined4 uVar2;
  int iVar3;
  undefined *puVar4;
  byte *pbVar5;
  uint uVar6;
  uint local_18 [3];
  
  uVar1 = FUN_800a39fc();
  if (param_2 + param_3 < uVar1) {
    if (param_1 < 0x80000000) {
      uVar1 = (1 << param_3) - 1;
      if (param_1 < uVar1) {
        uVar1 = param_1;
      }
    }
    else {
      uVar1 = 0;
    }
    uVar6 = uVar1;
    if (param_2 < 0x687) {
      local_18[0] = FUN_8009abbc(param_2,param_3,0);
      iVar3 = FUN_80258684((int)local_18,-0x7fcad6e8,0x2f7,8,&LAB_800a6b70);
      if (iVar3 == 0) {
        return 1;
      }
      uVar6 = *(uint *)(iVar3 + 4);
      if (uVar1 < *(uint *)(iVar3 + 4)) {
        uVar6 = uVar1;
      }
    }
    puVar4 = FUN_800a3a04();
    uVar1 = 0x80 >> (param_2 & 7) & 0xff;
    pbVar5 = puVar4 + (param_2 >> 3);
    for (iVar3 = param_3; iVar3 != 0; iVar3 = iVar3 + -1) {
      if ((uVar6 & 1 << param_3 + -1) == 0) {
        *pbVar5 = *pbVar5 & ~(byte)uVar1;
      }
      else {
        *pbVar5 = *pbVar5 | (byte)uVar1;
      }
      uVar1 = uVar1 >> 1;
      if (uVar1 == 0) {
        uVar1 = 0x80;
        pbVar5 = pbVar5 + 1;
      }
      param_3 = param_3 + -1;
    }
    uVar2 = 1;
  }
  else {
    uVar2 = 0;
  }
  return uVar2;
}



// ===== 800a6ce0 FUN_800a6ce0 =====

void FUN_800a6ce0(uint param_1,uint param_2,int param_3,char param_4)

{
  if (param_4 != '\0') {
    param_1 = param_1 & 0xffff7fff | 1 << param_3 + -1 & 0xffU;
  }
  FUN_800a6b80(param_1,param_2,param_3);
  return;
}



// ===== 800a6d04 FUN_800a6d04 =====

void FUN_800a6d04(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int param_9,int param_10,uint param_11,undefined4 param_12,undefined4 param_13,
                 undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  int iVar1;
  
  iVar1 = FUN_80097da4();
  FUN_8010c69c(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
               *(int **)(iVar1 + 0x54),param_9,param_10,param_11,param_13,param_14,param_15,param_16
              );
  return;
}



// ===== 800a6d5c FUN_800a6d5c =====

bool FUN_800a6d5c(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int param_9,uint param_10,undefined4 param_11,undefined4 param_12,
                 undefined4 param_13,undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  undefined4 *puVar1;
  uint uVar2;
  undefined4 uVar3;
  
  puVar1 = (undefined4 *)FUN_80097da4();
  uVar3 = 0;
  uVar2 = FUN_800a3090((undefined4 *)*puVar1,param_9,param_10,0);
  if (uVar2 != 0) {
    FUN_800a6d04(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,param_10,
                 uVar2,uVar3,param_13,param_14,param_15,param_16);
  }
  return uVar2 != 0;
}



// ===== 800a6dcc FUN_800a6dcc =====

undefined4
FUN_800a6dcc(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
            undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,int param_9,
            uint param_10,int param_11,undefined4 param_12,undefined4 param_13,undefined4 param_14,
            undefined4 param_15,undefined4 param_16)

{
  int iVar1;
  undefined4 *puVar2;
  int *piVar3;
  
  puVar2 = (undefined4 *)FUN_80097da4();
  piVar3 = (int *)*puVar2;
  puVar2 = FUN_800a2e3c(piVar3,param_9,param_10);
  iVar1 = piVar3[0xcc0];
  while( true ) {
    if (iVar1 == 0) {
      return 0;
    }
    if (*piVar3 == param_11) break;
    piVar3 = piVar3 + 0x22;
    iVar1 = iVar1 + -1;
  }
  FUN_800a6d04(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,(int)puVar2,
               piVar3[0x21],param_12,param_13,param_14,param_15,param_16);
  return 1;
}



// ===== 800a6e60 FUN_800a6e60 =====

void FUN_800a6e60(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int param_9,int param_10,uint param_11,uint *param_12,undefined4 param_13,
                 undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  if (param_12 == (uint *)0x0) {
    FUN_800a6d04(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,param_10,
                 param_11,0,param_13,param_14,param_15,param_16);
    return;
  }
  *param_12 = param_11;
  return;
}



// ===== 800a6e74 FUN_800a6e74 =====

undefined4 *
FUN_800a6e74(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
            undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,int param_9,
            uint param_10,undefined *param_11,int param_12,int param_13,int param_14,int param_15,
            uint *param_16)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  uint *puVar6;
  uint uVar7;
  undefined4 *puVar8;
  uint uVar9;
  int iVar10;
  undefined4 *puVar11;
  undefined8 extraout_f1;
  
  iVar10 = -0x80000000;
  uVar9 = 0;
  iVar3 = param_13;
  iVar4 = param_14;
  iVar5 = param_15;
  puVar6 = param_16;
  puVar1 = (undefined4 *)FUN_80097da4();
  puVar1 = (undefined4 *)*puVar1;
  puVar11 = FUN_800a2e3c(puVar1,param_9,param_10);
  puVar8 = puVar1;
  for (uVar7 = 0; uVar7 < (uint)puVar1[0xcc0]; uVar7 = uVar7 + 1) {
    if (param_11 == (undefined *)0x0) {
      iVar2 = FUN_802592d8(param_13,(int)puVar8,param_12 << 2);
      if (iVar2 == 0) {
        param_1 = FUN_800a6e60(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                               param_9,param_10,puVar8[0x21],param_16,iVar3,iVar4,iVar5,puVar6);
joined_r0x800a6f60:
        puVar11 = (undefined4 *)0x1;
        if (param_14 == 0) break;
      }
    }
    else {
      iVar2 = (*(code *)param_11)(param_13,puVar8,puVar8[0x20]);
      param_1 = extraout_f1;
      if (param_15 == 0) {
        if (iVar2 != 0) {
          param_1 = FUN_800a6e60(extraout_f1,param_2,param_3,param_4,param_5,param_6,param_7,param_8
                                 ,param_9,param_10,puVar8[0x21],param_16,iVar3,iVar4,iVar5,puVar6);
          goto joined_r0x800a6f60;
        }
      }
      else if (iVar10 < iVar2) {
        uVar9 = puVar8[0x21];
        puVar11 = (undefined4 *)0x1;
        iVar10 = iVar2;
      }
    }
    puVar8 = puVar8 + 0x22;
  }
  if ((param_15 != 0) && (uVar9 != 0)) {
    FUN_800a6e60(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,param_10,
                 uVar9,param_16,iVar3,iVar4,iVar5,puVar6);
  }
  return puVar11;
}



// ===== 800a6fcc FUN_800a6fcc =====

void FUN_800a6fcc(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int param_9,uint param_10,undefined *param_11,int param_12,undefined4 param_13,
                 undefined4 param_14,undefined4 param_15,undefined4 param_16,undefined4 param_17)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  byte in_cr1;
  int local_108;
  uint local_104;
  undefined *local_100;
  int local_fc;
  undefined4 local_f8;
  undefined4 local_f4;
  undefined4 local_f0;
  undefined4 local_ec;
  undefined8 local_e8;
  undefined8 local_e0;
  undefined8 local_d8;
  undefined8 local_d0;
  undefined8 local_c8;
  undefined8 local_c0;
  undefined8 local_b8;
  undefined8 local_b0;
  char local_a8 [4];
  undefined4 *local_a4;
  int *local_a0;
  int local_98 [32];
  
  if ((bool)(in_cr1 >> 1 & 1)) {
    local_e8 = param_1;
    local_e0 = param_2;
    local_d8 = param_3;
    local_d0 = param_4;
    local_c8 = param_5;
    local_c0 = param_6;
    local_b8 = param_7;
    local_b0 = param_8;
  }
  local_a4 = &param_17;
  local_a0 = &local_108;
  piVar3 = local_98;
  local_a8[0] = '\x04';
  local_a8[1] = '\0';
  local_a8[2] = '\0';
  local_a8[3] = '\0';
  local_108 = param_9;
  local_104 = param_10;
  local_100 = param_11;
  local_fc = param_12;
  local_f8 = param_13;
  local_f4 = param_14;
  local_f0 = param_15;
  local_ec = param_16;
  for (iVar2 = 0; iVar2 < param_12; iVar2 = iVar2 + 1) {
    piVar1 = FUN_802550f0(local_a8,1);
    *piVar3 = *piVar1;
    piVar3 = piVar3 + 1;
  }
  FUN_800a6e74(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,param_10,
               param_11,param_12,(int)local_98,0,0,(uint *)0x0);
  return;
}



// ===== 800a70b0 FUN_800a70b0 =====

void FUN_800a70b0(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int param_9,uint param_10,undefined *param_11,int param_12,undefined4 param_13,
                 undefined4 param_14,undefined4 param_15,undefined4 param_16,undefined4 param_17)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  byte in_cr1;
  int local_108;
  uint local_104;
  undefined *local_100;
  int local_fc;
  undefined4 local_f8;
  undefined4 local_f4;
  undefined4 local_f0;
  undefined4 local_ec;
  undefined8 local_e8;
  undefined8 local_e0;
  undefined8 local_d8;
  undefined8 local_d0;
  undefined8 local_c8;
  undefined8 local_c0;
  undefined8 local_b8;
  undefined8 local_b0;
  char local_a8 [4];
  undefined4 *local_a4;
  int *local_a0;
  int local_98 [32];
  
  if ((bool)(in_cr1 >> 1 & 1)) {
    local_e8 = param_1;
    local_e0 = param_2;
    local_d8 = param_3;
    local_d0 = param_4;
    local_c8 = param_5;
    local_c0 = param_6;
    local_b8 = param_7;
    local_b0 = param_8;
  }
  local_a4 = &param_17;
  local_a0 = &local_108;
  piVar3 = local_98;
  local_a8[0] = '\x04';
  local_a8[1] = '\0';
  local_a8[2] = '\0';
  local_a8[3] = '\0';
  local_108 = param_9;
  local_104 = param_10;
  local_100 = param_11;
  local_fc = param_12;
  local_f8 = param_13;
  local_f4 = param_14;
  local_f0 = param_15;
  local_ec = param_16;
  for (iVar2 = 0; iVar2 < param_12; iVar2 = iVar2 + 1) {
    piVar1 = FUN_802550f0(local_a8,1);
    *piVar3 = *piVar1;
    piVar3 = piVar3 + 1;
  }
  FUN_800a6e74(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,param_10,
               param_11,param_12,(int)local_98,1,0,(uint *)0x0);
  return;
}



// ===== 800a7194 FUN_800a7194 =====

void FUN_800a7194(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int param_9,uint param_10,int param_11,int param_12)

{
  FUN_800a6e74(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,param_10,
               (undefined *)0x0,param_12,param_11,0,0,(uint *)0x0);
  return;
}



// ===== 800a71ac FUN_800a71ac =====

bool FUN_800a71ac(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int param_9,uint param_10,undefined4 param_11,undefined4 param_12,
                 undefined4 param_13,undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  undefined4 *puVar1;
  uint uVar2;
  
  puVar1 = (undefined4 *)FUN_80097da4();
  uVar2 = FUN_800a3090((undefined4 *)*puVar1,param_9,param_10,param_11);
  if (uVar2 != 0) {
    FUN_800a6d04(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,param_10,
                 uVar2,param_11,param_13,param_14,param_15,param_16);
  }
  return uVar2 != 0;
}



// ===== 800a7228 FUN_800a7228 =====

void FUN_800a7228(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int param_9,uint param_10,undefined *param_11,int param_12,undefined4 param_13,
                 undefined4 param_14,undefined4 param_15,undefined4 param_16,undefined4 param_17)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  byte in_cr1;
  int local_108;
  uint local_104;
  undefined *local_100;
  int local_fc;
  undefined4 local_f8;
  undefined4 local_f4;
  undefined4 local_f0;
  undefined4 local_ec;
  undefined8 local_e8;
  undefined8 local_e0;
  undefined8 local_d8;
  undefined8 local_d0;
  undefined8 local_c8;
  undefined8 local_c0;
  undefined8 local_b8;
  undefined8 local_b0;
  char local_a8 [4];
  undefined4 *local_a4;
  int *local_a0;
  int local_98 [32];
  
  if ((bool)(in_cr1 >> 1 & 1)) {
    local_e8 = param_1;
    local_e0 = param_2;
    local_d8 = param_3;
    local_d0 = param_4;
    local_c8 = param_5;
    local_c0 = param_6;
    local_b8 = param_7;
    local_b0 = param_8;
  }
  local_a4 = &param_17;
  local_a0 = &local_108;
  piVar3 = local_98;
  local_a8[0] = '\x04';
  local_a8[1] = '\0';
  local_a8[2] = '\0';
  local_a8[3] = '\0';
  local_108 = param_9;
  local_104 = param_10;
  local_100 = param_11;
  local_fc = param_12;
  local_f8 = param_13;
  local_f4 = param_14;
  local_f0 = param_15;
  local_ec = param_16;
  for (iVar2 = 0; iVar2 < param_12; iVar2 = iVar2 + 1) {
    piVar1 = FUN_802550f0(local_a8,1);
    *piVar3 = *piVar1;
    piVar3 = piVar3 + 1;
  }
  FUN_800a6e74(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,param_10,
               param_11,param_12,(int)local_98,0,1,(uint *)0x0);
  return;
}



// ===== 800a730c FUN_800a730c =====

void FUN_800a730c(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int param_9,uint param_10)

{
  FUN_800a6e74(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,param_10,
               (undefined *)0x0,0,0,1,0,(uint *)0x0);
  return;
}



// ===== 800a7328 FUN_800a7328 =====

uint FUN_800a7328(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int param_9,uint param_10,undefined *param_11,int param_12,undefined4 param_13,
                 undefined4 param_14,undefined4 param_15,undefined4 param_16,undefined4 param_17)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  byte in_cr1;
  int local_108;
  uint local_104;
  undefined *local_100;
  int local_fc;
  undefined4 local_f8;
  undefined4 local_f4;
  undefined4 local_f0;
  undefined4 local_ec;
  undefined8 local_e8;
  undefined8 local_e0;
  undefined8 local_d8;
  undefined8 local_d0;
  undefined8 local_c8;
  undefined8 local_c0;
  undefined8 local_b8;
  undefined8 local_b0;
  uint local_a8;
  char local_a4 [4];
  undefined4 *local_a0;
  int *local_9c;
  int local_98 [32];
  
  if ((bool)(in_cr1 >> 1 & 1)) {
    local_e8 = param_1;
    local_e0 = param_2;
    local_d8 = param_3;
    local_d0 = param_4;
    local_c8 = param_5;
    local_c0 = param_6;
    local_b8 = param_7;
    local_b0 = param_8;
  }
  local_a0 = &param_17;
  local_9c = &local_108;
  piVar3 = local_98;
  local_a4[0] = '\x04';
  local_a4[1] = '\0';
  local_a4[2] = '\0';
  local_a4[3] = '\0';
  local_108 = param_9;
  local_104 = param_10;
  local_100 = param_11;
  local_fc = param_12;
  local_f8 = param_13;
  local_f4 = param_14;
  local_f0 = param_15;
  local_ec = param_16;
  for (iVar2 = 0; iVar2 < param_12; iVar2 = iVar2 + 1) {
    piVar1 = FUN_802550f0(local_a4,1);
    *piVar3 = *piVar1;
    piVar3 = piVar3 + 1;
  }
  local_a8 = 0;
  FUN_800a6e74(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,param_10,
               param_11,param_12,(int)local_98,0,1,&local_a8);
  return local_a8;
}



// ===== 800a7418 FUN_800a7418 =====

void FUN_800a7418(int param_1,uint param_2)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)FUN_80097da4();
  FUN_800a3008((undefined4 *)*puVar1,param_1,param_2);
  return;
}



// ===== 800a7460 FUN_800a7460 =====

void FUN_800a7460(void)

{
  int *piVar1;
  
  piVar1 = (int *)FUN_80097da4();
  FUN_800a3570(*piVar1);
  return;
}



// ===== 800a7488 FUN_800a7488 =====

int FUN_800a7488(void)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = (int *)FUN_80097da4();
  iVar2 = FUN_800a3578(*piVar1);
  if (iVar2 == 0x53) {
    iVar2 = 4;
  }
  return iVar2;
}



// ===== 800a74bc FUN_800a74bc =====

undefined4 FUN_800a74bc(void)

{
  int iVar1;
  
  iVar1 = FUN_80097da4();
  return *(undefined4 *)(*(int *)(iVar1 + 0x20) + 0xc);
}



// ===== 800a74e4 FUN_800a74e4 =====

void FUN_800a74e4(uint param_1,uint param_2)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)FUN_800a4040();
  FUN_80118cd8(puVar1,param_1,param_2);
  return;
}



// ===== 800a7528 FUN_800a7528 =====

void FUN_800a7528(uint param_1,uint param_2)

{
  int iVar1;
  
  iVar1 = FUN_800a4040();
  FUN_80118da4(iVar1,param_1,param_2);
  return;
}



// ===== 800a756c FUN_800a756c =====

void FUN_800a756c(int param_1)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)FUN_800a4040();
  FUN_80119084(puVar1,param_1);
  return;
}



// ===== 800a75a0 FUN_800a75a0 =====

int FUN_800a75a0(int param_1,uint param_2)

{
  int iVar1;
  ushort *puVar2;
  byte bVar3;
  int *piVar4;
  byte *pbVar5;
  byte local_38 [4];
  int local_34 [9];
  
  if (param_1 < 0x21) {
    local_34[3] = FUN_800a4048();
    local_34[3] = local_34[3] + param_1 * 0x10;
    pbVar5 = local_38;
    iVar1 = 0;
    local_34[6] = 0;
    local_34[4] = *(undefined4 *)(local_34[3] + 4);
    local_34[5] = *(undefined4 *)(local_34[3] + 8);
    local_38[0] = DAT_80572b28;
    local_38[1] = *(undefined1 *)(local_34[3] + 0xc);
    local_38[2] = *(undefined1 *)(local_34[3] + 0xd);
    local_34[0] = DAT_80337ba4;
    local_34[1] = DAT_80337ba8;
    local_34[2] = DAT_80337bac;
    for (piVar4 = local_34 + 3; puVar2 = (ushort *)*piVar4, puVar2 != (ushort *)0x0;
        piVar4 = piVar4 + 1) {
      for (bVar3 = 0; bVar3 < *pbVar5; bVar3 = bVar3 + 1) {
        if (*puVar2 == param_2) {
          return local_34[iVar1];
        }
        puVar2 = puVar2 + 1;
      }
      pbVar5 = pbVar5 + 1;
      iVar1 = iVar1 + 1;
    }
    iVar1 = FUN_800a4048();
    puVar2 = *(ushort **)(iVar1 + 8);
    for (bVar3 = 0; bVar3 < *(byte *)(iVar1 + 0xd); bVar3 = bVar3 + 1) {
      if (*puVar2 == param_2) {
        return 0x186a3;
      }
      puVar2 = puVar2 + 1;
    }
    iVar1 = -1;
  }
  else {
    iVar1 = 0;
  }
  return iVar1;
}



// ===== 800a7710 FUN_800a7710 =====

int FUN_800a7710(int param_1,int param_2,uint param_3,undefined *param_4)

{
  int iVar1;
  uint uVar2;
  
  uVar2 = 0;
  while( true ) {
    if (param_3 <= uVar2) {
      return 0;
    }
    iVar1 = (*(code *)param_4)(param_1);
    if (iVar1 != 0) break;
    param_1 = param_1 + param_2;
    uVar2 = uVar2 + 1;
  }
  return param_1;
}



// ===== 800a7780 FUN_800a7780 =====

int FUN_800a7780(int param_1,int param_2,uint param_3,undefined *param_4,undefined4 param_5)

{
  int iVar1;
  uint uVar2;
  
  uVar2 = 0;
  while( true ) {
    if (param_3 <= uVar2) {
      return 0;
    }
    iVar1 = (*(code *)param_4)(param_1,param_5);
    if (iVar1 != 0) break;
    param_1 = param_1 + param_2;
    uVar2 = uVar2 + 1;
  }
  return param_1;
}



// ===== 800a77f8 FUN_800a77f8 =====

undefined4 FUN_800a77f8(void)

{
  uint uVar1;
  undefined4 uVar2;
  
  uVar1 = FUN_800a51f8(0x13,0xffffffff);
  if (((int)uVar1 < 6) || (0xb < (int)uVar1)) {
    if (((int)uVar1 < 0xc) || (0x11 < (int)uVar1)) {
      uVar2 = 2;
    }
    else {
      uVar2 = 1;
    }
  }
  else {
    uVar2 = 0;
  }
  return uVar2;
}



// ===== 800a7854 FUN_800a7854 =====

undefined4 FUN_800a7854(void)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = FUN_80097da4();
  if (*(int *)(*(int *)(iVar1 + 0x4c) + 0x10) == 0) {
    uVar2 = DAT_804863d8;
  }
  else {
    uVar2 = 0;
  }
  return uVar2;
}



// ===== 800a7894 FUN_800a7894 =====

void FUN_800a7894(void)

{
  int iVar1;
  
  iVar1 = FUN_80097da4();
  FUN_800ac03c(*(int *)(iVar1 + 0x4c));
  return;
}



// ===== 800a78bc FUN_800a78bc =====

void FUN_800a78bc(int param_1,int param_2)

{
  int iVar1;
  
  iVar1 = FUN_80097da4();
  FUN_800cdf5c(*(int *)(iVar1 + 0x50),param_1,param_2);
  return;
}



// ===== 800a7904 thunk_FUN_80118c38 =====

int thunk_FUN_80118c38(uint param_1)

{
  uint uVar1;
  int iVar2;
  
  uVar1 = FUN_80118bcc(param_1);
  if (uVar1 == 0) {
    iVar2 = 0;
  }
  else {
    iVar2 = FUN_800a63d4((int)(&DAT_804bc118 + param_1 * 0x18));
  }
  return iVar2;
}



// ===== 800a7908 thunk_FUN_80118be8 =====

int thunk_FUN_80118be8(uint param_1)

{
  uint uVar1;
  int iVar2;
  
  uVar1 = FUN_80118bcc(param_1);
  if (uVar1 == 0) {
    iVar2 = 0;
  }
  else {
    iVar2 = FUN_800a63e8((int)(&DAT_804bc118 + param_1 * 0x18));
  }
  return iVar2;
}



// ===== 800a790c FUN_800a790c =====

void FUN_800a790c(void)

{
  int iVar1;
  
  iVar1 = FUN_80097da4();
  FUN_800c96e8(*(int *)(iVar1 + 0x44));
  return;
}



// ===== 800a7934 FUN_800a7934 =====

void FUN_800a7934(uint param_1)

{
  int *piVar1;
  
  piVar1 = (int *)FUN_80097da4();
  FUN_800a3264(*piVar1,param_1);
  return;
}



// ===== 800a796c FUN_800a796c =====

void FUN_800a796c(undefined4 param_1,uint param_2)

{
  int *piVar1;
  
  piVar1 = (int *)FUN_80097da4();
  FUN_800a3220(*piVar1,param_1,param_2);
  return;
}



// ===== 800a79b4 FUN_800a79b4 =====

void FUN_800a79b4(undefined8 param_1,undefined8 param_2,int param_3)

{
  uint uVar1;
  
  uVar1 = FUN_800a51f8(1,0xffffffff);
  FUN_800a4914(param_1,param_2,1,uVar1 + param_3,-1);
  return;
}



// ===== 800a79fc FUN_800a79fc =====

void FUN_800a79fc(undefined8 param_1,undefined8 param_2,int param_3)

{
  uint uVar1;
  
  uVar1 = FUN_800a51f8(2,0xffffffff);
  FUN_800a4914(param_1,param_2,2,uVar1 + param_3,-1);
  return;
}



// ===== 800a7a44 FUN_800a7a44 =====

/* WARNING: Removing unreachable block (ram,0x800a7a50) */

int FUN_800a7a44(int param_1)

{
  int *piVar1;
  undefined4 *puVar2;
  
  if (DAT_80471a18 * 0x4150 == 0x7fb92738) {
    return 0;
  }
  puVar2 = *(undefined4 **)(&DAT_8046d8d0 + DAT_80471a18 * 0x4150);
  do {
    if (puVar2 == (undefined4 *)0x0) {
      return 0;
    }
    piVar1 = puVar2 + 2;
    puVar2 = (undefined4 *)*puVar2;
  } while (param_1 != *(int *)(*piVar1 + 0x84));
  return *piVar1;
}



// ===== 800a7aa8 FUN_800a7aa8 =====

void FUN_800a7aa8(int param_1)

{
  int *piVar1;
  
  piVar1 = (int *)FUN_80097da4();
  FUN_800a3580(*piVar1,param_1);
  return;
}



// ===== 800a7ae0 FUN_800a7ae0 =====

void FUN_800a7ae0(void)

{
  int *piVar1;
  
  piVar1 = (int *)FUN_80097da4();
  FUN_800a3598(*piVar1);
  return;
}



// ===== 800a7b08 FUN_800a7b08 =====

undefined4 FUN_800a7b08(int param_1)

{
  undefined4 uVar1;
  
  if (param_1 == 0) {
    return 1;
  }
  if ((param_1 < 0x21) && (-1 < param_1)) {
    uVar1 = FUN_80074e90(param_1);
    return uVar1;
  }
  return 0;
}



// ===== 800a7b34 FUN_800a7b34 =====

undefined4 FUN_800a7b34(int param_1)

{
  if (((&DAT_8049b036)[param_1 * 0x38] == '\x01') || ((&DAT_8049b036)[param_1 * 0x38] == '\x02')) {
    return 1;
  }
  return 0;
}



// ===== 800a7b68 FUN_800a7b68 =====

uint FUN_800a7b68(int param_1)

{
  int iVar1;
  uint uVar2;
  
  iVar1 = FUN_800a4500(param_1);
  if (iVar1 == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = *(byte *)(iVar1 + 0x205) - 1;
    uVar2 = (~uVar2 | 1) - (1 - uVar2 >> 1) >> 0x1f;
  }
  return uVar2;
}



// ===== 800a7bb8 FUN_800a7bb8 =====

void FUN_800a7bb8(int param_1,int param_2)

{
  int iVar1;
  
  if (param_2 == 0) {
    (&DAT_8049b036)[param_1 * 0x38] = 0;
  }
  else {
    iVar1 = FUN_800a7c1c(param_1);
    (&DAT_8049b036)[param_1 * 0x38] = (char)iVar1;
  }
  return;
}



// ===== 800a7c1c FUN_800a7c1c =====

int FUN_800a7c1c(int param_1)

{
  int iVar1;
  uint uVar2;
  
  if (param_1 == 0) {
    iVar1 = 1;
  }
  else {
    uVar2 = FUN_8014da9c(param_1,0xe);
    iVar1 = 1 - ((int)(-uVar2 | uVar2) >> 0x1f);
  }
  return iVar1;
}



// ===== 800a7c60 FUN_800a7c60 =====

void FUN_800a7c60(int param_1,int param_2)

{
  byte bVar1;
  bool bVar2;
  short sVar3;
  undefined1 uVar4;
  undefined1 uVar5;
  int *piVar6;
  undefined4 *puVar7;
  uint uVar8;
  ushort uVar9;
  int iVar10;
  int iVar11;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  
  piVar6 = (int *)FUN_800a4500(param_1);
  FUN_800a7bb8(param_1,param_2);
  if (piVar6 != (int *)0x0) {
    puVar7 = (undefined4 *)(**(code **)(*piVar6 + 0x28))(piVar6);
    local_24 = *puVar7;
    local_20 = puVar7[1];
    local_1c = puVar7[2];
    bVar1 = *(byte *)((int)piVar6 + 0x205);
    if (param_2 == 0) {
      uVar8 = 0;
    }
    else {
      uVar8 = FUN_800a7c1c(param_1);
    }
    if (bVar1 != uVar8) {
      if (param_1 == 0) {
        iVar11 = DAT_804863d8[0x298];
        DAT_804863d8[0x298] = 0;
        iVar10 = DAT_804863d8[0x223];
        DAT_804863d8[0x223] = 0;
        uVar5 = DAT_80499217;
        uVar4 = DAT_80499216;
        sVar3 = DAT_80499214;
        uVar9 = DAT_8049908a;
        uVar8 = DAT_804863d8[0x27];
        FUN_80065254((int)DAT_804863d8);
        (**(code **)(*DAT_804863d8 + 0x18))();
        (**(code **)(*DAT_804863d8 + 0x48))(DAT_804863d8,param_2 != 0,&local_24,&DAT_804890c8);
        DAT_804863d8[0x298] = iVar11;
        DAT_804863d8[0x223] = iVar10;
        if (0xfffe < uVar9) {
          uVar9 = 0xffff;
        }
        DAT_8049908a = uVar9;
        DAT_804863d8[0x27] =
             ((int)(uVar8 << 1 | uVar8 >> 0x1f) >> 0x1f & 1U) << 0x1e |
             DAT_804863d8[0x27] & 0xbfffffffU;
        if (sVar3 != 0x2e8) {
          bVar2 = true;
          if (((DAT_80499094 & 0x40) == 0) && (uVar8 = FUN_801a8f18(-0x7fb61ec0,0x40), uVar8 == 0))
          {
            bVar2 = false;
          }
          if (bVar2) {
            FUN_8008178c();
            DAT_80499214 = sVar3;
            DAT_80499216 = uVar4;
            DAT_80499217 = uVar5;
          }
        }
        if (DAT_804863d8[0x292] != 0) {
          *(int *)(DAT_804863d8[0x292] + 0x7c) = iVar11;
        }
      }
      else {
        FUN_800a4580(param_1);
        FUN_800a4340(param_1,&local_24);
      }
    }
  }
  return;
}



// ===== 800a7e80 FUN_800a7e80 =====

uint FUN_800a7e80(int param_1,uint param_2,uint param_3)

{
  uint uVar1;
  int iVar2;
  
  iVar2 = FUN_800a7528(param_2,param_3);
  if (param_1 == 0xd) {
    param_1 = 0xc;
  }
  uVar1 = countLeadingZeros(iVar2 - param_1);
  return uVar1 >> 5;
}



// ===== 800a7ecc FUN_800a7ecc =====

undefined4 FUN_800a7ecc(void)

{
  return 0;
}



// ===== 800a7ed4 FUN_800a7ed4 =====

undefined4 FUN_800a7ed4(void)

{
  return 0;
}



// ===== 800a7edc FUN_800a7edc =====

void FUN_800a7edc(void)

{
  DAT_8035410c = FLOAT_80572b30;
  DAT_80354110 = FLOAT_80572b34;
  DAT_80354114 = FLOAT_80572b38;
  DAT_80354120 = FLOAT_80572b3c;
  DAT_80354124 = FLOAT_80572b40;
  DAT_80354128 = FLOAT_80572b44;
  return;
}



// ===== 800a7f50 FUN_800a7f50 =====

/* WARNING: Removing unreachable block (ram,0x800a7ff0) */
/* WARNING: Removing unreachable block (ram,0x800a7fe8) */
/* WARNING: Removing unreachable block (ram,0x800a7f68) */
/* WARNING: Removing unreachable block (ram,0x800a7f60) */

undefined4 * FUN_800a7f50(int param_1)

{
  int iVar1;
  float *pfVar2;
  int *piVar3;
  double dVar4;
  double dVar5;
  
  dVar5 = (double)FLOAT_80572b48;
  pfVar2 = (float *)&DAT_8049e1c0;
  piVar3 = *(int **)(param_1 + 0x18);
  dVar4 = (double)*(float *)(*(int *)(param_1 + 0x1c) + 0x1c);
  for (iVar1 = 0; iVar1 < (int)(uint)*(ushort *)(param_1 + 0x16); iVar1 = iVar1 + 1) {
    if (*piVar3 == 0) {
      *pfVar2 = (float)dVar5;
    }
    else {
      (**(code **)(*piVar3 + 0x14))(dVar4,pfVar2);
    }
    piVar3 = piVar3 + 1;
    pfVar2 = pfVar2 + 1;
  }
  return &DAT_8049e1c0;
}



// ===== 800a8018 FUN_800a8018 =====

void FUN_800a8018(float *param_1,float *param_2)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  int iVar7;
  float fVar8;
  bool bVar9;
  double dVar10;
  
  fVar1 = *param_1;
  bVar9 = fVar1 < FLOAT_80572b50;
  param_2[0xe] = (float)((int)param_2[0xe] + 1);
  if ((bVar9) || (FLOAT_80572b54 < fVar1)) {
    fVar1 = param_2[6] * FLOAT_80572b58;
    param_2[6] = fVar1;
    *param_1 = fVar1 + param_2[9];
  }
  else {
    param_2[6] = fVar1 - param_2[9];
  }
  fVar1 = param_1[1];
  if ((fVar1 < FLOAT_80572b50) || (FLOAT_80572b54 < fVar1)) {
    fVar1 = param_2[7] * FLOAT_80572b58;
    param_2[7] = fVar1;
    param_1[1] = fVar1 + param_2[10];
  }
  else {
    param_2[7] = fVar1 - param_2[10];
  }
  fVar1 = param_1[2];
  if ((fVar1 < FLOAT_80572b50) || (FLOAT_80572b54 < fVar1)) {
    fVar1 = param_2[8] * FLOAT_80572b58;
    param_2[8] = fVar1;
    param_1[2] = fVar1 + param_2[0xb];
  }
  else {
    param_2[8] = fVar1 - param_2[0xb];
  }
  fVar6 = FLOAT_80572b60;
  fVar3 = param_2[3] * FLOAT_80572b5c;
  fVar4 = param_2[4] * FLOAT_80572b5c;
  fVar1 = param_1[1];
  fVar5 = param_2[5] * FLOAT_80572b5c;
  fVar8 = param_1[2];
  fVar2 = param_2[8];
  param_2[9] = *param_1;
  param_2[10] = fVar1;
  param_2[0xb] = fVar8;
  param_2[3] = fVar3;
  param_2[4] = fVar4;
  param_2[5] = fVar5;
  if (fVar2 < fVar6) {
    fVar2 = -fVar2;
  }
  fVar1 = -(fVar2 * fVar2 - FLOAT_80572b64);
  if (FLOAT_80572b60 < fVar1) {
    param_2[3] = fVar1 * param_2[6] + param_2[3];
    param_2[4] = fVar1 * param_2[7] + param_2[4];
  }
  fVar8 = FLOAT_80572b68;
  fVar1 = FLOAT_80572b60;
  param_2[5] = FLOAT_80572b60;
  param_2[0xc] = param_2[0xc] * fVar8;
  dVar10 = thunk_FUN_80262c78((double)(fVar1 * fVar1 +
                                      param_2[3] * param_2[3] + param_2[4] * param_2[4]));
  fVar1 = (float)dVar10;
  if ((FLOAT_80570718 <= fVar1) && (param_2[0xc] < fVar1)) {
    fVar8 = FLOAT_80572b64 / fVar1;
    param_2[0xc] = fVar1;
    param_2[0xe] = 0.0;
    *param_2 = fVar8 * param_2[3];
    param_2[1] = fVar8 * param_2[4];
    param_2[2] = fVar8 * param_2[5];
    dVar10 = thunk_FUN_8025f2dc((double)(fVar8 * param_2[4]),(double)(fVar8 * param_2[3]));
    fVar1 = (float)(int)(FLOAT_80572b6c * (float)dVar10);
    param_2[0xf] = fVar1;
    iVar7 = FUN_80258674((uint)fVar1);
    fVar8 = 4.2039e-45;
    if ((iVar7 < 0x4fff) &&
       (((fVar8 = 2.8026e-45, iVar7 < 0x3000 && (fVar8 = 1.4013e-45, iVar7 < 0x1001)) &&
        (fVar8 = 0.0, iVar7 < -0xffe)))) {
      fVar8 = -NAN;
    }
    if ((int)fVar1 < 0) {
      fVar8 = (float)((int)fVar8 + 4);
    }
    param_2[0xf] = fVar8;
  }
  return;
}



// ===== 800a82b8 FUN_800a82b8 =====

void FUN_800a82b8(float *param_1)

{
  byte bVar1;
  bool bVar2;
  bool bVar3;
  int iVar4;
  int local_48;
  float local_44;
  undefined4 local_40;
  undefined4 local_3c;
  float local_38;
  undefined4 local_34;
  undefined4 local_30;
  float local_2c;
  undefined4 local_28;
  undefined4 local_24;
  float local_20;
  undefined4 local_1c;
  undefined4 local_18;
  
  iVar4 = FUN_80043c58((uint)param_1[0x20],&local_48);
  do {
    iVar4 = iVar4 + -1;
    if (iVar4 < 0) {
      if ((int)param_1[0xd] < (int)param_1[0xe]) {
        param_1[0xf] = -NAN;
      }
      if ((int)param_1[0x1d] < (int)param_1[0x1e]) {
        param_1[0x1f] = -NAN;
      }
      return;
    }
    if (*(char *)(local_48 + 0x5d) == '\0') {
      bVar1 = *(byte *)(local_48 + 0x5f);
      if (bVar1 == 6) {
LAB_800a8338:
        bVar3 = false;
        bVar2 = false;
      }
      else {
        if (bVar1 < 6) {
          if (bVar1 != 3) {
            if (2 < bVar1) {
              bVar3 = true;
              bVar2 = true;
              goto LAB_800a833c;
            }
            if (bVar1 != 0) goto LAB_800a8328;
          }
          goto LAB_800a8338;
        }
        if (8 < bVar1) goto LAB_800a8338;
LAB_800a8328:
        bVar3 = true;
        bVar2 = false;
      }
LAB_800a833c:
      if (bVar3) {
        local_30 = *(undefined4 *)(local_48 + 0x14);
        local_34 = *(undefined4 *)(local_48 + 0x10);
        local_38 = *(float *)(local_48 + 0xc);
        local_20 = local_38;
        local_1c = local_34;
        local_18 = local_30;
        FUN_800a8018(&local_38,param_1);
      }
      if (bVar2) {
        local_3c = *(undefined4 *)(local_48 + 0x70);
        local_40 = *(undefined4 *)(local_48 + 0x6c);
        local_44 = *(float *)(local_48 + 0x68);
        local_2c = local_44;
        local_28 = local_40;
        local_24 = local_3c;
        FUN_800a8018(&local_44,param_1 + 0x10);
      }
    }
    local_48 = local_48 + 0x84;
  } while( true );
}



// ===== 800a8424 FUN_800a8424 =====

void FUN_800a8424(void)

{
  FUN_80079424();
  DAT_805711c8 = 0;
  FUN_80042ee4(1);
  DAT_803541bc = 0;
  DAT_803541b8 = 0xff;
  FUN_800a86b0();
  return;
}



// ===== 800a8474 RefreshPlayerInputPointers =====

/* Atualiza os ponteiros globais de input do jogador ativo: DAT_805711cc =
   GetPlayerInputStruct(DAT_805711c8). Le dev_type em +0x3F (0xFC): 1=nunchuk, 2=classic e prepara
   ponteiros de botoes/analog em 0x8035419c..0x803541bc. DAT_805711c8 e o indice do jogador atual;
   DAT_805711cc e o ponteiro da struct de input usada pelo jogo. */

void RefreshPlayerInputPointers(void)

{
  FUN_8007942c();
  DAT_805711cc = GetPlayerInputStruct(DAT_805711c8);
  if (DAT_805711cc[0x3f] == 1) {
    DAT_80354198 = DAT_805711cc + 1;
    DAT_803541a0 = DAT_805711cc + 2;
    DAT_803541a4 = DAT_805711cc + 3;
    DAT_803541bc = 1;
    DAT_8035419c = DAT_805711cc;
    FUN_802343a4((float *)&DAT_8049e2d0,(float *)(DAT_805711cc + 0xb),(float *)&DAT_8049e2d0);
    DAT_803541b8 = 1;
    FUN_800a82b8((float *)&DAT_8049e24c);
  }
  else if (DAT_805711cc[0x3f] == 2) {
    DAT_803541a8 = DAT_805711cc + 5;
    DAT_803541ac = DAT_805711cc + 4;
    DAT_803541b0 = DAT_805711cc + 6;
    DAT_803541b4 = DAT_805711cc + 7;
    DAT_803541bc = 1;
    FUN_802343a4((float *)&DAT_8049e2d0,(float *)(DAT_805711cc + 0xb),(float *)&DAT_8049e2d0);
    DAT_803541b8 = 2;
    DAT_8049e280 = 10;
    DAT_8049e288 = 0xffffffff;
    DAT_8049e2c0 = 10;
    DAT_8049e2c8 = 0xffffffff;
  }
  else {
    DAT_803541bc = 0;
    DAT_803541b8 = 0xff;
    DAT_8049e280 = 10;
    DAT_8049e288 = 0xffffffff;
    DAT_8049e2c0 = 10;
    DAT_8049e2c8 = 0xffffffff;
  }
  if (DAT_803541b8 == 0xff) {
    FUN_800a86b0();
  }
  else {
    FUN_800a86f0();
  }
  return;
}



// ===== 800a85e4 FUN_800a85e4 =====

void FUN_800a85e4(void)

{
  thunk_FUN_800431d0();
  DAT_8049e280 = 10;
  DAT_8049e288 = 0xffffffff;
  DAT_8049e2c0 = 10;
  DAT_8049e2c8 = 0xffffffff;
  return;
}



// ===== 800a8624 FUN_800a8624 =====

uint FUN_800a8624(uint param_1)

{
  uint uVar1;
  
  uVar1 = countLeadingZeros(DAT_8049e134 - 1);
  if (uVar1 >> 5 == 0) {
    return 0;
  }
  if (DAT_8049e288 == -1) {
    return 0;
  }
  return 1 << DAT_8049e288 & param_1;
}



// ===== 800a8674 FUN_800a8674 =====

uint FUN_800a8674(void)

{
  if (DAT_803541b8 == 1) {
    return (-DAT_8049e2c8 - 1U | DAT_8049e2c8 + 1U) >> 0x1f;
  }
  return 0;
}



// ===== 800a86b0 FUN_800a86b0 =====

void FUN_800a86b0(void)

{
  DAT_803541d0 = 0;
  DAT_803541d4 = 0;
  DAT_803541d1 = 0;
  DAT_803541d5 = 0;
  DAT_803541d2 = 0;
  DAT_803541d6 = 0;
  DAT_803541d3 = 0;
  DAT_803541d7 = 0;
  DAT_803541c4 = 0;
  DAT_803541c8 = 0;
  DAT_803541cc = 0;
  DAT_803541c0 = 0;
  return;
}



// ===== 800a86f0 FUN_800a86f0 =====

void FUN_800a86f0(void)

{
  char cVar1;
  undefined4 *puVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  
  uVar5 = 0;
  if (FLOAT_80572b70 < ABS(*(float *)(DAT_805711cc + 0x58))) {
    if (*(float *)(DAT_805711cc + 0x58) <= FLOAT_80572b60) {
      uVar5 = 8;
    }
    else {
      uVar5 = 2;
    }
  }
  if (FLOAT_80572b70 < ABS(*(float *)(DAT_805711cc + 0x5c))) {
    if (*(float *)(DAT_805711cc + 0x5c) <= FLOAT_80572b60) {
      uVar5 = uVar5 | 4;
    }
    else {
      uVar5 = uVar5 | 1;
    }
  }
  DAT_803541c4 = 0;
  DAT_803541c8 = 0;
  DAT_803541cc = 0;
  if (uVar5 == 0) {
    FUN_800a86b0();
  }
  else {
    puVar2 = &DAT_80354130;
    iVar3 = 0;
    iVar6 = 4;
    do {
      uVar4 = 1 << iVar3;
      if ((uVar5 & uVar4) == 0) {
        *(undefined1 *)(puVar2 + 0x28) = 0;
        *(undefined1 *)(puVar2 + 0x29) = 0;
      }
      else {
        if (*(byte *)(puVar2 + 0x28) < 0x10) {
          if (*(byte *)(puVar2 + 0x28) == 0) {
            DAT_803541c4 = DAT_803541c4 | uVar4;
            DAT_803541cc = DAT_803541cc | uVar4;
          }
          cVar1 = *(char *)(puVar2 + 0x28);
          *(char *)(puVar2 + 0x28) = cVar1 + '\x01';
          if (0xf < (byte)(cVar1 + 1U)) {
            DAT_803541cc = DAT_803541cc | uVar4;
          }
        }
        else {
          cVar1 = *(char *)(puVar2 + 0x29);
          *(char *)(puVar2 + 0x29) = cVar1 + '\x01';
          if (2 < (byte)(cVar1 + 1U)) {
            *(undefined1 *)(puVar2 + 0x29) = 0;
            DAT_803541cc = DAT_803541cc | uVar4;
          }
        }
        DAT_803541c8 = DAT_803541c8 | uVar4;
      }
      puVar2 = (undefined4 *)((int)puVar2 + 1);
      iVar3 = iVar3 + 1;
      iVar6 = iVar6 + -1;
    } while (iVar6 != 0);
  }
  DAT_803541c0 = uVar5;
  return;
}



// ===== 800a8870 FUN_800a8870 =====

void FUN_800a8870(void)

{
  float fVar1;
  int iVar2;
  float *pfVar3;
  uint uVar4;
  undefined1 uStack00000027;
  float local_58 [13];
  undefined4 local_24;
  undefined4 local_1c;
  float local_18 [5];
  
  fVar1 = FLOAT_80572b60;
  DAT_8049e24c = FLOAT_80572b60;
  DAT_8049e254 = FLOAT_80572b60;
  DAT_8049e250 = FLOAT_80572b60;
  DAT_8049e260 = FLOAT_80572b60;
  DAT_8049e25c = FLOAT_80572b60;
  DAT_8049e258 = FLOAT_80572b60;
  DAT_8049e26c = FLOAT_80572b60;
  DAT_8049e268 = FLOAT_80572b60;
  DAT_8049e264 = FLOAT_80572b60;
  DAT_8049e278 = FLOAT_80572b60;
  DAT_8049e274 = FLOAT_80572b60;
  DAT_8049e270 = FLOAT_80572b60;
  pfVar3 = (float *)&DAT_8049e28c;
  iVar2 = 1;
  do {
    pfVar3[2] = fVar1;
    pfVar3[1] = fVar1;
    *pfVar3 = fVar1;
    pfVar3[5] = fVar1;
    pfVar3[4] = fVar1;
    pfVar3[3] = fVar1;
    pfVar3[8] = fVar1;
    pfVar3[7] = fVar1;
    pfVar3[6] = fVar1;
    pfVar3[0xb] = fVar1;
    pfVar3[10] = fVar1;
    pfVar3[9] = fVar1;
    pfVar3 = pfVar3 + 0x10;
    iVar2 = iVar2 + -1;
  } while (iVar2 != 0);
  pfVar3 = local_58;
  if (pfVar3 < local_18) {
    uVar4 = (uint)(&uStack00000027 + -(int)pfVar3) >> 6;
    do {
      pfVar3[2] = FLOAT_80572b60;
      pfVar3[1] = FLOAT_80572b60;
      *pfVar3 = FLOAT_80572b60;
      pfVar3[5] = FLOAT_80572b60;
      pfVar3[4] = FLOAT_80572b60;
      pfVar3[3] = FLOAT_80572b60;
      pfVar3[8] = FLOAT_80572b60;
      pfVar3[7] = FLOAT_80572b60;
      pfVar3[6] = FLOAT_80572b60;
      pfVar3[0xb] = FLOAT_80572b60;
      pfVar3[10] = FLOAT_80572b60;
      pfVar3[9] = FLOAT_80572b60;
      pfVar3 = pfVar3 + 0x10;
      uVar4 = uVar4 - 1;
    } while (uVar4 != 0);
  }
  local_24 = 10;
  local_1c = 0xffffffff;
  local_18[0] = 0.0;
  FUN_802551b8(&DAT_8049e24c,FUN_800a8a08,(undefined4 *)&DAT_8049e240);
  DAT_8049e2d8 = FLOAT_80572b60;
  DAT_8049e2d4 = FLOAT_80572b60;
  DAT_8049e2d0 = FLOAT_80572b60;
  return;
}



// ===== 800a8a08 FUN_800a8a08 =====

int FUN_800a8a08(int param_1,int param_2)

{
  if ((param_1 != 0) && (0 < param_2)) {
    FUN_80040cd4();
  }
  return param_1;
}



// ===== 800a8a48 FUN_800a8a48 =====

void FUN_800a8a48(int param_1)

{
  float fVar1;
  
  fVar1 = FLOAT_80572b78;
  *(undefined4 *)(param_1 + 0x2b0) = 0;
  *(undefined4 *)(param_1 + 0x2b8) = 0;
  *(undefined4 *)(param_1 + 0x2b4) = 0;
  *(undefined4 *)(param_1 + 700) = 0;
  *(float *)(param_1 + 0x2e4) = fVar1;
  *(float *)(param_1 + 0x2e0) = fVar1;
  *(float *)(param_1 + 0x2dc) = fVar1;
  *(float *)(param_1 + 0x2d8) = fVar1;
  *(undefined4 *)(param_1 + 0x2e8) = 0;
  *(float *)(param_1 + 0x2f0) = fVar1;
  *(float *)(param_1 + 0x2ec) = fVar1;
  *(undefined4 *)(param_1 + 0x2f4) = 0;
  *(undefined4 *)(param_1 + 0x2f8) = 0;
  *(undefined4 *)(param_1 + 0x2fc) = 0;
  *(undefined4 *)(param_1 + 0x2c0) = 0;
  *(undefined4 *)(param_1 + 0x2c4) = 0;
  *(undefined4 *)(param_1 + 0x2c8) = 0;
  *(undefined4 *)(param_1 + 0x2cc) = 0;
  *(undefined4 *)(param_1 + 0x2d4) = 0;
  *(undefined4 *)(param_1 + 0x2d0) = 0;
  *(undefined4 *)(param_1 + 0x304) = 0;
  return;
}



// ===== 800a8aa8 FUN_800a8aa8 =====

void FUN_800a8aa8(int param_1)

{
  float fVar1;
  float fVar2;
  bool bVar3;
  
  fVar2 = FLOAT_80572b78;
  fVar1 = *(float *)(param_1 + 0x2f0) - FLOAT_80572b7c;
  bVar3 = fVar1 < FLOAT_80572b78;
  *(float *)(param_1 + 0x2f0) = fVar1;
  if (bVar3) {
    *(float *)(param_1 + 0x2f0) = fVar2;
  }
  fVar2 = FLOAT_80572b78;
  fVar1 = *(float *)(param_1 + 0x2ec) - FLOAT_80572b7c;
  bVar3 = FLOAT_80572b78 <= fVar1;
  *(float *)(param_1 + 0x2ec) = fVar1;
  if (bVar3) {
    return;
  }
  *(float *)(param_1 + 0x2ec) = fVar2;
  return;
}



// ===== 800a8aec FUN_800a8aec =====

void FUN_800a8aec(int param_1)

{
  int iVar1;
  float *pfVar2;
  bool bVar3;
  int iVar4;
  
  pfVar2 = *(float **)(param_1 + 0x2fc);
  if (pfVar2 == (float *)0x0) {
    return;
  }
  if (*(int *)(param_1 + 0x2e8) == 2) {
    return;
  }
  bVar3 = *(float *)(param_1 + 0x2ec) <= FLOAT_80572b78;
  iVar4 = 2;
  iVar1 = param_1;
  do {
    if (((pfVar2[2] != 0.0) && (*(float *)(param_1 + 0x2e0) <= pfVar2[1])) &&
       (*pfVar2 <= *(float *)(param_1 + 0x2e0))) {
      *(undefined4 *)(iVar1 + 0x2c0) = 1;
      if (pfVar2[2] == 1.4013e-45) {
        *(int *)(param_1 + 0x2d0) = *(int *)(param_1 + 0x2d0) + 1;
      }
      else if ((pfVar2[2] == 2.8026e-45) && (bVar3)) {
        *(int *)(param_1 + 0x2d4) = *(int *)(param_1 + 0x2d4) + 1;
      }
    }
    if (((pfVar2[0xb] != 0.0) && (*(float *)(param_1 + 0x2e0) <= pfVar2[10])) &&
       (pfVar2[9] <= *(float *)(param_1 + 0x2e0))) {
      *(undefined4 *)(iVar1 + 0x2c4) = 1;
      if (pfVar2[0xb] == 1.4013e-45) {
        *(int *)(param_1 + 0x2d0) = *(int *)(param_1 + 0x2d0) + 1;
      }
      else if ((pfVar2[0xb] == 2.8026e-45) && (bVar3)) {
        *(int *)(param_1 + 0x2d4) = *(int *)(param_1 + 0x2d4) + 1;
      }
    }
    iVar1 = iVar1 + 8;
    pfVar2 = pfVar2 + 0x12;
    iVar4 = iVar4 + -1;
  } while (iVar4 != 0);
  return;
}



// ===== 800a8c20 FUN_800a8c20 =====

void FUN_800a8c20(int param_1)

{
  *(undefined4 *)(param_1 + 0x2c0) = 0;
  *(undefined4 *)(param_1 + 0x2c4) = 0;
  *(undefined4 *)(param_1 + 0x2c8) = 0;
  *(undefined4 *)(param_1 + 0x2cc) = 0;
  *(undefined4 *)(param_1 + 0x2d0) = 0;
  *(undefined4 *)(param_1 + 0x2d4) = 0;
  return;
}



// ===== 800a8c40 FUN_800a8c40 =====

undefined4 FUN_800a8c40(int *param_1)

{
  undefined4 uVar1;
  float *pfVar2;
  int iVar3;
  int *piVar4;
  float local_88;
  float local_84;
  float local_80;
  float local_7c;
  float local_78;
  float local_74;
  undefined4 local_70;
  float local_6c;
  float local_68;
  float local_64;
  float local_60;
  undefined4 local_5c;
  undefined4 local_58;
  undefined4 local_54;
  float local_50;
  float local_4c;
  float local_48;
  float local_44;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  float local_30;
  float local_2c;
  float local_28;
  float local_24;
  float local_20;
  float local_1c;
  float local_18;
  undefined4 local_14;
  undefined4 local_10;
  int *local_c;
  
  piVar4 = (int *)param_1[0xbd];
  if ((float)param_1[0xb8] <= (float)piVar4[2]) {
    if (((float)param_1[0xb7] < -(float)(DOUBLE_80572b80 * (double)(float)piVar4[1])) ||
       ((float)(DOUBLE_80572b80 * (double)(float)piVar4[1]) < (float)param_1[0xb7])) {
      uVar1 = 0;
    }
    else {
      if (param_1[0xba] == 0) {
        param_1[0xba] = 1;
        pfVar2 = (float *)(**(code **)(*(int *)param_1[0x69] + 0x28))();
        local_7c = *pfVar2;
        local_78 = pfVar2[1];
        local_74 = pfVar2[2];
        local_60 = FLOAT_80572b78;
        local_64 = FLOAT_80572b78;
        local_68 = FLOAT_80572b78;
        local_28 = FLOAT_80572b78;
        local_2c = FLOAT_80572b78;
        local_30 = FLOAT_80572b78;
        local_70 = 0;
        local_5c = DAT_804890c8;
        local_58 = DAT_804890cc;
        local_54 = DAT_804890d0;
        local_3c = DAT_804890c8;
        local_38 = DAT_804890cc;
        local_34 = DAT_804890d0;
        local_14 = 0;
        local_10 = 0;
        local_6c = FLOAT_80572b88;
        local_18 = FLOAT_80572b78;
        local_1c = FLOAT_80572b78;
        local_20 = FLOAT_80572b78;
        local_24 = FLOAT_80572b78;
        local_44 = FLOAT_80572b78;
        local_48 = FLOAT_80572b78;
        local_4c = FLOAT_80572b78;
        local_50 = FLOAT_80572b78;
        local_c = param_1;
        pfVar2 = (float *)(**(code **)(*param_1 + 0x28))(param_1);
        local_88 = *pfVar2;
        local_80 = pfVar2[2];
        local_84 = FLOAT_80572b78;
        local_78 = FLOAT_80572b78;
        iVar3 = FUN_8008c458(&DAT_8046d8c8,&local_70,&local_7c,&local_88,param_1[0x2f],0xffff);
        if (iVar3 != 0) {
          param_1[0xba] = 2;
        }
      }
      if ((*piVar4 == 0) || (param_1[0xba] != 2)) {
        uVar1 = 1;
      }
      else {
        uVar1 = 0;
      }
    }
  }
  else {
    uVar1 = 0;
  }
  return uVar1;
}



// ===== 800a8e24 FUN_800a8e24 =====

void FUN_800a8e24(int *param_1)

{
  float *pfVar1;
  float *pfVar2;
  int *piVar3;
  double dVar4;
  float local_28;
  float local_24;
  float local_20;
  
  piVar3 = (int *)param_1[0x69];
  if (piVar3 != (int *)0x0) {
    pfVar1 = (float *)(**(code **)(*piVar3 + 0x28))(piVar3);
    pfVar2 = (float *)(**(code **)(*param_1 + 0x28))(param_1);
    local_28 = *pfVar2;
    local_24 = pfVar2[1];
    local_20 = pfVar2[2];
    FUN_802343a4(&local_28,pfVar1,&local_28);
    local_24 = FLOAT_80572b78;
    pfVar1 = (float *)(**(code **)(*piVar3 + 0x28))(piVar3);
    pfVar2 = (float *)(**(code **)(*param_1 + 0x28))(param_1);
    dVar4 = (double)FUN_8007eeac(param_1,pfVar2,pfVar1);
    param_1[0xb6] = (int)(float)dVar4;
    dVar4 = (double)(**(code **)(*param_1 + 0x2c))(param_1);
    dVar4 = (double)FUN_8007edd4((double)(float)((double)(float)param_1[0xb6] - dVar4));
    param_1[0xb7] = (int)(float)dVar4;
    dVar4 = FUN_80234440(&local_28);
    param_1[0xb8] = (int)(float)dVar4;
    dVar4 = (double)(**(code **)(*piVar3 + 0x2c))(piVar3);
    dVar4 = (double)FUN_8007edd4((double)(float)((double)(FLOAT_80572b90 + (float)param_1[0xb6]) -
                                                dVar4));
    param_1[0xb9] = (int)(float)dVar4;
    param_1[0xba] = 0;
  }
  return;
}



// ===== 800a8f70 FUN_800a8f70 =====

/* WARNING: Removing unreachable block (ram,0x800a9264) */
/* WARNING: Removing unreachable block (ram,0x800a8f80) */

undefined4 FUN_800a8f70(int *param_1)

{
  int iVar1;
  int iVar2;
  double dVar3;
  double dVar4;
  
  FUN_800a8c20((int)param_1);
  FUN_800a8e24(param_1);
  FUN_800a8aa8((int)param_1);
  iVar1 = FUN_800a8c40(param_1);
  if (iVar1 == 0) {
    iVar2 = (**(code **)(*param_1 + 0x140))(param_1);
    if (iVar2 != 0) {
      param_1[0xaf] = 1;
      param_1[0x69] = 0;
      return 0;
    }
    param_1[0xaf] = 0;
    param_1[0x69] = DAT_804863d8;
  }
  else {
    param_1[0xaf] = 2;
  }
  if (param_1[0xac] == 0) {
    return 1;
  }
  iVar2 = 0;
  if (iVar1 == 0) {
    iVar2 = 2;
  }
  else if (*(float *)param_1[0xbe] <= (float)param_1[0xb8]) {
    if ((float)param_1[0xb8] <= ((float *)param_1[0xbe])[1]) {
      param_1[0xc1] = 2;
    }
    else {
      param_1[0xc1] = 1;
    }
  }
  else {
    param_1[0xc1] = 0;
  }
  if (iVar2 == 0) {
    FUN_800a8aec((int)param_1);
    iVar1 = param_1[0xc1];
    iVar2 = 7;
    if (iVar1 == 1) {
      dVar4 = (double)*(float *)(param_1[0xc0] + 8);
      dVar3 = FUN_80040a00();
      if (dVar4 < (double)(float)((double)FLOAT_80572b94 * dVar3)) {
        if (param_1[0xb5] != 0) {
          dVar4 = (double)*(float *)(param_1[0xc0] + 4);
          dVar3 = FUN_80040a00();
          if ((double)(float)((double)FLOAT_80572b94 * dVar3) <= dVar4) {
            iVar2 = 3;
          }
        }
      }
      else {
        iVar2 = 5;
      }
    }
    else if (iVar1 < 1) {
      if (-1 < iVar1) {
        if (param_1[0xb4] != 0) {
          dVar4 = (double)*(float *)param_1[0xc0];
          dVar3 = FUN_80040a00();
          if ((double)(float)((double)FLOAT_80572b94 * dVar3) <= dVar4) {
            iVar2 = 4;
            goto LAB_800a925c;
          }
        }
        dVar4 = (double)*(float *)(param_1[0xc0] + 0xc);
        dVar3 = FUN_80040a00();
        if ((double)(float)((double)FLOAT_80572b94 * dVar3) <= dVar4) {
          iVar2 = 6;
        }
      }
    }
    else if (iVar1 < 3) {
      if (param_1[0xb4] != 0) {
        dVar4 = (double)*(float *)param_1[0xc0];
        dVar3 = FUN_80040a00();
        if ((double)(float)((double)FLOAT_80572b94 * dVar3) <= dVar4) {
          iVar2 = 4;
          goto LAB_800a925c;
        }
      }
      if (param_1[0xb5] != 0) {
        dVar4 = (double)*(float *)(param_1[0xc0] + 4);
        dVar3 = FUN_80040a00();
        if ((double)(float)((double)FLOAT_80572b94 * dVar3) <= dVar4) {
          iVar2 = 3;
          goto LAB_800a925c;
        }
      }
      dVar4 = (double)*(float *)(param_1[0xc0] + 8);
      dVar3 = FUN_80040a00();
      if (dVar4 < (double)(float)((double)FLOAT_80572b94 * dVar3)) {
        dVar4 = (double)*(float *)(param_1[0xc0] + 0xc);
        dVar3 = FUN_80040a00();
        if ((double)(float)((double)FLOAT_80572b94 * dVar3) <= dVar4) {
          iVar2 = 6;
        }
      }
      else {
        iVar2 = 5;
      }
    }
  }
LAB_800a925c:
  param_1[0xae] = iVar2;
  return 1;
}



// ===== 800a9284 FUN_800a9284 =====

void FUN_800a9284(int param_1)

{
  *(undefined4 *)(param_1 + 0x2b0) = 0;
  *(undefined4 *)(param_1 + 0x2b4) = *(undefined4 *)(param_1 + 0x2b8);
  return;
}



// ===== 800a9298 FUN_800a9298 =====

/* WARNING: Removing unreachable block (ram,0x800a94a0) */
/* WARNING: Removing unreachable block (ram,0x800a9498) */
/* WARNING: Removing unreachable block (ram,0x800a9490) */
/* WARNING: Removing unreachable block (ram,0x800a9488) */
/* WARNING: Removing unreachable block (ram,0x800a9480) */
/* WARNING: Removing unreachable block (ram,0x800a92c8) */
/* WARNING: Removing unreachable block (ram,0x800a92c0) */
/* WARNING: Removing unreachable block (ram,0x800a92b8) */
/* WARNING: Removing unreachable block (ram,0x800a92b0) */
/* WARNING: Removing unreachable block (ram,0x800a92a8) */

void FUN_800a9298(undefined8 param_1,double param_2,double param_3,double param_4,undefined4 param_5
                 ,undefined4 param_6,float *param_7,uint param_8)

{
  float fVar1;
  float fVar2;
  int *piVar3;
  float *pfVar4;
  undefined4 uVar5;
  double dVar6;
  undefined8 extraout_f1;
  double in_f27;
  double in_f28;
  double dVar7;
  double in_f29;
  undefined8 uVar8;
  double in_f30;
  double dVar9;
  double in_f31;
  double in_ps27_1;
  double in_ps28_1;
  double in_ps29_1;
  double in_ps30_1;
  double in_ps31_1;
  undefined8 uVar10;
  float local_7c;
  int local_78;
  float local_74;
  float local_48;
  float fStack_44;
  float local_38;
  float fStack_34;
  float local_28;
  float fStack_24;
  float local_18;
  float fStack_14;
  float local_8;
  float fStack_4;
  
  local_8 = (float)in_f31;
  fStack_4 = (float)in_ps31_1;
  local_18 = (float)in_f30;
  fStack_14 = (float)in_ps30_1;
  local_28 = (float)in_f29;
  fStack_24 = (float)in_ps29_1;
  local_38 = (float)in_f28;
  fStack_34 = (float)in_ps28_1;
  local_48 = (float)in_f27;
  fStack_44 = (float)in_ps27_1;
  uVar10 = FUN_80255a0c();
  piVar3 = (int *)((ulonglong)uVar10 >> 0x20);
  uVar5 = 0;
  if ((param_8 & 8) == 0) {
    if ((param_8 & 0x10) != 0) {
      uVar5 = 0;
    }
  }
  else {
    uVar5 = 1;
  }
  local_7c = DAT_804890d4;
  local_78 = DAT_804890d8;
  local_74 = DAT_804890dc;
  uVar8 = extraout_f1;
  dVar9 = param_2;
  if ((param_8 & 1) != 0) {
    dVar6 = (double)FLOAT_80572b78;
    fVar1 = param_7[1];
    fVar2 = param_7[2];
    piVar3[100] = (int)*param_7;
    piVar3[0x65] = (int)fVar1;
    piVar3[0x66] = (int)fVar2;
    if (dVar6 <= param_3) {
      if ((param_8 & 0x20) != 0) {
        pfVar4 = (float *)(**(code **)(*piVar3 + 0x28))(piVar3);
        dVar9 = param_2;
        param_2 = (double)FUN_8007eeac(piVar3,pfVar4,param_7);
      }
      FUN_802343c8(param_3,&local_7c,&local_7c);
      fVar2 = local_74;
      fVar1 = local_7c;
      dVar6 = FUN_80262704(param_2);
      dVar7 = (double)(float)dVar6;
      dVar6 = FUN_80262b10(param_2);
      local_7c = (float)((double)fVar1 * dVar7 +
                        (double)(float)((double)fVar2 * (double)(float)dVar6));
      local_74 = (float)((double)fVar1 * -(double)(float)dVar6 +
                        (double)(float)((double)fVar2 * dVar7));
      piVar3[0x5f] = (int)local_7c;
      piVar3[0x60] = local_78;
      piVar3[0x61] = (int)local_74;
    }
  }
  if ((param_8 & 2) != 0) {
    if (dVar9 <= (double)FLOAT_80572b90) {
      if (dVar9 <= (double)FLOAT_80572b9c) {
        dVar9 = (double)(float)((double)FLOAT_80572b98 + dVar9);
      }
    }
    else {
      dVar9 = (double)(float)(dVar9 - (double)FLOAT_80572b98);
    }
    dVar6 = (double)FLOAT_80572b78;
    piVar3[0x67] = (int)(float)dVar9;
    if (dVar6 <= param_4) {
      piVar3[0x62] = (int)(float)param_4;
    }
  }
  (**(code **)(*piVar3 + 0x54))(uVar8,piVar3,(int)uVar10,uVar5,1);
  FUN_80255a58();
  return;
}



// ===== 800a94c0 FUN_800a94c0 =====

/* WARNING: Removing unreachable block (ram,0x800a9540) */
/* WARNING: Removing unreachable block (ram,0x800a94d0) */

void FUN_800a94c0(undefined8 param_1,int param_2,undefined4 param_3,int param_4)

{
  float *pfVar1;
  uint uVar2;
  
  if (*(int **)(param_2 + 0x1a4) != (int *)0x0) {
    pfVar1 = (float *)(**(code **)(**(int **)(param_2 + 0x1a4) + 0x28))();
    uVar2 = 0x10;
    if (param_4 != 0) {
      uVar2 = 8;
    }
    FUN_800a9298(param_1,(double)*(float *)(param_2 + 0x2d8),(double)FLOAT_80572ba0,
                 (double)FLOAT_80572ba0,param_2,param_3,pfVar1,uVar2);
  }
  return;
}



// ===== 800a9564 FUN_800a9564 =====

/* WARNING: Removing unreachable block (ram,0x800a95e4) */
/* WARNING: Removing unreachable block (ram,0x800a95dc) */
/* WARNING: Removing unreachable block (ram,0x800a957c) */
/* WARNING: Removing unreachable block (ram,0x800a9574) */

void FUN_800a9564(double param_1,undefined8 param_2,int param_3,undefined4 param_4)

{
  float *pfVar1;
  
  if (*(int **)(param_3 + 0x1a4) != (int *)0x0) {
    pfVar1 = (float *)(**(code **)(**(int **)(param_3 + 0x1a4) + 0x28))();
    FUN_800a9298(param_2,(double)*(float *)(param_3 + 0x2d8),(double)FLOAT_80572ba4,param_1,param_3,
                 param_4,pfVar1,3);
  }
  return;
}



// ===== 800a9604 FUN_800a9604 =====

/* WARNING: Removing unreachable block (ram,0x800a96e0) */
/* WARNING: Removing unreachable block (ram,0x800a96d8) */
/* WARNING: Removing unreachable block (ram,0x800a96d0) */
/* WARNING: Removing unreachable block (ram,0x800a9624) */
/* WARNING: Removing unreachable block (ram,0x800a961c) */
/* WARNING: Removing unreachable block (ram,0x800a9614) */

void FUN_800a9604(double param_1,undefined8 param_2,int *param_3,undefined4 param_4)

{
  float *pfVar1;
  double dVar2;
  double dVar3;
  
  if ((int *)param_3[0x69] != (int *)0x0) {
    pfVar1 = (float *)(**(code **)(*(int *)param_3[0x69] + 0x28))();
    dVar2 = (double)(**(code **)(*param_3 + 0x2c))(param_3);
    dVar3 = FUN_80040a00();
    dVar2 = (double)FUN_8007edd4((double)(float)(dVar2 + (double)((FLOAT_80572b90 *
                                                                  (float)((double)FLOAT_80572bac *
                                                                          dVar3 + (double)
                                                  FLOAT_80572ba8)) / FLOAT_80572bb0)));
    FUN_800a9298(param_2,dVar2,(double)FLOAT_80572ba4,param_1,param_3,param_4,pfVar1,3);
  }
  return;
}



// ===== 800a9704 FUN_800a9704 =====

/* WARNING: Removing unreachable block (ram,0x800a97a8) */
/* WARNING: Removing unreachable block (ram,0x800a97a0) */
/* WARNING: Removing unreachable block (ram,0x800a971c) */
/* WARNING: Removing unreachable block (ram,0x800a9714) */

void FUN_800a9704(double param_1,undefined8 param_2,int *param_3,undefined4 param_4)

{
  float *pfVar1;
  double dVar2;
  
  if ((int *)param_3[0x69] != (int *)0x0) {
    pfVar1 = (float *)(**(code **)(*(int *)param_3[0x69] + 0x28))();
    param_3[0x62] = (int)FLOAT_80572b78;
    dVar2 = (double)(**(code **)(*param_3 + 0x2c))(param_3);
    FUN_800a9298(param_2,dVar2,param_1,(double)FLOAT_80572ba0,param_3,param_4,pfVar1,9);
  }
  return;
}



// ===== 800a97cc FUN_800a97cc =====

/* WARNING: Removing unreachable block (ram,0x800a9860) */
/* WARNING: Removing unreachable block (ram,0x800a9858) */
/* WARNING: Removing unreachable block (ram,0x800a9850) */
/* WARNING: Removing unreachable block (ram,0x800a97ec) */
/* WARNING: Removing unreachable block (ram,0x800a97e4) */
/* WARNING: Removing unreachable block (ram,0x800a97dc) */

void FUN_800a97cc(double param_1,double param_2,undefined8 param_3,int param_4,undefined4 param_5)

{
  float *pfVar1;
  
  if (*(int **)(param_4 + 0x1a4) != (int *)0x0) {
    pfVar1 = (float *)(**(code **)(**(int **)(param_4 + 0x1a4) + 0x28))();
    FUN_800a9298(param_3,(double)*(float *)(param_4 + 0x2d8),param_1,param_2,param_4,param_5,pfVar1,
                 0xb);
  }
  return;
}



// ===== 800a9880 FUN_800a9880 =====

void FUN_800a9880(double param_1,double param_2,undefined8 param_3,int *param_4,undefined4 param_5)

{
  float *pfVar1;
  double dVar2;
  
  pfVar1 = (float *)(**(code **)(*param_4 + 0x28))();
  dVar2 = (double)FUN_8007eeac(param_4,pfVar1,(float *)(param_4 + 0x7b));
  FUN_800a9298(param_3,dVar2,param_1,param_2,param_4,param_5,(float *)(param_4 + 0x7b),0xb);
  return;
}



// ===== 800a991c FUN_800a991c =====

void FUN_800a991c(int param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 + 0x2f4) = param_2;
  return;
}



// ===== 800a9924 FUN_800a9924 =====

void FUN_800a9924(int param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 + 0x2f8) = param_2;
  return;
}



// ===== 800a992c FUN_800a992c =====

void FUN_800a992c(int param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 + 0x2fc) = param_2;
  return;
}



// ===== 800a9934 FUN_800a9934 =====

void FUN_800a9934(int param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 + 0x300) = param_2;
  return;
}



// ===== 800a993c FUN_800a993c =====

bool FUN_800a993c(double param_1,int param_2)

{
  return (double)ABS(*(float *)(param_2 + 0x2dc)) <= param_1;
}



// ===== 800a995c FUN_800a995c =====

void FUN_800a995c(undefined4 *param_1)

{
  bool bVar1;
  bool bVar2;
  bool bVar3;
  undefined2 *puVar4;
  undefined4 *puVar5;
  undefined2 *puVar6;
  uint uVar7;
  undefined4 *puVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  
  puVar6 = (undefined2 *)((int)param_1 + 0x102);
  puVar4 = (undefined2 *)((int)param_1 + 0x106);
  *param_1 = &DAT_803541d8;
  *(undefined2 *)((int)param_1 + 0xfe) = 0x2e8;
  *(undefined1 *)(param_1 + 0x40) = 1;
  *(undefined1 *)((int)param_1 + 0x101) = 1;
  if (puVar6 < puVar4) {
    uVar7 = (int)puVar4 - ((int)param_1 + 0x102);
    uVar9 = uVar7 + 3;
    uVar10 = ((int)uVar9 >> 2) + (uint)((int)uVar9 < 0 && (uVar9 & 3) != 0);
    uVar11 = uVar10 + 1;
    if (8 < (int)uVar11) {
      bVar3 = false;
      bVar2 = false;
      if ((undefined2 *)((int)param_1 + 0x102) <= puVar4) {
        bVar1 = true;
        if (((uVar7 & 0x80000000) == 0) && ((uVar9 & 0x80000000) != 0)) {
          bVar1 = false;
        }
        if (bVar1) {
          bVar2 = true;
        }
      }
      if (bVar2) {
        bVar2 = true;
        if (((uVar10 & 0x80000000) == 0) && ((uVar11 & 0x80000000) != 0)) {
          bVar2 = false;
        }
        if (bVar2) {
          bVar3 = true;
        }
      }
      if ((bVar3) &&
         (uVar7 = (uint)((int)param_1 + (0x105 - (int)puVar6)) >> 5,
         puVar6 < (undefined2 *)((int)param_1 + 0xe6))) {
        do {
          *puVar6 = 0x2e8;
          *(undefined1 *)(puVar6 + 1) = 1;
          *(undefined1 *)((int)puVar6 + 3) = 1;
          puVar6[2] = 0x2e8;
          *(undefined1 *)(puVar6 + 3) = 1;
          *(undefined1 *)((int)puVar6 + 7) = 1;
          puVar6[4] = 0x2e8;
          *(undefined1 *)(puVar6 + 5) = 1;
          *(undefined1 *)((int)puVar6 + 0xb) = 1;
          puVar6[6] = 0x2e8;
          *(undefined1 *)(puVar6 + 7) = 1;
          *(undefined1 *)((int)puVar6 + 0xf) = 1;
          puVar6[8] = 0x2e8;
          *(undefined1 *)(puVar6 + 9) = 1;
          *(undefined1 *)((int)puVar6 + 0x13) = 1;
          puVar6[10] = 0x2e8;
          *(undefined1 *)(puVar6 + 0xb) = 1;
          *(undefined1 *)((int)puVar6 + 0x17) = 1;
          puVar6[0xc] = 0x2e8;
          *(undefined1 *)(puVar6 + 0xd) = 1;
          *(undefined1 *)((int)puVar6 + 0x1b) = 1;
          puVar6[0xe] = 0x2e8;
          *(undefined1 *)(puVar6 + 0xf) = 1;
          *(undefined1 *)((int)puVar6 + 0x1f) = 1;
          puVar6 = puVar6 + 0x10;
          uVar7 = uVar7 - 1;
        } while (uVar7 != 0);
      }
    }
    uVar7 = (uint)((int)param_1 + (0x109 - (int)puVar6)) >> 2;
    if (puVar6 < (undefined2 *)((int)param_1 + 0x106)) {
      do {
        *puVar6 = 0x2e8;
        *(undefined1 *)(puVar6 + 1) = 1;
        *(undefined1 *)((int)puVar6 + 3) = 1;
        puVar6 = puVar6 + 2;
        uVar7 = uVar7 - 1;
      } while (uVar7 != 0);
    }
  }
  puVar6 = (undefined2 *)((int)param_1 + 0x10a);
  puVar4 = (undefined2 *)((int)param_1 + 0x116);
  *(undefined2 *)((int)param_1 + 0x106) = 0x2e8;
  *(undefined1 *)(param_1 + 0x42) = 1;
  *(undefined1 *)((int)param_1 + 0x109) = 1;
  if (puVar6 < puVar4) {
    uVar7 = (int)puVar4 - ((int)param_1 + 0x10a);
    uVar9 = uVar7 + 3;
    uVar10 = ((int)uVar9 >> 2) + (uint)((int)uVar9 < 0 && (uVar9 & 3) != 0);
    uVar11 = uVar10 + 1;
    if (8 < (int)uVar11) {
      bVar3 = false;
      bVar2 = false;
      if ((undefined2 *)((int)param_1 + 0x10a) <= puVar4) {
        bVar1 = true;
        if (((uVar7 & 0x80000000) == 0) && ((uVar9 & 0x80000000) != 0)) {
          bVar1 = false;
        }
        if (bVar1) {
          bVar2 = true;
        }
      }
      if (bVar2) {
        bVar2 = true;
        if (((uVar10 & 0x80000000) == 0) && ((uVar11 & 0x80000000) != 0)) {
          bVar2 = false;
        }
        if (bVar2) {
          bVar3 = true;
        }
      }
      if ((bVar3) &&
         (uVar7 = (uint)((int)param_1 + (0x115 - (int)puVar6)) >> 5,
         puVar6 < (undefined2 *)((int)param_1 + 0xf6))) {
        do {
          *puVar6 = 0x2e8;
          *(undefined1 *)(puVar6 + 1) = 1;
          *(undefined1 *)((int)puVar6 + 3) = 1;
          puVar6[2] = 0x2e8;
          *(undefined1 *)(puVar6 + 3) = 1;
          *(undefined1 *)((int)puVar6 + 7) = 1;
          puVar6[4] = 0x2e8;
          *(undefined1 *)(puVar6 + 5) = 1;
          *(undefined1 *)((int)puVar6 + 0xb) = 1;
          puVar6[6] = 0x2e8;
          *(undefined1 *)(puVar6 + 7) = 1;
          *(undefined1 *)((int)puVar6 + 0xf) = 1;
          puVar6[8] = 0x2e8;
          *(undefined1 *)(puVar6 + 9) = 1;
          *(undefined1 *)((int)puVar6 + 0x13) = 1;
          puVar6[10] = 0x2e8;
          *(undefined1 *)(puVar6 + 0xb) = 1;
          *(undefined1 *)((int)puVar6 + 0x17) = 1;
          puVar6[0xc] = 0x2e8;
          *(undefined1 *)(puVar6 + 0xd) = 1;
          *(undefined1 *)((int)puVar6 + 0x1b) = 1;
          puVar6[0xe] = 0x2e8;
          *(undefined1 *)(puVar6 + 0xf) = 1;
          *(undefined1 *)((int)puVar6 + 0x1f) = 1;
          puVar6 = puVar6 + 0x10;
          uVar7 = uVar7 - 1;
        } while (uVar7 != 0);
      }
    }
    uVar7 = (uint)((int)param_1 + (0x119 - (int)puVar6)) >> 2;
    if (puVar6 < (undefined2 *)((int)param_1 + 0x116)) {
      do {
        *puVar6 = 0x2e8;
        *(undefined1 *)(puVar6 + 1) = 1;
        *(undefined1 *)((int)puVar6 + 3) = 1;
        puVar6 = puVar6 + 2;
        uVar7 = uVar7 - 1;
      } while (uVar7 != 0);
    }
  }
  puVar8 = (undefined4 *)((int)param_1 + 0x122);
  puVar5 = param_1 + 0x53;
  *(undefined2 *)(param_1 + 0x47) = 0x2e8;
  *(undefined1 *)((int)param_1 + 0x11e) = 1;
  *(undefined1 *)((int)param_1 + 0x11f) = 1;
  if (puVar8 < puVar5) {
    uVar9 = (int)puVar5 - ((int)param_1 + 0x122);
    uVar10 = uVar9 + 5;
    uVar7 = (int)uVar10 / 6;
    uVar11 = uVar7 + 1;
    if (8 < (int)uVar11) {
      bVar3 = false;
      bVar2 = false;
      if ((undefined4 *)((int)param_1 + 0x122) <= puVar5) {
        bVar1 = true;
        if (((uVar9 & 0x80000000) == 0) && ((uVar10 & 0x80000000) != 0)) {
          bVar1 = false;
        }
        if (bVar1) {
          bVar2 = true;
        }
      }
      if (bVar2) {
        bVar2 = true;
        if (((uVar7 & 0x80000000) == 0) && ((uVar11 & 0x80000000) != 0)) {
          bVar2 = false;
        }
        if (bVar2) {
          bVar3 = true;
        }
      }
      if ((bVar3) &&
         (uVar7 = (uint)((int)param_1 + (0x14b - (int)puVar8)) / 0x30, puVar8 < param_1 + 0x47)) {
        do {
          *(undefined2 *)puVar8 = 0x2e8;
          *(undefined1 *)((int)puVar8 + 2) = 1;
          *(undefined1 *)((int)puVar8 + 3) = 1;
          *(undefined2 *)((int)puVar8 + 6) = 0x2e8;
          *(undefined1 *)(puVar8 + 2) = 1;
          *(undefined1 *)((int)puVar8 + 9) = 1;
          *(undefined2 *)(puVar8 + 3) = 0x2e8;
          *(undefined1 *)((int)puVar8 + 0xe) = 1;
          *(undefined1 *)((int)puVar8 + 0xf) = 1;
          *(undefined2 *)((int)puVar8 + 0x12) = 0x2e8;
          *(undefined1 *)(puVar8 + 5) = 1;
          *(undefined1 *)((int)puVar8 + 0x15) = 1;
          *(undefined2 *)(puVar8 + 6) = 0x2e8;
          *(undefined1 *)((int)puVar8 + 0x1a) = 1;
          *(undefined1 *)((int)puVar8 + 0x1b) = 1;
          *(undefined2 *)((int)puVar8 + 0x1e) = 0x2e8;
          *(undefined1 *)(puVar8 + 8) = 1;
          *(undefined1 *)((int)puVar8 + 0x21) = 1;
          *(undefined2 *)(puVar8 + 9) = 0x2e8;
          *(undefined1 *)((int)puVar8 + 0x26) = 1;
          *(undefined1 *)((int)puVar8 + 0x27) = 1;
          *(undefined2 *)((int)puVar8 + 0x2a) = 0x2e8;
          *(undefined1 *)(puVar8 + 0xb) = 1;
          *(undefined1 *)((int)puVar8 + 0x2d) = 1;
          puVar8 = puVar8 + 0xc;
          uVar7 = uVar7 - 1;
        } while (uVar7 != 0);
      }
    }
    uVar7 = (uint)((int)param_1 + (0x151 - (int)puVar8)) / 6;
    if (puVar8 < param_1 + 0x53) {
      do {
        *(undefined2 *)puVar8 = 0x2e8;
        *(undefined1 *)((int)puVar8 + 2) = 1;
        *(undefined1 *)((int)puVar8 + 3) = 1;
        puVar8 = (undefined4 *)((int)puVar8 + 6);
        uVar7 = uVar7 - 1;
      } while (uVar7 != 0);
    }
  }
  puVar8 = param_1 + 0x79;
  puVar5 = param_1 + 0xb4;
  *(undefined2 *)(param_1 + 0x6d) = 0x2e8;
  *(undefined1 *)((int)param_1 + 0x1b6) = 1;
  *(undefined1 *)((int)param_1 + 0x1b7) = 1;
  *(undefined2 *)(param_1 + 0x78) = 0x2e8;
  *(undefined1 *)((int)param_1 + 0x1e2) = 1;
  *(undefined1 *)((int)param_1 + 0x1e3) = 1;
  if (puVar8 < puVar5) {
    uVar7 = (int)puVar5 - (int)(param_1 + 0x79);
    uVar9 = uVar7 + 3;
    uVar10 = ((int)uVar9 >> 2) + (uint)((int)uVar9 < 0 && (uVar9 & 3) != 0);
    uVar11 = uVar10 + 1;
    if (8 < (int)uVar11) {
      bVar3 = false;
      bVar2 = false;
      if (param_1 + 0x79 <= puVar5) {
        bVar1 = true;
        if (((uVar7 & 0x80000000) == 0) && ((uVar9 & 0x80000000) != 0)) {
          bVar1 = false;
        }
        if (bVar1) {
          bVar2 = true;
        }
      }
      if (bVar2) {
        bVar2 = true;
        if (((uVar10 & 0x80000000) == 0) && ((uVar11 & 0x80000000) != 0)) {
          bVar2 = false;
        }
        if (bVar2) {
          bVar3 = true;
        }
      }
      if ((bVar3) &&
         (uVar7 = (uint)((int)param_1 + (0x2cf - (int)puVar8)) >> 5, puVar8 < param_1 + 0xac)) {
        do {
          *(undefined2 *)puVar8 = 0x2e8;
          *(undefined1 *)((int)puVar8 + 2) = 1;
          *(undefined1 *)((int)puVar8 + 3) = 1;
          *(undefined2 *)(puVar8 + 1) = 0x2e8;
          *(undefined1 *)((int)puVar8 + 6) = 1;
          *(undefined1 *)((int)puVar8 + 7) = 1;
          *(undefined2 *)(puVar8 + 2) = 0x2e8;
          *(undefined1 *)((int)puVar8 + 10) = 1;
          *(undefined1 *)((int)puVar8 + 0xb) = 1;
          *(undefined2 *)(puVar8 + 3) = 0x2e8;
          *(undefined1 *)((int)puVar8 + 0xe) = 1;
          *(undefined1 *)((int)puVar8 + 0xf) = 1;
          *(undefined2 *)(puVar8 + 4) = 0x2e8;
          *(undefined1 *)((int)puVar8 + 0x12) = 1;
          *(undefined1 *)((int)puVar8 + 0x13) = 1;
          *(undefined2 *)(puVar8 + 5) = 0x2e8;
          *(undefined1 *)((int)puVar8 + 0x16) = 1;
          *(undefined1 *)((int)puVar8 + 0x17) = 1;
          *(undefined2 *)(puVar8 + 6) = 0x2e8;
          *(undefined1 *)((int)puVar8 + 0x1a) = 1;
          *(undefined1 *)((int)puVar8 + 0x1b) = 1;
          *(undefined2 *)(puVar8 + 7) = 0x2e8;
          *(undefined1 *)((int)puVar8 + 0x1e) = 1;
          *(undefined1 *)((int)puVar8 + 0x1f) = 1;
          puVar8 = puVar8 + 8;
          uVar7 = uVar7 - 1;
        } while (uVar7 != 0);
      }
    }
    uVar7 = (uint)((int)param_1 + (0x2d3 - (int)puVar8)) >> 2;
    if (puVar8 < param_1 + 0xb4) {
      do {
        *(undefined2 *)puVar8 = 0x2e8;
        *(undefined1 *)((int)puVar8 + 2) = 1;
        *(undefined1 *)((int)puVar8 + 3) = 1;
        puVar8 = puVar8 + 1;
        uVar7 = uVar7 - 1;
      } while (uVar7 != 0);
    }
  }
  puVar8 = param_1 + 0xb5;
  puVar5 = param_1 + 0xb8;
  *(undefined2 *)(param_1 + 0xb4) = 0x2e8;
  *(undefined1 *)((int)param_1 + 0x2d2) = 1;
  *(undefined1 *)((int)param_1 + 0x2d3) = 1;
  if (puVar8 < puVar5) {
    uVar7 = (int)puVar5 - (int)(param_1 + 0xb5);
    uVar9 = uVar7 + 3;
    uVar10 = ((int)uVar9 >> 2) + (uint)((int)uVar9 < 0 && (uVar9 & 3) != 0);
    uVar11 = uVar10 + 1;
    if (8 < (int)uVar11) {
      bVar3 = false;
      bVar2 = false;
      if (param_1 + 0xb5 <= puVar5) {
        bVar1 = true;
        if (((uVar7 & 0x80000000) == 0) && ((uVar9 & 0x80000000) != 0)) {
          bVar1 = false;
        }
        if (bVar1) {
          bVar2 = true;
        }
      }
      if (bVar2) {
        bVar2 = true;
        if (((uVar10 & 0x80000000) == 0) && ((uVar11 & 0x80000000) != 0)) {
          bVar2 = false;
        }
        if (bVar2) {
          bVar3 = true;
        }
      }
      if ((bVar3) &&
         (uVar7 = (uint)((int)param_1 + (0x2df - (int)puVar8)) >> 5, puVar8 < param_1 + 0xb0)) {
        do {
          *(undefined2 *)puVar8 = 0x2e8;
          *(undefined1 *)((int)puVar8 + 2) = 1;
          *(undefined1 *)((int)puVar8 + 3) = 1;
          *(undefined2 *)(puVar8 + 1) = 0x2e8;
          *(undefined1 *)((int)puVar8 + 6) = 1;
          *(undefined1 *)((int)puVar8 + 7) = 1;
          *(undefined2 *)(puVar8 + 2) = 0x2e8;
          *(undefined1 *)((int)puVar8 + 10) = 1;
          *(undefined1 *)((int)puVar8 + 0xb) = 1;
          *(undefined2 *)(puVar8 + 3) = 0x2e8;
          *(undefined1 *)((int)puVar8 + 0xe) = 1;
          *(undefined1 *)((int)puVar8 + 0xf) = 1;
          *(undefined2 *)(puVar8 + 4) = 0x2e8;
          *(undefined1 *)((int)puVar8 + 0x12) = 1;
          *(undefined1 *)((int)puVar8 + 0x13) = 1;
          *(undefined2 *)(puVar8 + 5) = 0x2e8;
          *(undefined1 *)((int)puVar8 + 0x16) = 1;
          *(undefined1 *)((int)puVar8 + 0x17) = 1;
          *(undefined2 *)(puVar8 + 6) = 0x2e8;
          *(undefined1 *)((int)puVar8 + 0x1a) = 1;
          *(undefined1 *)((int)puVar8 + 0x1b) = 1;
          *(undefined2 *)(puVar8 + 7) = 0x2e8;
          *(undefined1 *)((int)puVar8 + 0x1e) = 1;
          *(undefined1 *)((int)puVar8 + 0x1f) = 1;
          puVar8 = puVar8 + 8;
          uVar7 = uVar7 - 1;
        } while (uVar7 != 0);
      }
    }
    uVar7 = (uint)((int)param_1 + (0x2e3 - (int)puVar8)) >> 2;
    if (puVar8 < param_1 + 0xb8) {
      do {
        *(undefined2 *)puVar8 = 0x2e8;
        *(undefined1 *)((int)puVar8 + 2) = 1;
        *(undefined1 *)((int)puVar8 + 3) = 1;
        puVar8 = puVar8 + 1;
        uVar7 = uVar7 - 1;
      } while (uVar7 != 0);
    }
  }
  puVar8 = param_1 + 0xb9;
  puVar5 = param_1 + 0xf4;
  *(undefined2 *)(param_1 + 0xb8) = 0x2e8;
  *(undefined1 *)((int)param_1 + 0x2e2) = 1;
  *(undefined1 *)((int)param_1 + 0x2e3) = 1;
  if (puVar8 < puVar5) {
    uVar7 = (int)puVar5 - (int)(param_1 + 0xb9);
    uVar9 = uVar7 + 3;
    uVar10 = ((int)uVar9 >> 2) + (uint)((int)uVar9 < 0 && (uVar9 & 3) != 0);
    uVar11 = uVar10 + 1;
    if (8 < (int)uVar11) {
      bVar3 = false;
      bVar2 = false;
      if (param_1 + 0xb9 <= puVar5) {
        bVar1 = true;
        if (((uVar7 & 0x80000000) == 0) && ((uVar9 & 0x80000000) != 0)) {
          bVar1 = false;
        }
        if (bVar1) {
          bVar2 = true;
        }
      }
      if (bVar2) {
        bVar2 = true;
        if (((uVar10 & 0x80000000) == 0) && ((uVar11 & 0x80000000) != 0)) {
          bVar2 = false;
        }
        if (bVar2) {
          bVar3 = true;
        }
      }
      if ((bVar3) &&
         (uVar7 = (uint)((int)param_1 + (0x3cf - (int)puVar8)) >> 5, puVar8 < param_1 + 0xec)) {
        do {
          *(undefined2 *)puVar8 = 0x2e8;
          *(undefined1 *)((int)puVar8 + 2) = 1;
          *(undefined1 *)((int)puVar8 + 3) = 1;
          *(undefined2 *)(puVar8 + 1) = 0x2e8;
          *(undefined1 *)((int)puVar8 + 6) = 1;
          *(undefined1 *)((int)puVar8 + 7) = 1;
          *(undefined2 *)(puVar8 + 2) = 0x2e8;
          *(undefined1 *)((int)puVar8 + 10) = 1;
          *(undefined1 *)((int)puVar8 + 0xb) = 1;
          *(undefined2 *)(puVar8 + 3) = 0x2e8;
          *(undefined1 *)((int)puVar8 + 0xe) = 1;
          *(undefined1 *)((int)puVar8 + 0xf) = 1;
          *(undefined2 *)(puVar8 + 4) = 0x2e8;
          *(undefined1 *)((int)puVar8 + 0x12) = 1;
          *(undefined1 *)((int)puVar8 + 0x13) = 1;
          *(undefined2 *)(puVar8 + 5) = 0x2e8;
          *(undefined1 *)((int)puVar8 + 0x16) = 1;
          *(undefined1 *)((int)puVar8 + 0x17) = 1;
          *(undefined2 *)(puVar8 + 6) = 0x2e8;
          *(undefined1 *)((int)puVar8 + 0x1a) = 1;
          *(undefined1 *)((int)puVar8 + 0x1b) = 1;
          *(undefined2 *)(puVar8 + 7) = 0x2e8;
          *(undefined1 *)((int)puVar8 + 0x1e) = 1;
          *(undefined1 *)((int)puVar8 + 0x1f) = 1;
          puVar8 = puVar8 + 8;
          uVar7 = uVar7 - 1;
        } while (uVar7 != 0);
      }
    }
    uVar7 = (uint)((int)param_1 + (0x3d3 - (int)puVar8)) >> 2;
    if (puVar8 < param_1 + 0xf4) {
      do {
        *(undefined2 *)puVar8 = 0x2e8;
        *(undefined1 *)((int)puVar8 + 2) = 1;
        *(undefined1 *)((int)puVar8 + 3) = 1;
        puVar8 = puVar8 + 1;
        uVar7 = uVar7 - 1;
      } while (uVar7 != 0);
    }
  }
  puVar8 = param_1 + 0xf6;
  puVar5 = param_1 + 0x131;
  *(undefined2 *)(param_1 + 0xf5) = 0x2e8;
  *(undefined1 *)((int)param_1 + 0x3d6) = 1;
  *(undefined1 *)((int)param_1 + 0x3d7) = 1;
  if (puVar8 < puVar5) {
    uVar7 = (int)puVar5 - (int)(param_1 + 0xf6);
    uVar9 = uVar7 + 3;
    uVar10 = ((int)uVar9 >> 2) + (uint)((int)uVar9 < 0 && (uVar9 & 3) != 0);
    uVar11 = uVar10 + 1;
    if (8 < (int)uVar11) {
      bVar3 = false;
      bVar2 = false;
      if (param_1 + 0xf6 <= puVar5) {
        bVar1 = true;
        if (((uVar7 & 0x80000000) == 0) && ((uVar9 & 0x80000000) != 0)) {
          bVar1 = false;
        }
        if (bVar1) {
          bVar2 = true;
        }
      }
      if (bVar2) {
        bVar2 = true;
        if (((uVar10 & 0x80000000) == 0) && ((uVar11 & 0x80000000) != 0)) {
          bVar2 = false;
        }
        if (bVar2) {
          bVar3 = true;
        }
      }
      if ((bVar3) &&
         (uVar7 = (uint)((int)param_1 + (0x4c3 - (int)puVar8)) >> 5, puVar8 < param_1 + 0x129)) {
        do {
          *(undefined2 *)puVar8 = 0x2e8;
          *(undefined1 *)((int)puVar8 + 2) = 1;
          *(undefined1 *)((int)puVar8 + 3) = 1;
          *(undefined2 *)(puVar8 + 1) = 0x2e8;
          *(undefined1 *)((int)puVar8 + 6) = 1;
          *(undefined1 *)((int)puVar8 + 7) = 1;
          *(undefined2 *)(puVar8 + 2) = 0x2e8;
          *(undefined1 *)((int)puVar8 + 10) = 1;
          *(undefined1 *)((int)puVar8 + 0xb) = 1;
          *(undefined2 *)(puVar8 + 3) = 0x2e8;
          *(undefined1 *)((int)puVar8 + 0xe) = 1;
          *(undefined1 *)((int)puVar8 + 0xf) = 1;
          *(undefined2 *)(puVar8 + 4) = 0x2e8;
          *(undefined1 *)((int)puVar8 + 0x12) = 1;
          *(undefined1 *)((int)puVar8 + 0x13) = 1;
          *(undefined2 *)(puVar8 + 5) = 0x2e8;
          *(undefined1 *)((int)puVar8 + 0x16) = 1;
          *(undefined1 *)((int)puVar8 + 0x17) = 1;
          *(undefined2 *)(puVar8 + 6) = 0x2e8;
          *(undefined1 *)((int)puVar8 + 0x1a) = 1;
          *(undefined1 *)((int)puVar8 + 0x1b) = 1;
          *(undefined2 *)(puVar8 + 7) = 0x2e8;
          *(undefined1 *)((int)puVar8 + 0x1e) = 1;
          *(undefined1 *)((int)puVar8 + 0x1f) = 1;
          puVar8 = puVar8 + 8;
          uVar7 = uVar7 - 1;
        } while (uVar7 != 0);
      }
    }
    uVar7 = (uint)((int)param_1 + (0x4c7 - (int)puVar8)) >> 2;
    if (puVar8 < param_1 + 0x131) {
      do {
        *(undefined2 *)puVar8 = 0x2e8;
        *(undefined1 *)((int)puVar8 + 2) = 1;
        *(undefined1 *)((int)puVar8 + 3) = 1;
        puVar8 = puVar8 + 1;
        uVar7 = uVar7 - 1;
      } while (uVar7 != 0);
    }
  }
  puVar8 = param_1 + 0x133;
  puVar5 = param_1 + 0x1aa;
  *(undefined2 *)(param_1 + 0x132) = 0x2e8;
  *(undefined1 *)((int)param_1 + 0x4ca) = 1;
  *(undefined1 *)((int)param_1 + 0x4cb) = 1;
  if (puVar8 < puVar5) {
    uVar7 = (int)puVar5 - (int)(param_1 + 0x133);
    uVar9 = uVar7 + 3;
    uVar10 = ((int)uVar9 >> 2) + (uint)((int)uVar9 < 0 && (uVar9 & 3) != 0);
    uVar11 = uVar10 + 1;
    if (8 < (int)uVar11) {
      bVar3 = false;
      bVar2 = false;
      if (param_1 + 0x133 <= puVar5) {
        bVar1 = true;
        if (((uVar7 & 0x80000000) == 0) && ((uVar9 & 0x80000000) != 0)) {
          bVar1 = false;
        }
        if (bVar1) {
          bVar2 = true;
        }
      }
      if (bVar2) {
        bVar2 = true;
        if (((uVar10 & 0x80000000) == 0) && ((uVar11 & 0x80000000) != 0)) {
          bVar2 = false;
        }
        if (bVar2) {
          bVar3 = true;
        }
      }
      if ((bVar3) &&
         (uVar7 = (uint)((int)param_1 + (0x6a7 - (int)puVar8)) >> 5, puVar8 < param_1 + 0x1a2)) {
        do {
          *(undefined2 *)puVar8 = 0x2e8;
          *(undefined1 *)((int)puVar8 + 2) = 1;
          *(undefined1 *)((int)puVar8 + 3) = 1;
          *(undefined2 *)(puVar8 + 1) = 0x2e8;
          *(undefined1 *)((int)puVar8 + 6) = 1;
          *(undefined1 *)((int)puVar8 + 7) = 1;
          *(undefined2 *)(puVar8 + 2) = 0x2e8;
          *(undefined1 *)((int)puVar8 + 10) = 1;
          *(undefined1 *)((int)puVar8 + 0xb) = 1;
          *(undefined2 *)(puVar8 + 3) = 0x2e8;
          *(undefined1 *)((int)puVar8 + 0xe) = 1;
          *(undefined1 *)((int)puVar8 + 0xf) = 1;
          *(undefined2 *)(puVar8 + 4) = 0x2e8;
          *(undefined1 *)((int)puVar8 + 0x12) = 1;
          *(undefined1 *)((int)puVar8 + 0x13) = 1;
          *(undefined2 *)(puVar8 + 5) = 0x2e8;
          *(undefined1 *)((int)puVar8 + 0x16) = 1;
          *(undefined1 *)((int)puVar8 + 0x17) = 1;
          *(undefined2 *)(puVar8 + 6) = 0x2e8;
          *(undefined1 *)((int)puVar8 + 0x1a) = 1;
          *(undefined1 *)((int)puVar8 + 0x1b) = 1;
          *(undefined2 *)(puVar8 + 7) = 0x2e8;
          *(undefined1 *)((int)puVar8 + 0x1e) = 1;
          *(undefined1 *)((int)puVar8 + 0x1f) = 1;
          puVar8 = puVar8 + 8;
          uVar7 = uVar7 - 1;
        } while (uVar7 != 0);
      }
    }
    uVar7 = (uint)((int)param_1 + (0x6ab - (int)puVar8)) >> 2;
    if (puVar8 < param_1 + 0x1aa) {
      do {
        *(undefined2 *)puVar8 = 0x2e8;
        *(undefined1 *)((int)puVar8 + 2) = 1;
        *(undefined1 *)((int)puVar8 + 3) = 1;
        puVar8 = puVar8 + 1;
        uVar7 = uVar7 - 1;
      } while (uVar7 != 0);
    }
  }
  puVar8 = param_1 + 0x1ab;
  puVar5 = param_1 + 0x1c8;
  *(undefined2 *)(param_1 + 0x1aa) = 0x2e8;
  *(undefined1 *)((int)param_1 + 0x6aa) = 1;
  *(undefined1 *)((int)param_1 + 0x6ab) = 1;
  if (puVar8 < puVar5) {
    uVar7 = (int)puVar5 - (int)(param_1 + 0x1ab);
    uVar9 = uVar7 + 3;
    uVar10 = ((int)uVar9 >> 2) + (uint)((int)uVar9 < 0 && (uVar9 & 3) != 0);
    uVar11 = uVar10 + 1;
    if (8 < (int)uVar11) {
      bVar3 = false;
      bVar2 = false;
      if (param_1 + 0x1ab <= puVar5) {
        bVar1 = true;
        if (((uVar7 & 0x80000000) == 0) && ((uVar9 & 0x80000000) != 0)) {
          bVar1 = false;
        }
        if (bVar1) {
          bVar2 = true;
        }
      }
      if (bVar2) {
        bVar2 = true;
        if (((uVar10 & 0x80000000) == 0) && ((uVar11 & 0x80000000) != 0)) {
          bVar2 = false;
        }
        if (bVar2) {
          bVar3 = true;
        }
      }
      if ((bVar3) &&
         (uVar7 = (uint)((int)param_1 + (0x71f - (int)puVar8)) >> 5, puVar8 < param_1 + 0x1c0)) {
        do {
          *(undefined2 *)puVar8 = 0x2e8;
          *(undefined1 *)((int)puVar8 + 2) = 1;
          *(undefined1 *)((int)puVar8 + 3) = 1;
          *(undefined2 *)(puVar8 + 1) = 0x2e8;
          *(undefined1 *)((int)puVar8 + 6) = 1;
          *(undefined1 *)((int)puVar8 + 7) = 1;
          *(undefined2 *)(puVar8 + 2) = 0x2e8;
          *(undefined1 *)((int)puVar8 + 10) = 1;
          *(undefined1 *)((int)puVar8 + 0xb) = 1;
          *(undefined2 *)(puVar8 + 3) = 0x2e8;
          *(undefined1 *)((int)puVar8 + 0xe) = 1;
          *(undefined1 *)((int)puVar8 + 0xf) = 1;
          *(undefined2 *)(puVar8 + 4) = 0x2e8;
          *(undefined1 *)((int)puVar8 + 0x12) = 1;
          *(undefined1 *)((int)puVar8 + 0x13) = 1;
          *(undefined2 *)(puVar8 + 5) = 0x2e8;
          *(undefined1 *)((int)puVar8 + 0x16) = 1;
          *(undefined1 *)((int)puVar8 + 0x17) = 1;
          *(undefined2 *)(puVar8 + 6) = 0x2e8;
          *(undefined1 *)((int)puVar8 + 0x1a) = 1;
          *(undefined1 *)((int)puVar8 + 0x1b) = 1;
          *(undefined2 *)(puVar8 + 7) = 0x2e8;
          *(undefined1 *)((int)puVar8 + 0x1e) = 1;
          *(undefined1 *)((int)puVar8 + 0x1f) = 1;
          puVar8 = puVar8 + 8;
          uVar7 = uVar7 - 1;
        } while (uVar7 != 0);
      }
    }
    uVar7 = (uint)((int)param_1 + (0x723 - (int)puVar8)) >> 2;
    if (puVar8 < param_1 + 0x1c8) {
      do {
        *(undefined2 *)puVar8 = 0x2e8;
        *(undefined1 *)((int)puVar8 + 2) = 1;
        *(undefined1 *)((int)puVar8 + 3) = 1;
        puVar8 = puVar8 + 1;
        uVar7 = uVar7 - 1;
      } while (uVar7 != 0);
    }
  }
  puVar8 = param_1 + 0x1c9;
  puVar5 = param_1 + 0x1e6;
  *(undefined2 *)(param_1 + 0x1c8) = 0x2e8;
  *(undefined1 *)((int)param_1 + 0x722) = 1;
  *(undefined1 *)((int)param_1 + 0x723) = 1;
  if (puVar8 < puVar5) {
    uVar7 = (int)puVar5 - (int)(param_1 + 0x1c9);
    uVar9 = uVar7 + 3;
    uVar10 = ((int)uVar9 >> 2) + (uint)((int)uVar9 < 0 && (uVar9 & 3) != 0);
    uVar11 = uVar10 + 1;
    if (8 < (int)uVar11) {
      bVar3 = false;
      bVar2 = false;
      if (param_1 + 0x1c9 <= puVar5) {
        bVar1 = true;
        if (((uVar7 & 0x80000000) == 0) && ((uVar9 & 0x80000000) != 0)) {
          bVar1 = false;
        }
        if (bVar1) {
          bVar2 = true;
        }
      }
      if (bVar2) {
        bVar2 = true;
        if (((uVar10 & 0x80000000) == 0) && ((uVar11 & 0x80000000) != 0)) {
          bVar2 = false;
        }
        if (bVar2) {
          bVar3 = true;
        }
      }
      if ((bVar3) &&
         (uVar7 = (uint)((int)param_1 + (0x797 - (int)puVar8)) >> 5, puVar8 < param_1 + 0x1de)) {
        do {
          *(undefined2 *)puVar8 = 0x2e8;
          *(undefined1 *)((int)puVar8 + 2) = 1;
          *(undefined1 *)((int)puVar8 + 3) = 1;
          *(undefined2 *)(puVar8 + 1) = 0x2e8;
          *(undefined1 *)((int)puVar8 + 6) = 1;
          *(undefined1 *)((int)puVar8 + 7) = 1;
          *(undefined2 *)(puVar8 + 2) = 0x2e8;
          *(undefined1 *)((int)puVar8 + 10) = 1;
          *(undefined1 *)((int)puVar8 + 0xb) = 1;
          *(undefined2 *)(puVar8 + 3) = 0x2e8;
          *(undefined1 *)((int)puVar8 + 0xe) = 1;
          *(undefined1 *)((int)puVar8 + 0xf) = 1;
          *(undefined2 *)(puVar8 + 4) = 0x2e8;
          *(undefined1 *)((int)puVar8 + 0x12) = 1;
          *(undefined1 *)((int)puVar8 + 0x13) = 1;
          *(undefined2 *)(puVar8 + 5) = 0x2e8;
          *(undefined1 *)((int)puVar8 + 0x16) = 1;
          *(undefined1 *)((int)puVar8 + 0x17) = 1;
          *(undefined2 *)(puVar8 + 6) = 0x2e8;
          *(undefined1 *)((int)puVar8 + 0x1a) = 1;
          *(undefined1 *)((int)puVar8 + 0x1b) = 1;
          *(undefined2 *)(puVar8 + 7) = 0x2e8;
          *(undefined1 *)((int)puVar8 + 0x1e) = 1;
          *(undefined1 *)((int)puVar8 + 0x1f) = 1;
          puVar8 = puVar8 + 8;
          uVar7 = uVar7 - 1;
        } while (uVar7 != 0);
      }
    }
    uVar7 = (uint)((int)param_1 + (0x79b - (int)puVar8)) >> 2;
    if (puVar8 < param_1 + 0x1e6) {
      do {
        *(undefined2 *)puVar8 = 0x2e8;
        *(undefined1 *)((int)puVar8 + 2) = 1;
        *(undefined1 *)((int)puVar8 + 3) = 1;
        puVar8 = puVar8 + 1;
        uVar7 = uVar7 - 1;
      } while (uVar7 != 0);
    }
  }
  puVar8 = param_1 + 0x1e7;
  puVar5 = param_1 + 0x204;
  *(undefined2 *)(param_1 + 0x1e6) = 0x2e8;
  *(undefined1 *)((int)param_1 + 0x79a) = 1;
  *(undefined1 *)((int)param_1 + 0x79b) = 1;
  if (puVar5 <= puVar8) {
    return;
  }
  uVar7 = (int)puVar5 - (int)(param_1 + 0x1e7);
  uVar9 = uVar7 + 3;
  uVar10 = ((int)uVar9 >> 2) + (uint)((int)uVar9 < 0 && (uVar9 & 3) != 0);
  uVar11 = uVar10 + 1;
  if (8 < (int)uVar11) {
    bVar3 = false;
    bVar2 = false;
    if (param_1 + 0x1e7 <= puVar5) {
      bVar1 = true;
      if (((uVar7 & 0x80000000) == 0) && ((uVar9 & 0x80000000) != 0)) {
        bVar1 = false;
      }
      if (bVar1) {
        bVar2 = true;
      }
    }
    if (bVar2) {
      bVar2 = true;
      if (((uVar10 & 0x80000000) == 0) && ((uVar11 & 0x80000000) != 0)) {
        bVar2 = false;
      }
      if (bVar2) {
        bVar3 = true;
      }
    }
    if ((bVar3) &&
       (uVar7 = (uint)((int)param_1 + (0x80f - (int)puVar8)) >> 5, puVar8 < param_1 + 0x1fc)) {
      do {
        *(undefined2 *)puVar8 = 0x2e8;
        *(undefined1 *)((int)puVar8 + 2) = 1;
        *(undefined1 *)((int)puVar8 + 3) = 1;
        *(undefined2 *)(puVar8 + 1) = 0x2e8;
        *(undefined1 *)((int)puVar8 + 6) = 1;
        *(undefined1 *)((int)puVar8 + 7) = 1;
        *(undefined2 *)(puVar8 + 2) = 0x2e8;
        *(undefined1 *)((int)puVar8 + 10) = 1;
        *(undefined1 *)((int)puVar8 + 0xb) = 1;
        *(undefined2 *)(puVar8 + 3) = 0x2e8;
        *(undefined1 *)((int)puVar8 + 0xe) = 1;
        *(undefined1 *)((int)puVar8 + 0xf) = 1;
        *(undefined2 *)(puVar8 + 4) = 0x2e8;
        *(undefined1 *)((int)puVar8 + 0x12) = 1;
        *(undefined1 *)((int)puVar8 + 0x13) = 1;
        *(undefined2 *)(puVar8 + 5) = 0x2e8;
        *(undefined1 *)((int)puVar8 + 0x16) = 1;
        *(undefined1 *)((int)puVar8 + 0x17) = 1;
        *(undefined2 *)(puVar8 + 6) = 0x2e8;
        *(undefined1 *)((int)puVar8 + 0x1a) = 1;
        *(undefined1 *)((int)puVar8 + 0x1b) = 1;
        *(undefined2 *)(puVar8 + 7) = 0x2e8;
        *(undefined1 *)((int)puVar8 + 0x1e) = 1;
        *(undefined1 *)((int)puVar8 + 0x1f) = 1;
        puVar8 = puVar8 + 8;
        uVar7 = uVar7 - 1;
      } while (uVar7 != 0);
    }
  }
  uVar7 = (uint)((int)param_1 + (0x813 - (int)puVar8)) >> 2;
  if (param_1 + 0x204 <= puVar8) {
    return;
  }
  do {
    *(undefined2 *)puVar8 = 0x2e8;
    *(undefined1 *)((int)puVar8 + 2) = 1;
    *(undefined1 *)((int)puVar8 + 3) = 1;
    puVar8 = puVar8 + 1;
    uVar7 = uVar7 - 1;
  } while (uVar7 != 0);
  return;
}



// ===== 800aa988 FUN_800aa988 =====

int FUN_800aa988(int param_1,int param_2)

{
  if ((param_1 != 0) && (0 < param_2)) {
    FUN_80040cd4();
  }
  return param_1;
}



// ===== 800aa9c8 FUN_800aa9c8 =====

void FUN_800aa9c8(int param_1)

{
  float fVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  *(undefined2 *)(param_1 + 0x26) = 0;
  *(undefined2 *)(param_1 + 0x24) = 0;
  *(undefined2 *)(param_1 + 0x22) = 0;
  *(undefined2 *)(param_1 + 0x20) = 0;
  *(undefined2 *)(param_1 + 0x28) = 100;
  *(undefined2 *)(param_1 + 0x2c) = 1;
  *(undefined2 *)(param_1 + 0x2a) = 1;
  *(undefined2 *)(param_1 + 0x2e) = 0;
  *(undefined4 *)(param_1 + 0x30) = 0;
  *(undefined1 *)(param_1 + 0x3c) = 1;
  *(undefined1 *)(param_1 + 0x3b) = 1;
  *(undefined1 *)(param_1 + 0x3a) = 1;
  *(undefined1 *)(param_1 + 0x39) = 1;
  *(undefined1 *)(param_1 + 0x38) = 1;
  *(undefined4 *)(param_1 + 0x34) = 0;
  *(undefined1 *)(param_1 + 0x43) = 0;
  *(undefined1 *)(param_1 + 0x42) = 0;
  *(undefined1 *)(param_1 + 0x41) = 0;
  *(undefined1 *)(param_1 + 0x40) = 0;
  *(undefined1 *)(param_1 + 0x47) = 0;
  *(undefined1 *)(param_1 + 0x46) = 0;
  *(undefined1 *)(param_1 + 0x45) = 0;
  *(undefined1 *)(param_1 + 0x44) = 0;
  *(undefined1 *)(param_1 + 0x4b) = 0;
  *(undefined1 *)(param_1 + 0x4a) = 0;
  *(undefined1 *)(param_1 + 0x49) = 0;
  *(undefined1 *)(param_1 + 0x48) = 0;
  *(undefined1 *)(param_1 + 0x55) = 1;
  *(undefined1 *)(param_1 + 0x54) = 1;
  *(undefined1 *)(param_1 + 0x53) = 1;
  *(undefined1 *)(param_1 + 0x52) = 1;
  *(undefined1 *)(param_1 + 0x51) = 1;
  *(undefined1 *)(param_1 + 0x50) = 1;
  *(undefined1 *)(param_1 + 0x4f) = 1;
  *(undefined1 *)(param_1 + 0x4e) = 1;
  *(undefined1 *)(param_1 + 0x4d) = 1;
  *(undefined1 *)(param_1 + 0x4c) = 1;
  *(undefined2 *)(param_1 + 0x6a) = 0;
  *(undefined2 *)(param_1 + 0x68) = 0;
  *(undefined2 *)(param_1 + 0x66) = 0;
  *(undefined2 *)(param_1 + 100) = 0;
  *(undefined2 *)(param_1 + 0x62) = 0;
  *(undefined2 *)(param_1 + 0x60) = 0;
  *(undefined2 *)(param_1 + 0x5e) = 0;
  *(undefined2 *)(param_1 + 0x5c) = 0;
  *(undefined2 *)(param_1 + 0x5a) = 0;
  *(undefined2 *)(param_1 + 0x58) = 0;
  FUN_8025e7c0(param_1 + 0x6c,-0x7fcabe04);
  FUN_8025e7c0(param_1 + 0x86,-0x7fcabdf6);
  FUN_8025e7c0(param_1 + 0xb0,-0x7fcabdec);
  *(undefined1 *)(param_1 + 0xcb) = 0;
  *(undefined1 *)(param_1 + 0xca) = 0x21;
  *(undefined1 *)(param_1 + 0xcc) = 0;
  *(undefined1 *)(param_1 + 0xcd) = 0;
  *(undefined1 *)(param_1 + 0xce) = 0x21;
  *(undefined1 *)(param_1 + 0xd0) = 0;
  *(undefined1 *)(param_1 + 0xcf) = 0;
  *(undefined1 *)(param_1 + 0xd1) = 0;
  *(undefined1 *)(param_1 + 0xd2) = 0;
  FUN_8000443c(param_1 + 0xd4,0,0x2a);
  *(undefined2 *)(param_1 + 0x106) = 0x2e8;
  iVar2 = 0;
  *(undefined1 *)(param_1 + 0x108) = 1;
  *(undefined1 *)(param_1 + 0x109) = 1;
  *(undefined2 *)(param_1 + 0x10a) = 0x2e8;
  *(undefined1 *)(param_1 + 0x10c) = 1;
  *(undefined1 *)(param_1 + 0x10d) = 1;
  *(undefined2 *)(param_1 + 0x10e) = 0x2e8;
  *(undefined1 *)(param_1 + 0x110) = 1;
  *(undefined1 *)(param_1 + 0x111) = 1;
  *(undefined2 *)(param_1 + 0x112) = 0x2e8;
  *(undefined1 *)(param_1 + 0x114) = 1;
  *(undefined1 *)(param_1 + 0x115) = 1;
  *(undefined2 *)(param_1 + 0xfe) = 0x2e8;
  *(undefined1 *)(param_1 + 0x100) = 1;
  *(undefined1 *)(param_1 + 0x101) = 1;
  *(undefined2 *)(param_1 + 0x102) = 0x2e8;
  *(undefined1 *)(param_1 + 0x104) = 1;
  *(undefined1 *)(param_1 + 0x105) = 1;
  *(undefined4 *)(param_1 + 0x118) = 0;
  iVar4 = 6;
  do {
    iVar3 = param_1 + iVar2;
    *(undefined2 *)(iVar3 + 0x1e0) = 0x2e8;
    *(undefined1 *)(iVar3 + 0x1e2) = 0;
    *(undefined1 *)(iVar3 + 0x1e3) = 0;
    iVar3 = param_1 + iVar2 + 4;
    *(undefined2 *)(iVar3 + 0x1e0) = 0x2e8;
    *(undefined1 *)(iVar3 + 0x1e2) = 0;
    *(undefined1 *)(iVar3 + 0x1e3) = 0;
    iVar3 = param_1 + iVar2 + 8;
    *(undefined2 *)(iVar3 + 0x1e0) = 0x2e8;
    *(undefined1 *)(iVar3 + 0x1e2) = 0;
    *(undefined1 *)(iVar3 + 0x1e3) = 0;
    iVar3 = param_1 + iVar2 + 0xc;
    *(undefined2 *)(iVar3 + 0x1e0) = 0x2e8;
    *(undefined1 *)(iVar3 + 0x1e2) = 0;
    *(undefined1 *)(iVar3 + 0x1e3) = 0;
    iVar3 = param_1 + iVar2 + 0x10;
    *(undefined2 *)(iVar3 + 0x1e0) = 0x2e8;
    *(undefined1 *)(iVar3 + 0x1e2) = 0;
    *(undefined1 *)(iVar3 + 0x1e3) = 0;
    iVar3 = param_1 + iVar2 + 0x14;
    *(undefined2 *)(iVar3 + 0x1e0) = 0x2e8;
    *(undefined1 *)(iVar3 + 0x1e2) = 0;
    *(undefined1 *)(iVar3 + 0x1e3) = 0;
    iVar3 = param_1 + iVar2 + 0x18;
    *(undefined2 *)(iVar3 + 0x1e0) = 0x2e8;
    *(undefined1 *)(iVar3 + 0x1e2) = 0;
    *(undefined1 *)(iVar3 + 0x1e3) = 0;
    iVar3 = param_1 + iVar2 + 0x1c;
    *(undefined2 *)(iVar3 + 0x1e0) = 0x2e8;
    *(undefined1 *)(iVar3 + 0x1e2) = 0;
    *(undefined1 *)(iVar3 + 0x1e3) = 0;
    iVar3 = param_1 + iVar2 + 0x20;
    *(undefined2 *)(iVar3 + 0x1e0) = 0x2e8;
    *(undefined1 *)(iVar3 + 0x1e2) = 0;
    *(undefined1 *)(iVar3 + 0x1e3) = 0;
    iVar3 = param_1 + iVar2 + 0x24;
    iVar2 = iVar2 + 0x28;
    *(undefined2 *)(iVar3 + 0x1e0) = 0x2e8;
    *(undefined1 *)(iVar3 + 0x1e2) = 0;
    *(undefined1 *)(iVar3 + 0x1e3) = 0;
    iVar4 = iVar4 + -1;
  } while (iVar4 != 0);
  *(undefined2 *)(param_1 + 0x2d0) = 0x2e8;
  iVar2 = 0;
  *(undefined1 *)(param_1 + 0x2d2) = 0;
  *(undefined1 *)(param_1 + 0x2d3) = 0;
  *(undefined2 *)(param_1 + 0x2d4) = 0x2e8;
  *(undefined1 *)(param_1 + 0x2d6) = 0;
  *(undefined1 *)(param_1 + 0x2d7) = 0;
  *(undefined2 *)(param_1 + 0x2d8) = 0x2e8;
  *(undefined1 *)(param_1 + 0x2da) = 0;
  *(undefined1 *)(param_1 + 0x2db) = 0;
  *(undefined2 *)(param_1 + 0x2dc) = 0x2e8;
  *(undefined1 *)(param_1 + 0x2de) = 0;
  *(undefined1 *)(param_1 + 0x2df) = 0;
  *(undefined4 *)(param_1 + 0x3d0) = 0x1e;
  iVar4 = 6;
  do {
    iVar3 = param_1 + iVar2;
    *(undefined2 *)(iVar3 + 0x2e0) = 0x2e8;
    *(undefined1 *)(iVar3 + 0x2e2) = 0;
    *(undefined1 *)(iVar3 + 0x2e3) = 0;
    iVar3 = param_1 + iVar2 + 4;
    *(undefined2 *)(iVar3 + 0x2e0) = 0x2e8;
    *(undefined1 *)(iVar3 + 0x2e2) = 0;
    *(undefined1 *)(iVar3 + 0x2e3) = 0;
    iVar3 = param_1 + iVar2 + 8;
    *(undefined2 *)(iVar3 + 0x2e0) = 0x2e8;
    *(undefined1 *)(iVar3 + 0x2e2) = 0;
    *(undefined1 *)(iVar3 + 0x2e3) = 0;
    iVar3 = param_1 + iVar2 + 0xc;
    *(undefined2 *)(iVar3 + 0x2e0) = 0x2e8;
    *(undefined1 *)(iVar3 + 0x2e2) = 0;
    *(undefined1 *)(iVar3 + 0x2e3) = 0;
    iVar3 = param_1 + iVar2 + 0x10;
    *(undefined2 *)(iVar3 + 0x2e0) = 0x2e8;
    *(undefined1 *)(iVar3 + 0x2e2) = 0;
    *(undefined1 *)(iVar3 + 0x2e3) = 0;
    iVar3 = param_1 + iVar2 + 0x14;
    *(undefined2 *)(iVar3 + 0x2e0) = 0x2e8;
    *(undefined1 *)(iVar3 + 0x2e2) = 0;
    *(undefined1 *)(iVar3 + 0x2e3) = 0;
    iVar3 = param_1 + iVar2 + 0x18;
    *(undefined2 *)(iVar3 + 0x2e0) = 0x2e8;
    *(undefined1 *)(iVar3 + 0x2e2) = 0;
    *(undefined1 *)(iVar3 + 0x2e3) = 0;
    iVar3 = param_1 + iVar2 + 0x1c;
    *(undefined2 *)(iVar3 + 0x2e0) = 0x2e8;
    *(undefined1 *)(iVar3 + 0x2e2) = 0;
    *(undefined1 *)(iVar3 + 0x2e3) = 0;
    iVar3 = param_1 + iVar2 + 0x20;
    *(undefined2 *)(iVar3 + 0x2e0) = 0x2e8;
    *(undefined1 *)(iVar3 + 0x2e2) = 0;
    *(undefined1 *)(iVar3 + 0x2e3) = 0;
    iVar3 = param_1 + iVar2 + 0x24;
    iVar2 = iVar2 + 0x28;
    *(undefined2 *)(iVar3 + 0x2e0) = 0x2e8;
    *(undefined1 *)(iVar3 + 0x2e2) = 0;
    *(undefined1 *)(iVar3 + 0x2e3) = 0;
    iVar4 = iVar4 + -1;
  } while (iVar4 != 0);
  *(undefined4 *)(param_1 + 0x4c4) = 0;
  iVar2 = 0;
  iVar4 = 6;
  do {
    iVar3 = param_1 + iVar2;
    *(undefined2 *)(iVar3 + 0x3d4) = 0x2e8;
    *(undefined1 *)(iVar3 + 0x3d6) = 0;
    *(undefined1 *)(iVar3 + 0x3d7) = 0;
    iVar3 = param_1 + iVar2 + 4;
    *(undefined2 *)(iVar3 + 0x3d4) = 0x2e8;
    *(undefined1 *)(iVar3 + 0x3d6) = 0;
    *(undefined1 *)(iVar3 + 0x3d7) = 0;
    iVar3 = param_1 + iVar2 + 8;
    *(undefined2 *)(iVar3 + 0x3d4) = 0x2e8;
    *(undefined1 *)(iVar3 + 0x3d6) = 0;
    *(undefined1 *)(iVar3 + 0x3d7) = 0;
    iVar3 = param_1 + iVar2 + 0xc;
    *(undefined2 *)(iVar3 + 0x3d4) = 0x2e8;
    *(undefined1 *)(iVar3 + 0x3d6) = 0;
    *(undefined1 *)(iVar3 + 0x3d7) = 0;
    iVar3 = param_1 + iVar2 + 0x10;
    *(undefined2 *)(iVar3 + 0x3d4) = 0x2e8;
    *(undefined1 *)(iVar3 + 0x3d6) = 0;
    *(undefined1 *)(iVar3 + 0x3d7) = 0;
    iVar3 = param_1 + iVar2 + 0x14;
    *(undefined2 *)(iVar3 + 0x3d4) = 0x2e8;
    *(undefined1 *)(iVar3 + 0x3d6) = 0;
    *(undefined1 *)(iVar3 + 0x3d7) = 0;
    iVar3 = param_1 + iVar2 + 0x18;
    *(undefined2 *)(iVar3 + 0x3d4) = 0x2e8;
    *(undefined1 *)(iVar3 + 0x3d6) = 0;
    *(undefined1 *)(iVar3 + 0x3d7) = 0;
    iVar3 = param_1 + iVar2 + 0x1c;
    *(undefined2 *)(iVar3 + 0x3d4) = 0x2e8;
    *(undefined1 *)(iVar3 + 0x3d6) = 0;
    *(undefined1 *)(iVar3 + 0x3d7) = 0;
    iVar3 = param_1 + iVar2 + 0x20;
    *(undefined2 *)(iVar3 + 0x3d4) = 0x2e8;
    *(undefined1 *)(iVar3 + 0x3d6) = 0;
    *(undefined1 *)(iVar3 + 0x3d7) = 0;
    iVar3 = param_1 + iVar2 + 0x24;
    iVar2 = iVar2 + 0x28;
    *(undefined2 *)(iVar3 + 0x3d4) = 0x2e8;
    *(undefined1 *)(iVar3 + 0x3d6) = 0;
    *(undefined1 *)(iVar3 + 0x3d7) = 0;
    iVar4 = iVar4 + -1;
  } while (iVar4 != 0);
  iVar2 = 0;
  iVar4 = 0xc;
  do {
    iVar3 = param_1 + iVar2;
    *(undefined2 *)(iVar3 + 0x4c8) = 0x2e8;
    *(undefined1 *)(iVar3 + 0x4ca) = 0;
    *(undefined1 *)(iVar3 + 0x4cb) = 0;
    iVar3 = param_1 + iVar2 + 4;
    *(undefined2 *)(iVar3 + 0x4c8) = 0x2e8;
    *(undefined1 *)(iVar3 + 0x4ca) = 0;
    *(undefined1 *)(iVar3 + 0x4cb) = 0;
    iVar3 = param_1 + iVar2 + 8;
    *(undefined2 *)(iVar3 + 0x4c8) = 0x2e8;
    *(undefined1 *)(iVar3 + 0x4ca) = 0;
    *(undefined1 *)(iVar3 + 0x4cb) = 0;
    iVar3 = param_1 + iVar2 + 0xc;
    *(undefined2 *)(iVar3 + 0x4c8) = 0x2e8;
    *(undefined1 *)(iVar3 + 0x4ca) = 0;
    *(undefined1 *)(iVar3 + 0x4cb) = 0;
    iVar3 = param_1 + iVar2 + 0x10;
    *(undefined2 *)(iVar3 + 0x4c8) = 0x2e8;
    *(undefined1 *)(iVar3 + 0x4ca) = 0;
    *(undefined1 *)(iVar3 + 0x4cb) = 0;
    iVar3 = param_1 + iVar2 + 0x14;
    *(undefined2 *)(iVar3 + 0x4c8) = 0x2e8;
    *(undefined1 *)(iVar3 + 0x4ca) = 0;
    *(undefined1 *)(iVar3 + 0x4cb) = 0;
    iVar3 = param_1 + iVar2 + 0x18;
    *(undefined2 *)(iVar3 + 0x4c8) = 0x2e8;
    *(undefined1 *)(iVar3 + 0x4ca) = 0;
    *(undefined1 *)(iVar3 + 0x4cb) = 0;
    iVar3 = param_1 + iVar2 + 0x1c;
    *(undefined2 *)(iVar3 + 0x4c8) = 0x2e8;
    *(undefined1 *)(iVar3 + 0x4ca) = 0;
    *(undefined1 *)(iVar3 + 0x4cb) = 0;
    iVar3 = param_1 + iVar2 + 0x20;
    *(undefined2 *)(iVar3 + 0x4c8) = 0x2e8;
    *(undefined1 *)(iVar3 + 0x4ca) = 0;
    *(undefined1 *)(iVar3 + 0x4cb) = 0;
    iVar3 = param_1 + iVar2 + 0x24;
    iVar2 = iVar2 + 0x28;
    *(undefined2 *)(iVar3 + 0x4c8) = 0x2e8;
    *(undefined1 *)(iVar3 + 0x4ca) = 0;
    *(undefined1 *)(iVar3 + 0x4cb) = 0;
    iVar4 = iVar4 + -1;
  } while (iVar4 != 0);
  iVar2 = 0;
  iVar4 = 3;
  do {
    iVar3 = param_1 + iVar2;
    *(undefined2 *)(iVar3 + 0x6a8) = 0x2e8;
    *(undefined1 *)(iVar3 + 0x6aa) = 0;
    *(undefined1 *)(iVar3 + 0x6ab) = 0;
    iVar3 = param_1 + iVar2 + 4;
    *(undefined2 *)(iVar3 + 0x6a8) = 0x2e8;
    *(undefined1 *)(iVar3 + 0x6aa) = 0;
    *(undefined1 *)(iVar3 + 0x6ab) = 0;
    iVar3 = param_1 + iVar2 + 8;
    *(undefined2 *)(iVar3 + 0x6a8) = 0x2e8;
    *(undefined1 *)(iVar3 + 0x6aa) = 0;
    *(undefined1 *)(iVar3 + 0x6ab) = 0;
    iVar3 = param_1 + iVar2 + 0xc;
    *(undefined2 *)(iVar3 + 0x6a8) = 0x2e8;
    *(undefined1 *)(iVar3 + 0x6aa) = 0;
    *(undefined1 *)(iVar3 + 0x6ab) = 0;
    iVar3 = param_1 + iVar2 + 0x10;
    *(undefined2 *)(iVar3 + 0x6a8) = 0x2e8;
    *(undefined1 *)(iVar3 + 0x6aa) = 0;
    *(undefined1 *)(iVar3 + 0x6ab) = 0;
    iVar3 = param_1 + iVar2 + 0x14;
    *(undefined2 *)(iVar3 + 0x6a8) = 0x2e8;
    *(undefined1 *)(iVar3 + 0x6aa) = 0;
    *(undefined1 *)(iVar3 + 0x6ab) = 0;
    iVar3 = param_1 + iVar2 + 0x18;
    *(undefined2 *)(iVar3 + 0x6a8) = 0x2e8;
    *(undefined1 *)(iVar3 + 0x6aa) = 0;
    *(undefined1 *)(iVar3 + 0x6ab) = 0;
    iVar3 = param_1 + iVar2 + 0x1c;
    *(undefined2 *)(iVar3 + 0x6a8) = 0x2e8;
    *(undefined1 *)(iVar3 + 0x6aa) = 0;
    *(undefined1 *)(iVar3 + 0x6ab) = 0;
    iVar3 = param_1 + iVar2 + 0x20;
    *(undefined2 *)(iVar3 + 0x6a8) = 0x2e8;
    *(undefined1 *)(iVar3 + 0x6aa) = 0;
    *(undefined1 *)(iVar3 + 0x6ab) = 0;
    iVar3 = param_1 + iVar2 + 0x24;
    iVar2 = iVar2 + 0x28;
    *(undefined2 *)(iVar3 + 0x6a8) = 0x2e8;
    *(undefined1 *)(iVar3 + 0x6aa) = 0;
    *(undefined1 *)(iVar3 + 0x6ab) = 0;
    iVar4 = iVar4 + -1;
  } while (iVar4 != 0);
  iVar2 = 0;
  iVar4 = 3;
  do {
    iVar3 = param_1 + iVar2;
    *(undefined2 *)(iVar3 + 0x720) = 0x2e8;
    *(undefined1 *)(iVar3 + 0x722) = 0;
    *(undefined1 *)(iVar3 + 0x723) = 0;
    iVar3 = param_1 + iVar2 + 4;
    *(undefined2 *)(iVar3 + 0x720) = 0x2e8;
    *(undefined1 *)(iVar3 + 0x722) = 0;
    *(undefined1 *)(iVar3 + 0x723) = 0;
    iVar3 = param_1 + iVar2 + 8;
    *(undefined2 *)(iVar3 + 0x720) = 0x2e8;
    *(undefined1 *)(iVar3 + 0x722) = 0;
    *(undefined1 *)(iVar3 + 0x723) = 0;
    iVar3 = param_1 + iVar2 + 0xc;
    *(undefined2 *)(iVar3 + 0x720) = 0x2e8;
    *(undefined1 *)(iVar3 + 0x722) = 0;
    *(undefined1 *)(iVar3 + 0x723) = 0;
    iVar3 = param_1 + iVar2 + 0x10;
    *(undefined2 *)(iVar3 + 0x720) = 0x2e8;
    *(undefined1 *)(iVar3 + 0x722) = 0;
    *(undefined1 *)(iVar3 + 0x723) = 0;
    iVar3 = param_1 + iVar2 + 0x14;
    *(undefined2 *)(iVar3 + 0x720) = 0x2e8;
    *(undefined1 *)(iVar3 + 0x722) = 0;
    *(undefined1 *)(iVar3 + 0x723) = 0;
    iVar3 = param_1 + iVar2 + 0x18;
    *(undefined2 *)(iVar3 + 0x720) = 0x2e8;
    *(undefined1 *)(iVar3 + 0x722) = 0;
    *(undefined1 *)(iVar3 + 0x723) = 0;
    iVar3 = param_1 + iVar2 + 0x1c;
    *(undefined2 *)(iVar3 + 0x720) = 0x2e8;
    *(undefined1 *)(iVar3 + 0x722) = 0;
    *(undefined1 *)(iVar3 + 0x723) = 0;
    iVar3 = param_1 + iVar2 + 0x20;
    *(undefined2 *)(iVar3 + 0x720) = 0x2e8;
    *(undefined1 *)(iVar3 + 0x722) = 0;
    *(undefined1 *)(iVar3 + 0x723) = 0;
    iVar3 = param_1 + iVar2 + 0x24;
    iVar2 = iVar2 + 0x28;
    *(undefined2 *)(iVar3 + 0x720) = 0x2e8;
    *(undefined1 *)(iVar3 + 0x722) = 0;
    *(undefined1 *)(iVar3 + 0x723) = 0;
    iVar4 = iVar4 + -1;
  } while (iVar4 != 0);
  iVar2 = 0;
  iVar4 = 3;
  do {
    iVar3 = param_1 + iVar2;
    *(undefined2 *)(iVar3 + 0x798) = 0x2e8;
    *(undefined1 *)(iVar3 + 0x79a) = 0;
    *(undefined1 *)(iVar3 + 0x79b) = 0;
    iVar3 = param_1 + iVar2 + 4;
    *(undefined2 *)(iVar3 + 0x798) = 0x2e8;
    *(undefined1 *)(iVar3 + 0x79a) = 0;
    *(undefined1 *)(iVar3 + 0x79b) = 0;
    iVar3 = param_1 + iVar2 + 8;
    *(undefined2 *)(iVar3 + 0x798) = 0x2e8;
    *(undefined1 *)(iVar3 + 0x79a) = 0;
    *(undefined1 *)(iVar3 + 0x79b) = 0;
    iVar3 = param_1 + iVar2 + 0xc;
    *(undefined2 *)(iVar3 + 0x798) = 0x2e8;
    *(undefined1 *)(iVar3 + 0x79a) = 0;
    *(undefined1 *)(iVar3 + 0x79b) = 0;
    iVar3 = param_1 + iVar2 + 0x10;
    *(undefined2 *)(iVar3 + 0x798) = 0x2e8;
    *(undefined1 *)(iVar3 + 0x79a) = 0;
    *(undefined1 *)(iVar3 + 0x79b) = 0;
    iVar3 = param_1 + iVar2 + 0x14;
    *(undefined2 *)(iVar3 + 0x798) = 0x2e8;
    *(undefined1 *)(iVar3 + 0x79a) = 0;
    *(undefined1 *)(iVar3 + 0x79b) = 0;
    iVar3 = param_1 + iVar2 + 0x18;
    *(undefined2 *)(iVar3 + 0x798) = 0x2e8;
    *(undefined1 *)(iVar3 + 0x79a) = 0;
    *(undefined1 *)(iVar3 + 0x79b) = 0;
    iVar3 = param_1 + iVar2 + 0x1c;
    *(undefined2 *)(iVar3 + 0x798) = 0x2e8;
    *(undefined1 *)(iVar3 + 0x79a) = 0;
    *(undefined1 *)(iVar3 + 0x79b) = 0;
    iVar3 = param_1 + iVar2 + 0x20;
    *(undefined2 *)(iVar3 + 0x798) = 0x2e8;
    *(undefined1 *)(iVar3 + 0x79a) = 0;
    *(undefined1 *)(iVar3 + 0x79b) = 0;
    iVar3 = param_1 + iVar2 + 0x24;
    iVar2 = iVar2 + 0x28;
    *(undefined2 *)(iVar3 + 0x798) = 0x2e8;
    *(undefined1 *)(iVar3 + 0x79a) = 0;
    *(undefined1 *)(iVar3 + 0x79b) = 0;
    iVar4 = iVar4 + -1;
  } while (iVar4 != 0);
  iVar2 = 0;
  iVar4 = 0x5d;
  do {
    *(undefined4 *)(param_1 + iVar2 + 0x820) = 0;
    *(undefined1 *)(param_1 + iVar2 + 0x824) = 0;
    iVar3 = param_1 + iVar2 + 8;
    *(undefined4 *)(iVar3 + 0x820) = 0;
    *(undefined1 *)(iVar3 + 0x824) = 0;
    iVar3 = param_1 + iVar2 + 0x10;
    *(undefined4 *)(iVar3 + 0x820) = 0;
    *(undefined1 *)(iVar3 + 0x824) = 0;
    iVar3 = param_1 + iVar2 + 0x18;
    *(undefined4 *)(iVar3 + 0x820) = 0;
    *(undefined1 *)(iVar3 + 0x824) = 0;
    iVar3 = param_1 + iVar2 + 0x20;
    *(undefined4 *)(iVar3 + 0x820) = 0;
    *(undefined1 *)(iVar3 + 0x824) = 0;
    iVar3 = param_1 + iVar2 + 0x28;
    *(undefined4 *)(iVar3 + 0x820) = 0;
    *(undefined1 *)(iVar3 + 0x824) = 0;
    iVar3 = param_1 + iVar2 + 0x30;
    *(undefined4 *)(iVar3 + 0x820) = 0;
    *(undefined1 *)(iVar3 + 0x824) = 0;
    iVar3 = param_1 + iVar2 + 0x38;
    iVar2 = iVar2 + 0x40;
    *(undefined4 *)(iVar3 + 0x820) = 0;
    *(undefined1 *)(iVar3 + 0x824) = 0;
    fVar1 = FLOAT_80572bb8;
    iVar4 = iVar4 + -1;
  } while (iVar4 != 0);
  iVar2 = 0;
  iVar4 = 0xd;
  do {
    *(float *)(param_1 + iVar2 + 0x14c) = fVar1;
    iVar3 = param_1 + iVar2;
    iVar2 = iVar2 + 8;
    *(float *)(iVar3 + 0x150) = fVar1;
    iVar4 = iVar4 + -1;
  } while (iVar4 != 0);
  *(undefined2 *)(param_1 + 0x1b4) = 0x2e8;
  iVar2 = 0;
  *(undefined1 *)(param_1 + 0x1b6) = 1;
  *(undefined1 *)(param_1 + 0x1b7) = 1;
  *(undefined1 *)(param_1 + 0x120) = 0xff;
  *(undefined2 *)(param_1 + 0x11c) = 0x2e8;
  *(undefined1 *)(param_1 + 0x11e) = 1;
  *(undefined1 *)(param_1 + 0x11f) = 1;
  *(undefined1 *)(param_1 + 0x126) = 0xff;
  *(undefined2 *)(param_1 + 0x122) = 0x2e8;
  *(undefined1 *)(param_1 + 0x124) = 1;
  *(undefined1 *)(param_1 + 0x125) = 1;
  *(undefined1 *)(param_1 + 300) = 0xff;
  *(undefined2 *)(param_1 + 0x128) = 0x2e8;
  *(undefined1 *)(param_1 + 0x12a) = 1;
  *(undefined1 *)(param_1 + 299) = 1;
  *(undefined1 *)(param_1 + 0x132) = 0xff;
  *(undefined2 *)(param_1 + 0x12e) = 0x2e8;
  *(undefined1 *)(param_1 + 0x130) = 1;
  *(undefined1 *)(param_1 + 0x131) = 1;
  *(undefined1 *)(param_1 + 0x138) = 0xff;
  *(undefined2 *)(param_1 + 0x134) = 0x2e8;
  *(undefined1 *)(param_1 + 0x136) = 1;
  *(undefined1 *)(param_1 + 0x137) = 1;
  *(undefined1 *)(param_1 + 0x13e) = 0xff;
  *(undefined2 *)(param_1 + 0x13a) = 0x2e8;
  *(undefined1 *)(param_1 + 0x13c) = 1;
  *(undefined1 *)(param_1 + 0x13d) = 1;
  *(undefined1 *)(param_1 + 0x144) = 0xff;
  *(undefined2 *)(param_1 + 0x140) = 0x2e8;
  *(undefined1 *)(param_1 + 0x142) = 1;
  *(undefined1 *)(param_1 + 0x143) = 1;
  *(undefined1 *)(param_1 + 0x14a) = 0xff;
  *(undefined2 *)(param_1 + 0x146) = 0x2e8;
  *(undefined1 *)(param_1 + 0x148) = 1;
  *(undefined1 *)(param_1 + 0x149) = 1;
  iVar4 = 2;
  do {
    *(undefined1 *)(param_1 + iVar2 + 0x1b8) = 1;
    *(undefined1 *)(param_1 + iVar2 + 0x1b9) = 1;
    *(undefined1 *)(param_1 + iVar2 + 0x1ba) = 1;
    *(undefined1 *)(param_1 + iVar2 + 0x1bb) = 1;
    *(undefined1 *)(param_1 + iVar2 + 0x1bc) = 1;
    iVar3 = param_1 + iVar2;
    iVar2 = iVar2 + 6;
    *(undefined1 *)(iVar3 + 0x1bd) = 1;
    iVar4 = iVar4 + -1;
  } while (iVar4 != 0);
  return;
}



// ===== 800ab388 FUN_800ab388 =====

void FUN_800ab388(void)

{
  return;
}



// ===== 800ab38c FUN_800ab38c =====

int FUN_800ab38c(int param_1,uint param_2)

{
  FUN_80004338(param_2,param_1 + 0x20,0x1c0);
  FUN_80004338(param_2 + 0x1c0,param_1 + 0x1e0,0x640);
  FUN_80004338(param_2 + 0x800,param_1 + 0x820,0x1740);
  return param_2 + 8000;
}



// ===== 800ab3f4 FUN_800ab3f4 =====

int FUN_800ab3f4(int param_1,uint param_2)

{
  FUN_80004338(param_1 + 0x20,param_2,0x1a8);
  FUN_80004338(param_1 + 0x1e0,param_2 + 0x1c0,0x630);
  FUN_80004338(param_1 + 0x820,param_2 + 0x800,0x1740);
  return param_2 + 8000;
}



// ===== 800ab458 FUN_800ab458 =====

undefined4 FUN_800ab458(void)

{
  return 8000;
}



// ===== 800ab460 FUN_800ab460 =====

void FUN_800ab460(undefined4 param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  
  iVar3 = 4;
  iVar2 = 1;
  do {
    piVar1 = *(int **)((int)&DAT_804863d8 + iVar3);
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 0xa8))(piVar1,param_1);
    }
    iVar2 = iVar2 + 1;
    iVar3 = iVar3 + 4;
  } while (iVar2 < 0x21);
  return;
}



// ===== 800ab4e0 FUN_800ab4e0 =====

void FUN_800ab4e0(void)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  
  puVar2 = DAT_8046b7e4;
  while (puVar2 != (undefined4 *)0x0) {
    puVar1 = (undefined4 *)*puVar2;
    (**(code **)(*(int *)puVar2[2] + 0x98))();
    puVar2 = puVar1;
  }
  return;
}



// ===== 800ab534 FUN_800ab534 =====

void FUN_800ab534(void)

{
  int iVar1;
  byte bVar2;
  byte bVar3;
  int iVar4;
  int *piVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  double dVar8;
  undefined4 local_48;
  undefined4 local_44;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  float local_24;
  float local_20;
  undefined4 local_1c;
  undefined4 local_18;
  
  local_48 = DAT_80337bc8;
  local_44 = DAT_80337bcc;
  local_40 = DAT_80337bd0;
  local_3c = DAT_80337bd4;
  local_38 = DAT_80337bd8;
  local_34 = DAT_80337bdc;
  local_30 = DAT_80337be0;
  local_2c = DAT_80337be4;
  local_28 = DAT_80337be8;
  local_24 = DAT_80337bec;
  local_20 = DAT_80337bf0;
  local_1c = DAT_80337bf4;
  local_18 = DAT_80337bf8;
  puVar7 = DAT_8046b7e4;
  while( true ) {
    if (puVar7 == (undefined4 *)0x0) break;
    puVar6 = (undefined4 *)*puVar7;
    piVar5 = (int *)puVar7[2];
    puVar7 = puVar6;
    if (piVar5[0x27] < 0) {
      iVar4 = piVar5[0x97];
      iVar1 = FUN_80097da4();
      bVar2 = FUN_800ed39c(*(int *)(iVar1 + 0xc),iVar4,0xe7);
      iVar4 = piVar5[0x97];
      iVar1 = FUN_80097da4();
      bVar3 = FUN_800ed39c(*(int *)(iVar1 + 0xc),iVar4,0xa3);
      if (((uint)bVar2 == piVar5[0x40]) || ((bVar3 != 0 && ((uint)bVar3 == piVar5[0x40])))) {
        puVar6 = (undefined4 *)(**(code **)(*piVar5 + 0x28))(piVar5);
        local_3c = *puVar6;
        local_30 = local_3c;
        iVar1 = (**(code **)(*piVar5 + 0x28))(piVar5);
        local_38 = *(undefined4 *)(iVar1 + 4);
        local_2c = local_38;
        iVar1 = (**(code **)(*piVar5 + 0x28))(piVar5);
        local_34 = *(undefined4 *)(iVar1 + 8);
        local_28 = local_34;
        dVar8 = (double)(**(code **)(*piVar5 + 0x2c))(piVar5);
        local_20 = (float)dVar8;
        local_24 = (float)dVar8;
        (**(code **)(*piVar5 + 0x9c))(piVar5,&local_48,1);
      }
    }
  }
  return;
}



// ===== 800ab6f4 FUN_800ab6f4 =====

void FUN_800ab6f4(void)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  
  puVar2 = DAT_8046b7e4;
  while (puVar2 != (undefined4 *)0x0) {
    puVar1 = (undefined4 *)*puVar2;
    FUN_8009364c(puVar2[2]);
    puVar2 = puVar1;
  }
  return;
}



// ===== 800ab73c FUN_800ab73c =====

void FUN_800ab73c(void)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  
  puVar2 = DAT_8046b7e4;
  while (puVar2 != (undefined4 *)0x0) {
    puVar1 = (undefined4 *)*puVar2;
    FUN_800936c8((int *)puVar2[2]);
    puVar2 = puVar1;
  }
  return;
}



// ===== 800ab784 FUN_800ab784 =====

void FUN_800ab784(undefined4 *param_1)

{
  float fVar1;
  float fVar2;
  
  fVar2 = FLOAT_80572bc4;
  fVar1 = FLOAT_80572bc0;
  param_1[0x1f] = FLOAT_80572bc0;
  param_1[0x1e] = fVar1;
  param_1[0x1d] = fVar1;
  param_1[4] = 0;
  param_1[2] = 0;
  param_1[5] = 0;
  param_1[0xd] = 1;
  param_1[7] = 0;
  param_1[0xc] = 0;
  param_1[8] = 0;
  param_1[9] = 0;
  param_1[10] = 0;
  param_1[0xb] = 0;
  *param_1 = 0;
  param_1[1] = 0xffffffff;
  param_1[0xe] = 0;
  param_1[0xf] = 6;
  param_1[0x11] = 0;
  param_1[0x12] = 0;
  param_1[3] = 3;
  param_1[0x13] = 1;
  param_1[0x10] = 0;
  param_1[0x14] = 0xffffffff;
  param_1[0x15] = fVar2;
  param_1[0x16] = 0;
  param_1[0x17] = 0;
  param_1[0x18] = 1;
  param_1[0x1b] = 0;
  param_1[0x1c] = 0;
  param_1[0x20] = 0;
  return;
}



// ===== 800ab81c FUN_800ab81c =====

uint FUN_800ab81c(void)

{
  uint uVar1;
  int iVar2;
  
  if ((DAT_805706e0 == 4) && (*(int *)(DAT_8057110c + 0x18) != 0)) {
    uVar1 = 0;
  }
  else {
    iVar2 = FUN_800a7854();
    if (iVar2 == 0) {
      uVar1 = 0;
    }
    else if (*(int *)(iVar2 + 0x290) == 0) {
      uVar1 = 0;
    }
    else if (*(int *)(iVar2 + 0x290) == 1) {
      uVar1 = 0;
    }
    else if (*(int *)(iVar2 + 0x110) == 0) {
      iVar2 = FUN_80097da4();
      uVar1 = countLeadingZeros(*(undefined4 *)(*(int *)(iVar2 + 0x4c) + 0x48));
      uVar1 = uVar1 >> 5;
    }
    else {
      uVar1 = 0;
    }
  }
  return uVar1;
}



// ===== 800ab8bc FUN_800ab8bc =====

uint FUN_800ab8bc(void)

{
  int iVar1;
  uint uVar2;
  
  iVar1 = FUN_800a7854();
  if (iVar1 == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = *(int *)(iVar1 + 0x290) - 0x18;
    uVar2 = (~uVar2 | 2) - (2 - uVar2 >> 1) >> 0x1f;
  }
  return uVar2;
}



// ===== 800ab90c FUN_800ab90c =====

void FUN_800ab90c(void)

{
  int *piVar1;
  uint uVar2;
  
  piVar1 = (int *)FUN_800a7854();
  if (piVar1 != (int *)0x0) {
    FUN_8006db64(piVar1);
    uVar2 = FUN_800ab8bc();
    if (uVar2 == 0) {
      FUN_800c4b50(piVar1);
    }
    else {
      FUN_800c4ea8(piVar1);
    }
  }
  return;
}



// ===== 800ab964 FUN_800ab964 =====

void FUN_800ab964(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 uint *param_9,undefined4 param_10,undefined4 param_11,undefined4 param_12,
                 undefined4 param_13,undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  uint uVar1;
  undefined4 *puVar2;
  int iVar3;
  
  uVar1 = param_9[3];
  if (uVar1 != 1) {
    if (0 < (int)uVar1) {
      if (2 < (int)uVar1) {
        return;
      }
      iVar3 = FUN_80097da4();
      uVar1 = FUN_80097c5c(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,iVar3,0,
                           param_11,param_12,param_13,param_14,param_15,param_16);
      if (uVar1 != 0) {
        return;
      }
      if (param_9[0xe] == 0) {
        return;
      }
      uVar1 = *param_9;
      puVar2 = (undefined4 *)FUN_80097da4();
      FUN_800a2d2c((undefined4 *)*puVar2,uVar1);
      param_9[0xe] = 0;
      return;
    }
    if ((int)uVar1 < 0) {
      return;
    }
    puVar2 = (undefined4 *)FUN_80097da4();
    iVar3 = FUN_800a35f8((undefined4 *)*puVar2);
    if (iVar3 == 0) {
      return;
    }
    param_9[3] = 1;
  }
  iVar3 = FUN_800a7854();
  if (iVar3 == 0) {
    param_9[3] = 2;
    param_9[0x13] = 1;
    FUN_800ac03c((int)param_9);
  }
  else {
    uVar1 = FUN_800ab81c();
    if (uVar1 == 0) {
      FUN_800ab90c();
      param_9[3] = 2;
      param_9[0x13] = 1;
      FUN_800ac03c((int)param_9);
    }
  }
  return;
}



// ===== 800aba68 FUN_800aba68 =====

uint FUN_800aba68(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 undefined4 param_9,undefined4 param_10,undefined4 param_11,undefined4 param_12,
                 undefined4 param_13,undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  int iVar1;
  short sVar4;
  uint uVar2;
  int *piVar3;
  bool bVar5;
  
  iVar1 = FUN_80097da4();
  sVar4 = FUN_8010c7ec(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                       *(int *)(iVar1 + 0x54),param_10,param_11,param_12,param_13,param_14,param_15,
                       param_16);
  if (sVar4 == 0) {
    iVar1 = FUN_80097da4();
    iVar1 = FUN_8015b86c(*(int *)(iVar1 + 0x40));
    if (iVar1 == 0) {
      piVar3 = (int *)FUN_80097da4();
      uVar2 = FUN_800a3460(*piVar3);
      if (uVar2 == 0) {
        iVar1 = FUN_80097da4();
        uVar2 = FUN_80096e1c(iVar1);
        if (uVar2 == 0) {
          iVar1 = FUN_80097da4();
          if (*(int *)(*(int *)(iVar1 + 0x44) + 0x490) == 0) {
            iVar1 = FUN_80097da4();
            bVar5 = FUN_800ad9b8(*(int *)(iVar1 + 8));
            if (bVar5) {
              uVar2 = 1;
            }
            else {
              iVar1 = FUN_80097da4();
              uVar2 = FUN_800eef38(*(int *)(iVar1 + 0xc));
              uVar2 = (-uVar2 | uVar2) >> 0x1f;
            }
          }
          else {
            uVar2 = 1;
          }
        }
        else {
          uVar2 = 1;
        }
      }
      else {
        uVar2 = 1;
      }
    }
    else {
      uVar2 = 1;
    }
  }
  else {
    uVar2 = 1;
  }
  return uVar2;
}



// ===== 800abb40 FUN_800abb40 =====

void FUN_800abb40(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int param_9,undefined4 param_10,undefined4 param_11,undefined4 param_12,
                 undefined4 param_13,undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  int iVar1;
  uint uVar2;
  bool bVar5;
  int *piVar3;
  undefined4 *puVar4;
  undefined4 uVar6;
  
  iVar1 = FUN_80097da4();
  uVar6 = 0;
  uVar2 = FUN_80097c5c(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,iVar1,0,
                       param_11,param_12,param_13,param_14,param_15,param_16);
  if (uVar2 == 0) {
    uVar2 = FUN_800ac4ac(param_9);
    if (uVar2 != 0) {
      FUN_800ac144(param_9);
    }
    if (*(int *)(param_9 + 0x70) != 0) {
      FUN_800abf44(param_9,1,0);
    }
  }
  else {
    uVar2 = FUN_800aba68(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,uVar2,uVar6
                         ,param_11,param_12,param_13,param_14,param_15,param_16);
    if (((uVar2 == 0) && (*(int *)(param_9 + 0x58) != 0)) && (*(int *)(param_9 + 0xc) == 2)) {
      *(undefined4 *)(param_9 + 0x58) = 0;
    }
  }
  bVar5 = FUN_800ac2c4(param_9);
  if (bVar5) {
    *(float *)(param_9 + 0x54) = *(float *)(param_9 + 0x54) + FLOAT_80572bc8 / FLOAT_80571118;
  }
  piVar3 = (int *)FUN_800a7854();
  if (piVar3 != (int *)0x0) {
    puVar4 = (undefined4 *)(**(code **)(*piVar3 + 0x28))();
    *(undefined4 *)(param_9 + 0x74) = *puVar4;
    *(undefined4 *)(param_9 + 0x78) = puVar4[1];
    *(undefined4 *)(param_9 + 0x7c) = puVar4[2];
  }
  return;
}



// ===== 800abc3c FUN_800abc3c =====

undefined4 FUN_800abc3c(int param_1)

{
  bool bVar2;
  undefined4 uVar1;
  
  bVar2 = FUN_800ac2c4(param_1);
  if (bVar2) {
    if (*(float *)(param_1 + 0x54) < FLOAT_80572bcc) {
      uVar1 = 1;
    }
    else {
      FUN_800abca8(param_1);
      uVar1 = 0;
    }
  }
  else {
    uVar1 = 1;
    *(float *)(param_1 + 0x54) = FLOAT_80572bc0;
  }
  return uVar1;
}



// ===== 800abca8 FUN_800abca8 =====

void FUN_800abca8(int param_1)

{
  *(float *)(param_1 + 0x54) = FLOAT_80572bc4;
  return;
}



// ===== 800abcb4 FUN_800abcb4 =====

void FUN_800abcb4(int param_1)

{
  *(undefined4 *)(param_1 + 0x44) = 0;
  *(undefined4 *)(param_1 + 0x40) = 1;
  return;
}



// ===== 800abcc8 FUN_800abcc8 =====

void FUN_800abcc8(int param_1)

{
  *(undefined4 *)(param_1 + 0x44) = 1;
  return;
}



// ===== 800abcd4 FUN_800abcd4 =====

void FUN_800abcd4(int param_1)

{
  *(undefined4 *)(param_1 + 0x1c) = 1;
  return;
}



// ===== 800abce0 FUN_800abce0 =====

void FUN_800abce0(undefined4 *param_1)

{
  int *piVar1;
  undefined4 uVar2;
  
  if (param_1[7] != 0) {
    FUN_800ac03c((int)param_1);
  }
  param_1[7] = 0;
  if (param_1[8] != 0) {
    DAT_8057118c = DAT_8057118c & 0xffff7fff;
  }
  if ((param_1[9] == 0) && (param_1[0xb] != 0)) {
    param_1[0xb] = 0;
    DAT_804b9e08 = 1;
  }
  param_1[1] = *param_1;
  piVar1 = (int *)FUN_80097da4();
  uVar2 = FUN_800a3578(*piVar1);
  *param_1 = uVar2;
  return;
}



// ===== 800abd80 FUN_800abd80 =====

void FUN_800abd80(int param_1)

{
  int *piVar1;
  undefined4 *puVar2;
  
  piVar1 = (int *)FUN_800a7854();
  if (piVar1 != (int *)0x0) {
    puVar2 = (undefined4 *)(**(code **)(*piVar1 + 0x28))();
    *(undefined4 *)(param_1 + 0x74) = *puVar2;
    *(undefined4 *)(param_1 + 0x78) = puVar2[1];
    *(undefined4 *)(param_1 + 0x7c) = puVar2[2];
  }
  return;
}



// ===== 800abddc FUN_800abddc =====

void FUN_800abddc(int param_1)

{
  if (*(int *)(param_1 + 0x28) != 0) {
    *(undefined4 *)(param_1 + 0x28) = 0;
    DAT_804b9e08 = 1;
  }
  if (*(int *)(param_1 + 0x2c) != 0) {
    DAT_804b9e08 = 0;
  }
  *(undefined4 *)(param_1 + 0x40) = 0;
  FUN_800ac680(param_1,1,0);
  FUN_800ac680(param_1,2,0);
  return;
}



// ===== 800abe6c FUN_800abe6c =====

void FUN_800abe6c(int param_1)

{
  int iVar1;
  
  if (*(int *)(param_1 + 0x10) == 0) {
    iVar1 = FUN_80097da4();
    FUN_8015d1ec(*(int *)(iVar1 + 0x30));
    iVar1 = FUN_80097da4();
    FUN_8015b9e4(*(int *)(iVar1 + 0x40));
    iVar1 = FUN_80097da4();
    *(undefined4 *)(*(int *)(iVar1 + 0x30) + 0x4b8) = 1;
    if (*(int *)(param_1 + 0x14) == 0) {
      *(undefined4 *)(param_1 + 0x14) = 1;
      FUN_800ab6f4();
      FUN_800ab460(1);
      FUN_800ab4e0();
      FUN_800ab534();
    }
  }
  return;
}



// ===== 800abeec FUN_800abeec =====

void FUN_800abeec(int param_1)

{
  int iVar1;
  
  if (*(int *)(param_1 + 0x14) != 0) {
    *(undefined4 *)(param_1 + 0x14) = 0;
    iVar1 = FUN_80097da4();
    FUN_800ac390(*(int *)(iVar1 + 0x4c));
    FUN_800ab460(0);
    FUN_800ab73c();
    iVar1 = FUN_80097da4();
    FUN_8015d874(*(int *)(iVar1 + 0x30),1);
  }
  return;
}



// ===== 800abf44 FUN_800abf44 =====

void FUN_800abf44(int param_1,int param_2,int param_3)

{
  uint uVar1;
  uint uVar2;
  
  uVar2 = countLeadingZeros(param_2);
  if ((((uVar2 >> 5 != *(uint *)(param_1 + 0x70)) && (uVar1 = FUN_800ac714(param_1,1), uVar1 == 0))
      && (DAT_805706e0 == 4)) && (*(int *)(DAT_8057110c + 0x14) != 0)) {
    if (param_2 == 0) {
      if (param_3 == 0) {
        FUN_800b8708(-0x7fb79258);
      }
      else {
        FUN_800b8754(-0x7fb79258);
      }
      DAT_8057118c = DAT_8057118c & 0xffffffbf;
    }
    else {
      DAT_8057118c = DAT_8057118c | 0x40;
      if (param_3 == 0) {
        FUN_800b872c(-0x7fb79258);
      }
      else {
        FUN_800b8ca8(-0x7fb79258);
      }
    }
    *(uint *)(param_1 + 0x70) = uVar2 >> 5;
  }
  return;
}



// ===== 800ac03c FUN_800ac03c =====

void FUN_800ac03c(int param_1)

{
  int *piVar1;
  uint uVar2;
  undefined4 uVar3;
  
  if ((*(int *)(param_1 + 0x5c) == 0) && (1 < *(uint *)(param_1 + 0xc))) {
    FUN_800abf44(param_1,0,*(int *)(param_1 + 0x48));
    piVar1 = (int *)FUN_800a7854();
    if (piVar1 == (int *)0x0) {
      uVar3 = 2;
    }
    else {
      FUN_8006c388(piVar1);
      piVar1[0x27] = piVar1[0x27] | 0x44000000;
      FUN_8006c878((int)piVar1);
      piVar1[0x252] = (int)FLOAT_80572bc0;
      uVar2 = FUN_800ab81c();
      if (uVar2 == 0) {
        FUN_800ab90c();
        uVar3 = 2;
      }
      else {
        uVar3 = 1;
        *(undefined4 *)(param_1 + 0x4c) = 0;
      }
    }
    *(undefined4 *)(param_1 + 0xc) = uVar3;
    *(undefined4 *)(param_1 + 0x5c) = 1;
    DAT_8057118c = DAT_8057118c & 0xfffffdef;
    FUN_80077b70(1);
    *(uint *)(param_1 + 0x60) = DAT_8057118c & 0x800;
    DAT_8057118c = DAT_8057118c & 0xfffff7ff;
    DAT_80571188 = DAT_80571188 | 0x80;
    FUN_800749f8();
    FUN_80179f00(0);
    FUN_80072f78();
  }
  return;
}



// ===== 800ac144 FUN_800ac144 =====

void FUN_800ac144(int param_1)

{
  int iVar1;
  uint uVar2;
  
  if (*(int *)(param_1 + 0x5c) != 0) {
    FUN_800abf44(param_1,1,0);
    FUN_80179f00(1);
    DAT_80571188 = DAT_80571188 & 0xffffff7f;
    iVar1 = FUN_800a7854();
    if (iVar1 != 0) {
      if ((DAT_80571140 == 0) || (*(int *)(iVar1 + 0xe0) != DAT_80571140)) {
        *(uint *)(iVar1 + 0x9c) = *(uint *)(iVar1 + 0x9c) & 0xfbffffff;
      }
      else {
        *(uint *)(iVar1 + 0x9c) = *(uint *)(iVar1 + 0x9c) | 0x4000000;
      }
    }
    FUN_800ac658(param_1);
    iVar1 = FUN_80097da4();
    (**(code **)(**(int **)(iVar1 + 0xc) + 8))(*(int **)(iVar1 + 0xc),0x35,0,0);
    if (DAT_805710e0 != 0) {
      DAT_805710e4 = DAT_805710e0;
    }
    DAT_805710e0 = 0;
    FUN_8011ea94(-0x7fb461ec,1);
    DAT_8057118c = DAT_8057118c | 0x210;
    FUN_80077b70(0);
    uVar2 = DAT_8057118c & 0xfffff7ff;
    if (*(int *)(param_1 + 0x60) != 0) {
      uVar2 = DAT_8057118c | 0x800;
    }
    DAT_8057118c = uVar2 | 0x80;
    FUN_80224f10(0);
    FUN_800abeec(param_1);
    *(undefined4 *)(param_1 + 0xc) = 3;
    *(undefined4 *)(param_1 + 0x5c) = 0;
  }
  return;
}



// ===== 800ac284 FUN_800ac284 =====

void FUN_800ac284(int param_1,int param_2)

{
  *(int *)(param_1 + 0x20) = param_2;
  if (param_2 != 0) {
    DAT_8057118c = DAT_8057118c & 0xffff7fff;
    return;
  }
  if (*(int *)(param_1 + 0x20) == 0) {
    DAT_8057118c = DAT_8057118c | 0x8000;
    return;
  }
  return;
}



// ===== 800ac2c4 FUN_800ac2c4 =====

bool FUN_800ac2c4(int param_1)

{
  return FLOAT_80572bc0 <= *(float *)(param_1 + 0x54);
}



// ===== 800ac2e0 FUN_800ac2e0 =====

void FUN_800ac2e0(int param_1,int param_2)

{
  int iVar1;
  uint uVar2;
  
  if ((0 < param_2) && (param_2 < 3)) {
    if (DAT_8049912e == '\x1e') {
      iVar1 = 1;
    }
    else if (DAT_8049912e == '\x1f') {
      iVar1 = 2;
    }
    else {
      iVar1 = 0;
    }
    if (iVar1 != 0) {
      uVar2 = (uint)(iVar1 != 1);
      if (param_2 == 2) {
        uVar2 = countLeadingZeros(uVar2);
        uVar2 = uVar2 >> 5;
      }
      *(int *)(param_1 + 8) = param_2;
      iVar1 = FUN_80097da4();
      *(uint *)(*(int *)(iVar1 + 0x44) + 0x498) = uVar2;
      iVar1 = FUN_80097da4();
      *(uint *)(*(int *)(iVar1 + 0x40) + 0x7b8) = uVar2;
    }
  }
  return;
}



// ===== 800ac390 FUN_800ac390 =====

void FUN_800ac390(int param_1)

{
  int iVar1;
  
  *(undefined4 *)(param_1 + 8) = 0;
  iVar1 = FUN_80097da4();
  *(undefined4 *)(*(int *)(iVar1 + 0x44) + 0x498) = 0;
  iVar1 = FUN_80097da4();
  *(undefined4 *)(*(int *)(iVar1 + 0x40) + 0x7b8) = 0;
  return;
}



// ===== 800ac3d4 FUN_800ac3d4 =====

uint FUN_800ac3d4(void)

{
  uint uVar1;
  
  uVar1 = FUN_80081034();
  return uVar1 & 0xff;
}



// ===== 800ac3f8 FUN_800ac3f8 =====

uint FUN_800ac3f8(void)

{
  uint uVar1;
  
  uVar1 = FUN_80081094();
  return uVar1 & 0xff;
}



// ===== 800ac41c FUN_800ac41c =====

void FUN_800ac41c(undefined4 param_1,uint *param_2,int *param_3)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  
  uVar2 = FUN_800ac3d4();
  uVar3 = FUN_800ac3f8();
  iVar1 = uVar3 + 1;
  if (0x1e < iVar1) {
    uVar2 = uVar2 + 1;
    iVar1 = 1;
    if (3 < (int)uVar2) {
      uVar2 = 0;
    }
  }
  if (param_2 != (uint *)0x0) {
    *param_2 = uVar2;
  }
  if (param_3 != (int *)0x0) {
    *param_3 = iVar1;
  }
  return;
}



// ===== 800ac4ac FUN_800ac4ac =====

uint FUN_800ac4ac(int param_1)

{
  uint uVar1;
  
  uVar1 = countLeadingZeros(*(int *)(param_1 + 0xc) + -2);
  return uVar1 >> 5;
}



// ===== 800ac4c0 FUN_800ac4c0 =====

void FUN_800ac4c0(int param_1,undefined4 param_2)

{
  float fVar1;
  int iVar2;
  
  if ((((DAT_8057118c & 0x1000) != 0) && (*(int *)(param_1 + 0xc) == 3)) &&
     (*(int *)(param_1 + 0x58) == 0)) {
    *(undefined4 *)(param_1 + 0x58) = param_2;
    fVar1 = FLOAT_80572bd4;
    *(undefined4 *)(param_1 + 0xc) = 0;
    fVar1 = FLOAT_80572bd0 * (fVar1 / FLOAT_80571118);
    iVar2 = FUN_80097da4();
    *(int *)(*(int *)(iVar2 + 8) + 0x6c) = (int)fVar1;
  }
  return;
}



// ===== 800ac540 FUN_800ac540 =====

void FUN_800ac540(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int param_9)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  undefined8 uVar4;
  
  if (param_9 == 2) {
    uVar4 = FUN_800a730c(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,1,0);
    iVar2 = FUN_800a7854();
    if (iVar2 != 0) {
      iVar2 = FUN_80097da4();
      FUN_8010f228(uVar4,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                   *(int *)(iVar2 + 0x20));
    }
  }
  else if ((param_9 < 2) && (0 < param_9)) {
    uVar4 = FUN_800a730c(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,1,0);
    piVar1 = (int *)FUN_80097da4();
    iVar3 = *piVar1;
    iVar2 = FUN_80097da4();
    iVar2 = *(int *)(iVar2 + 0x1c);
    FUN_800a3570(iVar3);
    FUN_8010c1b4(uVar4,param_2,iVar2);
  }
  return;
}



// ===== 800ac5dc FUN_800ac5dc =====

void FUN_800ac5dc(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int param_9)

{
  if ((*(int *)(param_9 + 0x58) != 0) && (*(int *)(param_9 + 0xc) == 2)) {
    FUN_800ac540(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                 *(int *)(param_9 + 0x58));
    *(undefined4 *)(param_9 + 0x58) = 0;
  }
  return;
}



// ===== 800ac62c FUN_800ac62c =====

void FUN_800ac62c(int param_1)

{
  if (*(int *)(param_1 + 0x6c) == 0) {
    *(undefined4 *)(param_1 + 0x6c) = 1;
    DAT_8057118c = DAT_8057118c & 0xfffefffb;
    return;
  }
  return;
}



// ===== 800ac658 FUN_800ac658 =====

void FUN_800ac658(int param_1)

{
  if (*(int *)(param_1 + 0x6c) == 0) {
    return;
  }
  *(undefined4 *)(param_1 + 0x6c) = 0;
  DAT_8057118c = DAT_8057118c | 0x10004;
  return;
}



// ===== 800ac680 FUN_800ac680 =====

void FUN_800ac680(int param_1,uint param_2,int param_3)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  
  uVar3 = *(uint *)(param_1 + 0x80);
  if ((int)param_2 < 8) {
    uVar1 = uVar3 & ~param_2;
    if (param_3 != 0) {
      uVar1 = uVar3 | param_2;
    }
    *(uint *)(param_1 + 0x80) = uVar1;
    if (param_3 == 0) {
      if (((uVar3 & 1) != 0) && ((param_2 & 1) != 0)) {
        uVar1 = countLeadingZeros(0);
        FUN_800abf44(param_1,uVar1 >> 5,0);
      }
      if (((uVar3 & 2) != 0) && ((param_2 & 2) != 0)) {
        iVar2 = FUN_80097da4();
        FUN_800add14(*(int *)(iVar2 + 0x48));
      }
    }
  }
  return;
}



// ===== 800ac714 FUN_800ac714 =====

uint FUN_800ac714(int param_1,uint param_2)

{
  return *(uint *)(param_1 + 0x80) & param_2;
}



// ===== 800ac720 FUN_800ac720 =====

undefined4 * FUN_800ac720(undefined4 *param_1)

{
  float fVar1;
  float fVar2;
  int *piVar3;
  int iVar4;
  
  FUN_800efd28(param_1);
  *param_1 = &DAT_80354220;
  FUN_800ae1d8(param_1 + 4);
  FUN_800ae3f8((int)(param_1 + 6));
  fVar2 = FLOAT_80572bc8;
  fVar1 = FLOAT_80572bc0;
  param_1[0x1b] = 0;
  param_1[0x1c] = 0;
  param_1[0x1d] = 0;
  param_1[0x1e] = 0;
  param_1[0x1f] = 0;
  param_1[0x20] = fVar2;
  param_1[0x21] = fVar1;
  piVar3 = (int *)FUN_80097e5c();
  if (piVar3[4] == 0) {
    if (piVar3[8] == 0) {
      iVar4 = FUN_80040cd8(*piVar3,0x44,piVar3[3],piVar3 + 6);
    }
    else {
      iVar4 = FUN_80094e80((int)(piVar3 + 9),0x20,0x44);
    }
  }
  else {
    iVar4 = FUN_80040db8(*piVar3,0x44,piVar3[3],piVar3 + 6);
  }
  param_1[3] = iVar4;
  return param_1;
}



// ===== 800ac7f8 FUN_800ac7f8 =====

undefined4 * FUN_800ac7f8(undefined4 *param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  
  if (param_1 != (undefined4 *)0x0) {
    iVar2 = param_1[3];
    *param_1 = &DAT_80354220;
    if (iVar2 != 0) {
      piVar1 = (int *)FUN_80097e5c();
      if (piVar1[4] == 0) {
        if (piVar1[8] == 0) {
          FUN_80040e98(*piVar1,iVar2);
        }
        else {
          FUN_80094ec0((int)(piVar1 + 9),iVar2);
        }
      }
      else {
        FUN_80040e98(*piVar1,iVar2);
      }
      param_1[3] = 0;
    }
    FUN_800efd7c(param_1,0);
    if (0 < param_2) {
      piVar1 = (int *)FUN_80097e5c();
      if (piVar1[4] == 0) {
        if (piVar1[8] == 0) {
          FUN_80040e98(*piVar1,(int)param_1);
        }
        else {
          FUN_80094ec0((int)(piVar1 + 9),(int)param_1);
        }
      }
      else {
        FUN_80040e98(*piVar1,(int)param_1);
      }
    }
  }
  return param_1;
}



// ===== 800ac92c FUN_800ac92c =====

/* WARNING: Removing unreachable block (ram,0x800acadc) */
/* WARNING: Removing unreachable block (ram,0x800acad4) */
/* WARNING: Removing unreachable block (ram,0x800ac944) */
/* WARNING: Removing unreachable block (ram,0x800ac93c) */

void FUN_800ac92c(double param_1,undefined8 param_2,double param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int param_9,uint param_10,undefined4 param_11,undefined4 param_12,
                 undefined4 param_13,undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  float fVar1;
  int iVar2;
  uint uVar3;
  double extraout_f1;
  double extraout_f1_00;
  double extraout_f1_01;
  double dVar4;
  undefined8 extraout_f1_02;
  double dVar5;
  double dVar6;
  undefined8 uVar7;
  
  if (0 < (int)*(uint *)(param_9 + 0x6c)) {
    param_1 = (double)(float)((double)CONCAT44(0x43300000,*(uint *)(param_9 + 0x6c) ^ 0x80000000) -
                             DOUBLE_80572bd8);
    param_10 = (uint)(param_1 - (double)(FLOAT_80572bd4 / FLOAT_80571118));
    *(uint *)(param_9 + 0x6c) = param_10 & (int)(-param_10 & ~param_10) >> 0x1f;
  }
  iVar2 = param_9;
  if ((*(int *)(param_9 + 0x78) != 0) &&
     (uVar7 = FUN_801e89bc(), iVar2 = (int)((ulonglong)uVar7 >> 0x20), param_10 = (uint)uVar7,
     param_1 = extraout_f1, iVar2 == 0)) {
    uVar7 = FUN_801e89b0();
    iVar2 = (int)((ulonglong)uVar7 >> 0x20);
    param_10 = (uint)uVar7;
    *(undefined4 *)(param_9 + 0x78) = 0;
    param_1 = extraout_f1_00;
  }
  if ((*(int *)(param_9 + 0x7c) != 0) &&
     (iVar2 = FUN_80194c48(iVar2,param_10,param_11,param_12,param_13,param_14,param_15,param_16),
     param_1 = extraout_f1_01, iVar2 == 0)) {
    param_1 = (double)FUN_80194c3c();
    *(undefined4 *)(param_9 + 0x7c) = 0;
  }
  if (*(int *)(param_9 + 0x70) != 0) {
    if (DAT_805706d0 == 7) {
      if (*(int *)(param_9 + 0x74) != 0) {
        param_1 = (double)FUN_800520b0();
        *(undefined4 *)(param_9 + 0x74) = 0;
        *(undefined4 *)(param_9 + 0x70) = 0;
      }
    }
    else {
      *(undefined4 *)(param_9 + 0x74) = 1;
    }
  }
  dVar6 = (double)*(float *)(param_9 + 0x84);
  dVar5 = (double)FLOAT_80572bc0;
  if (dVar5 != dVar6) {
    param_3 = (double)FLOAT_80572bc8;
    dVar4 = FUN_800acaf8((double)(float)((double)*(float *)(param_9 + 0x80) + dVar6),dVar5,param_3);
    FUN_80077aa0(dVar4);
    fVar1 = FLOAT_80572bc0;
    param_1 = (double)FLOAT_80572bc0;
    *(float *)(param_9 + 0x80) = (float)dVar4;
    if ((dVar6 <= param_1) || ((double)FLOAT_80572bc8 != dVar4)) {
      if ((dVar6 < (double)FLOAT_80572bc0) && ((double)FLOAT_80572bc0 == dVar4)) {
        *(float *)(param_9 + 0x84) = FLOAT_80572bc0;
      }
    }
    else {
      *(float *)(param_9 + 0x84) = fVar1;
    }
  }
  iVar2 = FUN_80097da4();
  uVar3 = FUN_80097c5c(param_1,dVar5,param_3,param_4,param_5,param_6,param_7,param_8,iVar2,0,
                       param_11,param_12,param_13,param_14,param_15,param_16);
  if (((uVar3 == 0) && (iVar2 = FUN_80097da4(), *(int *)(*(int *)(iVar2 + 0x4c) + 0x1c) == 0)) &&
     (uVar7 = FUN_800ae1d0(param_9), (int)((ulonglong)uVar7 >> 0x20) != 0)) {
    FUN_800ae1c8(extraout_f1_02,dVar5,param_3,param_4,param_5,param_6,param_7,param_8,param_9,
                 (int)uVar7,param_11,param_12,param_13,param_14,param_15,param_16);
  }
  return;
}



// ===== 800acaf8 FUN_800acaf8 =====

double FUN_800acaf8(double param_1,double param_2,double param_3)

{
  if (param_1 <= param_3) {
    param_3 = param_1;
  }
  if (param_2 <= param_3) {
    return param_3;
  }
  return param_2;
}



// ===== 800acb20 FUN_800acb20 =====

void FUN_800acb20(uint param_1,int param_2)

{
  uint uVar1;
  
  if (DAT_803541bc == 0) {
    uVar1 = 0;
  }
  else if (*(int *)(DAT_805711cc + 0xfc) == 1) {
    uVar1 = (&DAT_80354130)[param_2];
  }
  else if (*(int *)(DAT_805711cc + 0xfc) == 2) {
    uVar1 = (&DAT_80354164)[param_2];
  }
  else {
    uVar1 = 0;
  }
  if (param_1 == 0x87) {
    if (DAT_803541bc == 0) {
      param_1 = 0;
    }
    else if (*(int *)(DAT_805711cc + 0xfc) == 1) {
      param_1 = uVar1 & *DAT_803541a0;
    }
    else if (*(int *)(DAT_805711cc + 0xfc) == 2) {
      param_1 = uVar1 & *DAT_803541b0;
    }
    else {
      param_1 = 0;
    }
  }
  else if ((int)param_1 < 0x87) {
    if (param_1 == 0x85) {
      if (DAT_803541bc == 0) {
        param_1 = 0;
      }
      else if (*(int *)(DAT_805711cc + 0xfc) == 1) {
        param_1 = uVar1 & *DAT_8035419c;
      }
      else if (*(int *)(DAT_805711cc + 0xfc) == 2) {
        param_1 = uVar1 & *DAT_803541ac;
      }
      else {
        param_1 = 0;
      }
    }
    else if (0x84 < (int)param_1) {
      if (DAT_803541bc == 0) {
        param_1 = 0;
      }
      else if (*(int *)(DAT_805711cc + 0xfc) == 1) {
        param_1 = uVar1 & *DAT_80354198;
      }
      else if (*(int *)(DAT_805711cc + 0xfc) == 2) {
        param_1 = uVar1 & *DAT_803541a8;
      }
      else {
        param_1 = 0;
      }
    }
  }
  else if ((int)param_1 < 0x89) {
    if (DAT_803541bc == 0) {
      param_1 = 0;
    }
    else if (*(int *)(DAT_805711cc + 0xfc) == 1) {
      param_1 = uVar1 & *DAT_803541a4;
    }
    else if (*(int *)(DAT_805711cc + 0xfc) == 2) {
      param_1 = uVar1 & *DAT_803541b4;
    }
    else {
      param_1 = 0;
    }
  }
  FUN_800a796c((-param_1 | param_1) >> 0x1f,0);
  return;
}



// ===== 800acd2c FUN_800acd2c =====

void FUN_800acd2c(int param_1)

{
  if (param_1 == 0x89) {
    FUN_800a796c((int)(*(float *)(DAT_805711cc + 0x58) * FLOAT_80572be0),0);
  }
  else {
    FUN_800a796c((int)(*(float *)(DAT_805711cc + 0x5c) * FLOAT_80572be0),0);
  }
  return;
}



// ===== 800acdac FUN_800acdac =====

void FUN_800acdac(int param_1,int *param_2,int param_3)

{
  int *piVar1;
  bool bVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  int *piVar6;
  int iVar7;
  uint uVar8;
  
  iVar5 = param_3 + -1;
  if (0x10 < *param_2 + iVar5) {
    return;
  }
  piVar6 = param_2 + 1;
  piVar4 = (int *)(param_1 + *param_2 * 4 + 0x88);
  iVar7 = 0;
  if (iVar5 < 1) {
    return;
  }
  if (8 < iVar5) {
    bVar2 = false;
    if ((-1 < iVar5) && (iVar5 < 0x7fffffff)) {
      bVar2 = true;
    }
    if ((bVar2) && (uVar8 = param_3 - 2U >> 3, 0 < param_3 + -9)) {
      do {
        iVar7 = iVar7 + 8;
        *piVar4 = *piVar6;
        piVar4[1] = piVar6[1];
        piVar4[2] = piVar6[2];
        piVar4[3] = piVar6[3];
        piVar4[4] = piVar6[4];
        piVar4[5] = piVar6[5];
        piVar4[6] = piVar6[6];
        piVar1 = piVar6 + 7;
        piVar6 = piVar6 + 8;
        piVar4[7] = *piVar1;
        piVar4 = piVar4 + 8;
        uVar8 = uVar8 - 1;
      } while (uVar8 != 0);
    }
  }
  iVar3 = iVar5 - iVar7;
  if (iVar5 <= iVar7) {
    return;
  }
  do {
    iVar5 = *piVar6;
    piVar6 = piVar6 + 1;
    *piVar4 = iVar5;
    piVar4 = piVar4 + 1;
    iVar3 = iVar3 + -1;
  } while (iVar3 != 0);
  return;
}



// ===== 800ace98 FUN_800ace98 =====

void FUN_800ace98(int param_1,int param_2)

{
  if (param_2 < 0x10) {
    FUN_800a796c(*(undefined4 *)(param_1 + param_2 * 4 + 0x88),0);
    return;
  }
  return;
}



// ===== 800aceb8 FUN_800aceb8 =====

undefined4
FUN_800aceb8(undefined8 param_1,double param_2,undefined8 param_3,undefined8 param_4,
            undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,int param_9,
            uint param_10,uint *param_11,int param_12,undefined4 param_13,undefined4 param_14,
            undefined4 param_15,undefined4 param_16)

{
  float fVar1;
  bool bVar2;
  int iVar3;
  undefined *puVar4;
  uint uVar5;
  uint uVar6;
  undefined4 extraout_r4;
  undefined4 uVar7;
  char cVar8;
  undefined4 *puVar9;
  undefined1 uVar10;
  char cVar11;
  int iVar12;
  char *pcVar13;
  char *pcVar14;
  int *piVar15;
  int iVar16;
  int iVar17;
  undefined8 uVar18;
  char local_68 [32];
  char local_48 [32];
  undefined4 local_28;
  uint uStack_24;
  undefined4 local_20;
  uint uStack_1c;
  
  local_28 = 0x43300000;
  local_20 = 0x43300000;
  if (param_10 == 0xe6) {
    iVar3 = FUN_80097da4();
    FUN_800ac284(*(int *)(iVar3 + 0x4c),*param_11);
  }
  else if ((int)param_10 < 0xe6) {
    if ((int)param_10 < 0x89) {
      if (param_10 == 0x49) {
        FUN_800ad8a0(param_1,param_2,param_9,*param_11,param_11[1],param_11[2],0xffffffff);
      }
      else if ((int)param_10 < 0x49) {
        if (param_10 == 0x47) {
          FUN_800ad914(param_9,*param_11,0xffffffff);
        }
        else if ((int)param_10 < 0x47) {
          if (param_10 != 7) {
            return 2;
          }
          *(uint *)(param_9 + 0x6c) = *param_11;
        }
        else {
          FUN_800ad914(param_9,*param_11,param_11[1]);
        }
      }
      else if (param_10 == 0x81) {
        uStack_24 = param_11[2] ^ 0x80000000;
        uStack_1c = param_11[3] ^ 0x80000000;
        FUN_80056b18((double)(float)((double)CONCAT44(0x43300000,*param_11 ^ 0x80000000) -
                                    DOUBLE_80572bd8),
                     (double)(float)((double)CONCAT44(0x43300000,param_11[1] ^ 0x80000000) -
                                    DOUBLE_80572bd8),
                     (double)((float)((double)CONCAT44(0x43300000,uStack_24) - DOUBLE_80572bd8) /
                             FLOAT_80572bd4),
                     (double)(float)((double)CONCAT44(0x43300000,uStack_1c) - DOUBLE_80572bd8),
                     (int)(&DAT_803d18c8 + DAT_805710e0 * 0x6d0));
      }
      else if ((int)param_10 < 0x81) {
        if (0x4a < (int)param_10) {
          return 2;
        }
        FUN_800ad8a0(param_1,param_2,param_9,*param_11,param_11[2],param_11[3],param_11[1]);
      }
      else {
        if ((int)param_10 < 0x85) {
          return 2;
        }
        FUN_800acb20(param_10,*param_11);
      }
    }
    else if (param_10 == 0xa6) {
      puVar4 = FUN_800a4050(param_11[1]);
      FUN_800ae430(param_9 + 0x18,*param_11,(int)puVar4);
    }
    else if ((int)param_10 < 0xa6) {
      if (param_10 == 0x97) {
        iVar3 = FUN_80097da4();
        uVar18 = FUN_800ac03c(*(int *)(iVar3 + 0x4c));
        uVar7 = extraout_r4;
        iVar3 = FUN_80097da4();
        if (*(int *)(*(int *)(iVar3 + 0x4c) + 0xc) != 2) {
          return 1;
        }
        FUN_800ae1c0(uVar18,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,uVar7,
                     param_11,param_12,param_10,param_14,param_15,param_16);
      }
      else if ((int)param_10 < 0x97) {
        if (0x8a < (int)param_10) {
          return 2;
        }
        FUN_800acd2c(param_10);
      }
      else {
        if (0x98 < (int)param_10) {
          return 2;
        }
        FUN_800ae1c8(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,
                     param_10,param_11,param_12,param_10,param_14,param_15,param_16);
      }
    }
    else if (param_10 == 0xa9) {
      iVar3 = FUN_800a4500(*param_11);
      if (iVar3 != 0) {
        iVar3 = FUN_800a64ac((float *)(iVar3 + 0x78));
        FUN_800a796c(iVar3,0);
      }
    }
    else {
      if (0xa8 < (int)param_10) {
        return 2;
      }
      if ((int)param_10 < 0xa8) {
        FUN_800ae430(param_9 + 0x18,*param_11,-0x7fb66f1a);
      }
      else {
        uVar5 = FUN_800ae44c(param_9 + 0x18);
        FUN_800a796c(uVar5,0);
      }
    }
  }
  else if (param_10 == 0x14e) {
    FUN_80194c2c(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8);
    *(undefined4 *)(param_9 + 0x7c) = 1;
  }
  else if ((int)param_10 < 0x14e) {
    if (param_10 == 0x120) {
      FUN_801e89a4();
      *(undefined4 *)(param_9 + 0x78) = 1;
    }
    else if ((int)param_10 < 0x120) {
      if (param_10 == 0x116) {
        iVar3 = FUN_80097da4();
        FUN_800ac390(*(int *)(iVar3 + 0x4c));
      }
      else {
        if (0x115 < (int)param_10) {
          return 2;
        }
        if ((int)param_10 < 0x115) {
          return 2;
        }
        iVar3 = FUN_80097da4();
        FUN_800ac2e0(*(int *)(iVar3 + 0x4c),*param_11);
      }
    }
    else if (param_10 == 0x14c) {
      FUN_800acdac(param_9,(int *)param_11,param_12);
    }
    else if ((int)param_10 < 0x14c) {
      if (param_10 != 0x142) {
        return 2;
      }
      fVar1 = FLOAT_80572be4;
      if (*param_11 == 0) {
        fVar1 = FLOAT_80572be4 * FLOAT_80572bc4;
      }
      *(float *)(param_9 + 0x84) = fVar1;
    }
    else {
      FUN_800ace98(param_9,*param_11);
    }
  }
  else if (param_10 == 0x172) {
    uVar5 = *param_11;
    if ((-1 < (int)uVar5) && ((int)uVar5 < 3)) {
      **(uint **)(param_9 + 0xc) = uVar5;
    }
  }
  else if ((int)param_10 < 0x172) {
    if (param_10 == 0x16f) {
      uVar5 = *param_11;
      iVar3 = *(int *)(param_9 + 0xc);
      iVar16 = 0;
      iVar17 = 8;
      do {
        if ((iVar16 < 0) || (0x1f < iVar16)) {
          bVar2 = false;
        }
        else {
          bVar2 = true;
        }
        uVar10 = (undefined1)uVar5;
        if (bVar2) {
          *(undefined1 *)(iVar3 + iVar16 + 4) = uVar10;
        }
        iVar12 = iVar16 + 1;
        if ((iVar12 < 0) || (0x1f < iVar12)) {
          bVar2 = false;
        }
        else {
          bVar2 = true;
        }
        if (bVar2) {
          *(undefined1 *)(iVar3 + iVar12 + 4) = uVar10;
        }
        iVar12 = iVar16 + 2;
        if ((iVar12 < 0) || (0x1f < iVar12)) {
          bVar2 = false;
        }
        else {
          bVar2 = true;
        }
        if (bVar2) {
          *(undefined1 *)(iVar3 + iVar12 + 4) = uVar10;
        }
        iVar12 = iVar16 + 3;
        if ((iVar12 < 0) || (0x1f < iVar12)) {
          bVar2 = false;
        }
        else {
          bVar2 = true;
        }
        if (bVar2) {
          *(undefined1 *)(iVar3 + iVar12 + 4) = uVar10;
        }
        iVar16 = iVar16 + 4;
        iVar17 = iVar17 + -1;
      } while (iVar17 != 0);
    }
    else if ((int)param_10 < 0x16f) {
      if ((int)param_10 < 0x16e) {
        return 2;
      }
      puVar9 = *(undefined4 **)(param_9 + 0xc);
      iVar16 = 2;
      iVar3 = 0;
      do {
        *(undefined1 *)((int)puVar9 + iVar3 + 4) = 0;
        *(undefined1 *)((int)puVar9 + iVar3 + 0x24) = 0x21;
        *(undefined1 *)((int)puVar9 + iVar3 + 5) = 0;
        *(undefined1 *)((int)puVar9 + iVar3 + 0x25) = 0x21;
        *(undefined1 *)((int)puVar9 + iVar3 + 6) = 0;
        *(undefined1 *)((int)puVar9 + iVar3 + 0x26) = 0x21;
        *(undefined1 *)((int)puVar9 + iVar3 + 7) = 0;
        *(undefined1 *)((int)puVar9 + iVar3 + 0x27) = 0x21;
        *(undefined1 *)((int)puVar9 + iVar3 + 8) = 0;
        *(undefined1 *)((int)puVar9 + iVar3 + 0x28) = 0x21;
        *(undefined1 *)((int)puVar9 + iVar3 + 9) = 0;
        *(undefined1 *)((int)puVar9 + iVar3 + 0x29) = 0x21;
        *(undefined1 *)((int)puVar9 + iVar3 + 10) = 0;
        *(undefined1 *)((int)puVar9 + iVar3 + 0x2a) = 0x21;
        *(undefined1 *)((int)puVar9 + iVar3 + 0xb) = 0;
        *(undefined1 *)((int)puVar9 + iVar3 + 0x2b) = 0x21;
        *(undefined1 *)((int)puVar9 + iVar3 + 0xc) = 0;
        *(undefined1 *)((int)puVar9 + iVar3 + 0x2c) = 0x21;
        *(undefined1 *)((int)puVar9 + iVar3 + 0xd) = 0;
        *(undefined1 *)((int)puVar9 + iVar3 + 0x2d) = 0x21;
        *(undefined1 *)((int)puVar9 + iVar3 + 0xe) = 0;
        *(undefined1 *)((int)puVar9 + iVar3 + 0x2e) = 0x21;
        *(undefined1 *)((int)puVar9 + iVar3 + 0xf) = 0;
        *(undefined1 *)((int)puVar9 + iVar3 + 0x2f) = 0x21;
        *(undefined1 *)((int)puVar9 + iVar3 + 0x10) = 0;
        *(undefined1 *)((int)puVar9 + iVar3 + 0x30) = 0x21;
        *(undefined1 *)((int)puVar9 + iVar3 + 0x11) = 0;
        *(undefined1 *)((int)puVar9 + iVar3 + 0x31) = 0x21;
        *(undefined1 *)((int)puVar9 + iVar3 + 0x12) = 0;
        *(undefined1 *)((int)puVar9 + iVar3 + 0x32) = 0x21;
        *(undefined1 *)((int)puVar9 + iVar3 + 0x13) = 0;
        *(undefined1 *)((int)puVar9 + iVar3 + 0x33) = 0x21;
        iVar16 = iVar16 + -1;
        iVar3 = iVar3 + 0x10;
      } while (iVar16 != 0);
      *puVar9 = 0;
    }
    else if ((int)param_10 < 0x171) {
      uVar5 = *param_11;
      iVar3 = *(int *)(param_9 + 0xc);
      iVar16 = 1;
      iVar17 = 3;
      do {
        if ((iVar16 < 0) || (0x1f < iVar16)) {
          bVar2 = false;
        }
        else {
          bVar2 = true;
        }
        uVar10 = (undefined1)uVar5;
        if (bVar2) {
          *(undefined1 *)(iVar3 + iVar16 + 4) = uVar10;
        }
        iVar12 = iVar16 + 1;
        if ((iVar12 < 0) || (0x1f < iVar12)) {
          bVar2 = false;
        }
        else {
          bVar2 = true;
        }
        if (bVar2) {
          *(undefined1 *)(iVar3 + iVar12 + 4) = uVar10;
        }
        iVar12 = iVar16 + 2;
        if ((iVar12 < 0) || (0x1f < iVar12)) {
          bVar2 = false;
        }
        else {
          bVar2 = true;
        }
        if (bVar2) {
          *(undefined1 *)(iVar3 + iVar12 + 4) = uVar10;
        }
        iVar12 = iVar16 + 3;
        if ((iVar12 < 0) || (0x1f < iVar12)) {
          bVar2 = false;
        }
        else {
          bVar2 = true;
        }
        if (bVar2) {
          *(undefined1 *)(iVar3 + iVar12 + 4) = uVar10;
        }
        iVar16 = iVar16 + 4;
        iVar17 = iVar17 + -1;
      } while (iVar17 != 0);
    }
    else {
      uVar5 = *param_11;
      if (((int)uVar5 < 0) || (0x1f < (int)uVar5)) {
        bVar2 = false;
      }
      else {
        bVar2 = true;
      }
      if (bVar2) {
        *(char *)(*(int *)(param_9 + 0xc) + uVar5 + 4) = (char)param_11[1];
      }
    }
  }
  else if (param_10 == 0x220) {
    iVar3 = FUN_80097da4();
    FUN_800ac680(*(int *)(iVar3 + 0x4c),*param_11,param_11[1]);
  }
  else {
    if (0x21f < (int)param_10) {
      return 2;
    }
    if (param_10 == 0x174) {
      uVar5 = *param_11;
      if (((int)uVar5 < 0) || (0x1f < (int)uVar5)) {
        bVar2 = false;
      }
      else {
        bVar2 = true;
      }
      if (bVar2) {
        iVar3 = (int)*(char *)(*(int *)(param_9 + 0xc) + uVar5 + 0x24);
      }
      else {
        iVar3 = 0x21;
      }
      FUN_800a796c(iVar3,0);
    }
    else {
      if (0x173 < (int)param_10) {
        return 2;
      }
      pcVar13 = local_68;
      piVar15 = *(int **)(param_9 + 0xc);
      iVar3 = 0;
      iVar16 = 8;
      do {
        cVar8 = (char)iVar3;
        cVar11 = '!';
        if (*(char *)((int)piVar15 + iVar3 + 4) != '\0') {
          cVar11 = cVar8;
        }
        *pcVar13 = cVar11;
        cVar11 = '!';
        if (*(char *)((int)piVar15 + iVar3 + 5) != '\0') {
          cVar11 = cVar8 + '\x01';
        }
        pcVar13[1] = cVar11;
        cVar11 = '!';
        if (*(char *)((int)piVar15 + iVar3 + 6) != '\0') {
          cVar11 = cVar8 + '\x02';
        }
        pcVar13[2] = cVar11;
        cVar11 = '!';
        if (*(char *)((int)piVar15 + iVar3 + 7) != '\0') {
          cVar11 = cVar8 + '\x03';
        }
        pcVar13[3] = cVar11;
        pcVar13 = pcVar13 + 4;
        iVar3 = iVar3 + 4;
        iVar16 = iVar16 + -1;
      } while (iVar16 != 0);
      iVar3 = *piVar15;
      if (iVar3 == 1) {
        FUN_8025ba64((int)local_68,0x20,1,&LAB_800ad7c0);
      }
      else if (iVar3 < 1) {
        if (-1 < iVar3) {
          iVar3 = 0;
          do {
            uVar5 = FUN_80040b64();
            uVar6 = FUN_80040b64();
            iVar3 = iVar3 + 1;
            cVar11 = local_68[uVar5 & 0x1f];
            local_68[uVar5 & 0x1f] = local_68[uVar6 & 0x1f];
            local_68[uVar6 & 0x1f] = cVar11;
          } while (iVar3 < 0x40);
        }
      }
      else if (iVar3 < 3) {
        FUN_8025ba64((int)local_68,0x20,1,&LAB_800ad830);
      }
      pcVar14 = local_68;
      FUN_8000443c((int)local_48,0x21,0x20);
      pcVar13 = local_48;
      iVar3 = 4;
      do {
        if (*pcVar14 != '!') {
          *pcVar13 = *pcVar14;
          pcVar13 = pcVar13 + 1;
        }
        if (pcVar14[1] != '!') {
          *pcVar13 = pcVar14[1];
          pcVar13 = pcVar13 + 1;
        }
        if (pcVar14[2] != '!') {
          *pcVar13 = pcVar14[2];
          pcVar13 = pcVar13 + 1;
        }
        if (pcVar14[3] != '!') {
          *pcVar13 = pcVar14[3];
          pcVar13 = pcVar13 + 1;
        }
        if (pcVar14[4] != '!') {
          *pcVar13 = pcVar14[4];
          pcVar13 = pcVar13 + 1;
        }
        if (pcVar14[5] != '!') {
          *pcVar13 = pcVar14[5];
          pcVar13 = pcVar13 + 1;
        }
        if (pcVar14[6] != '!') {
          *pcVar13 = pcVar14[6];
          pcVar13 = pcVar13 + 1;
        }
        if (pcVar14[7] != '!') {
          *pcVar13 = pcVar14[7];
          pcVar13 = pcVar13 + 1;
        }
        pcVar14 = pcVar14 + 8;
        iVar3 = iVar3 + -1;
      } while (iVar3 != 0);
      FUN_80004338((uint)local_68,(uint)local_48,0x20);
      FUN_80004338((uint)(piVar15 + 9),(uint)local_68,0x20);
    }
  }
  return 0;
}



// ===== 800ad8a0 FUN_800ad8a0 =====

void FUN_800ad8a0(undefined8 param_1,undefined8 param_2,undefined4 param_3,uint param_4,int param_5,
                 uint param_6,uint param_7)

{
  uint uVar1;
  
  if (param_5 != 6) {
    if (param_5 == 5) {
      param_6 = -param_6;
    }
    uVar1 = FUN_800a51f8(param_4,param_7);
    param_6 = param_6 + uVar1;
  }
  FUN_800a4914(param_1,param_2,param_4,param_6,param_7);
  return;
}



// ===== 800ad914 FUN_800ad914 =====

void FUN_800ad914(undefined4 param_1,undefined4 param_2,uint param_3)

{
  uint uVar1;
  int *piVar2;
  
  uVar1 = FUN_800a51f8(param_2,param_3);
  piVar2 = (int *)FUN_80097da4();
  FUN_800a3220(*piVar2,uVar1,0);
  return;
}



// ===== 800ad9b8 FUN_800ad9b8 =====

bool FUN_800ad9b8(int param_1)

{
  return FLOAT_80572bc0 != *(float *)(param_1 + 0x84);
}



// ===== 800ad9d4 FUN_800ad9d4 =====

undefined4 * FUN_800ad9d4(undefined4 *param_1)

{
  FUN_800ada04(param_1);
  return param_1;
}



// ===== 800ada04 FUN_800ada04 =====

void FUN_800ada04(undefined4 *param_1)

{
  float fVar1;
  
  fVar1 = FLOAT_80572bc0;
  *param_1 = FLOAT_80572bc0;
  param_1[1] = fVar1;
  param_1[2] = fVar1;
  param_1[3] = fVar1;
  return;
}



// ===== 800ada1c FUN_800ada1c =====

void FUN_800ada1c(float *param_1,float *param_2,float *param_3)

{
  FUN_800ad9d4(param_1);
  *param_1 = *param_2 + *param_3;
  param_1[1] = param_2[1] + param_3[1];
  param_1[2] = param_2[2] + param_3[2];
  param_1[3] = param_2[3] + param_3[3];
  return;
}



// ===== 800adaa0 FUN_800adaa0 =====

void FUN_800adaa0(float *param_1,float *param_2,float *param_3)

{
  FUN_800ad9d4(param_1);
  *param_1 = *param_2 - *param_3;
  param_1[1] = param_2[1] - param_3[1];
  param_1[2] = param_2[2] - param_3[2];
  param_1[3] = param_2[3] - param_3[3];
  return;
}



// ===== 800adb24 FUN_800adb24 =====

/* WARNING: Removing unreachable block (ram,0x800adb80) */
/* WARNING: Removing unreachable block (ram,0x800adb34) */

void FUN_800adb24(double param_1,float *param_2,float *param_3)

{
  FUN_800ad9d4(param_2);
  *param_2 = (float)((double)*param_3 / param_1);
  param_2[1] = (float)((double)param_3[1] / param_1);
  param_2[2] = (float)((double)param_3[2] / param_1);
  param_2[3] = (float)((double)param_3[3] / param_1);
  return;
}



// ===== 800adba0 FUN_800adba0 =====

void FUN_800adba0(float *param_1,byte *param_2)

{
  double dVar1;
  double dVar2;
  byte bVar3;
  double dVar4;
  
  dVar4 = DOUBLE_80572be8;
  bVar3 = param_2[3];
  dVar1 = (double)CONCAT44(0x43300000,(uint)param_2[1]) - DOUBLE_80572be8;
  dVar2 = (double)CONCAT44(0x43300000,(uint)param_2[2]) - DOUBLE_80572be8;
  *param_1 = (float)((double)CONCAT44(0x43300000,(uint)*param_2) - DOUBLE_80572be8);
  param_1[1] = (float)dVar1;
  param_1[2] = (float)dVar2;
  param_1[3] = (float)((double)CONCAT44(0x43300000,(uint)bVar3) - dVar4);
  return;
}



// ===== 800adc0c FUN_800adc0c =====

undefined4 FUN_800adc0c(float *param_1)

{
  double dVar1;
  double dVar2;
  double dVar3;
  double dVar4;
  undefined4 local_38;
  
  dVar1 = FUN_800acaf8((double)*param_1,(double)FLOAT_80572bc0,(double)FLOAT_80572bf0);
  dVar2 = FUN_800acaf8((double)param_1[1],(double)FLOAT_80572bc0,(double)FLOAT_80572bf0);
  dVar3 = FUN_800acaf8((double)param_1[2],(double)FLOAT_80572bc0,(double)FLOAT_80572bf0);
  dVar4 = FUN_800acaf8((double)param_1[3],(double)FLOAT_80572bc0,(double)FLOAT_80572bf0);
  local_38 = CONCAT31(CONCAT21(CONCAT11((char)(int)dVar1,(char)(int)dVar2),(char)(int)dVar3),
                      (char)(int)dVar4);
  return local_38;
}



// ===== 800adcb8 FUN_800adcb8 =====

undefined4 * FUN_800adcb8(undefined4 *param_1)

{
  FUN_800efd28(param_1);
  *param_1 = &DAT_8035423c;
  FUN_800ad9d4(param_1 + 3);
  FUN_800ad9d4(param_1 + 7);
  FUN_800ad9d4(param_1 + 0xb);
  FUN_800add14((int)param_1);
  return param_1;
}



// ===== 800add14 FUN_800add14 =====

void FUN_800add14(int param_1)

{
  FUN_800ada04((undefined4 *)(param_1 + 0xc));
  FUN_800ada04((undefined4 *)(param_1 + 0x1c));
  FUN_800ada04((undefined4 *)(param_1 + 0x2c));
  *(undefined4 *)(param_1 + 0x3c) = 0;
  *(undefined4 *)(param_1 + 0x44) = 0;
  *(undefined4 *)(param_1 + 0x40) = 0;
  return;
}



// ===== 800add64 FUN_800add64 =====

void FUN_800add64(int param_1,int param_2,uint param_3,int param_4)

{
  int iVar1;
  float fVar2;
  uint uVar3;
  byte local_48;
  undefined1 local_47;
  undefined1 local_46;
  undefined1 local_45;
  float afStack_40 [4];
  float local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  uint uStack_1c;
  undefined8 local_18;
  
  if (param_2 < 0) {
    *(float *)(param_1 + 0x28) = FLOAT_80572bc0;
  }
  else {
    iVar1 = param_2 * 4;
    local_48 = (&DAT_80336530)[iVar1];
    local_47 = (&DAT_80336531)[iVar1];
    local_46 = (&DAT_80336532)[iVar1];
    local_45 = (&DAT_80336533)[iVar1];
    FUN_800adba0((float *)(param_1 + 0x1c),&local_48);
    uVar3 = FUN_800adf14(param_4,0,0xff);
    *(float *)(param_1 + 0x28) =
         (float)((double)CONCAT44(0x43300000,uVar3 & 0xff) - DOUBLE_80572be8);
  }
  fVar2 = FLOAT_80572bc0;
  if (FLOAT_80572bc0 == *(float *)(param_1 + 0x18)) {
    *(undefined4 *)(param_1 + 0xc) = *(undefined4 *)(param_1 + 0x1c);
    *(undefined4 *)(param_1 + 0x10) = *(undefined4 *)(param_1 + 0x20);
    *(undefined4 *)(param_1 + 0x14) = *(undefined4 *)(param_1 + 0x24);
    *(float *)(param_1 + 0x18) = fVar2;
  }
  uStack_1c = param_3 ^ 0x80000000;
  local_20 = 0x43300000;
  uVar3 = (uint)((float)((double)CONCAT44(0x43300000,uStack_1c) - DOUBLE_80572bd8) /
                (FLOAT_80572bd4 / FLOAT_80571118));
  local_18 = (double)(longlong)(int)uVar3;
  *(uint *)(param_1 + 0x3c) = uVar3;
  if (uVar3 == 0) {
    FUN_800ada04((undefined4 *)(param_1 + 0x2c));
    *(undefined4 *)(param_1 + 0xc) = *(undefined4 *)(param_1 + 0x1c);
    *(undefined4 *)(param_1 + 0x10) = *(undefined4 *)(param_1 + 0x20);
    *(undefined4 *)(param_1 + 0x14) = *(undefined4 *)(param_1 + 0x24);
    *(undefined4 *)(param_1 + 0x18) = *(undefined4 *)(param_1 + 0x28);
  }
  else {
    FUN_800adaa0(afStack_40,(float *)(param_1 + 0x1c),(float *)(param_1 + 0xc));
    local_18 = (double)CONCAT44(0x43300000,uVar3 ^ 0x80000000);
    FUN_800adb24((double)(float)(local_18 - DOUBLE_80572bd8),&local_30,afStack_40);
    *(float *)(param_1 + 0x2c) = local_30;
    *(undefined4 *)(param_1 + 0x30) = local_2c;
    *(undefined4 *)(param_1 + 0x34) = local_28;
    *(undefined4 *)(param_1 + 0x38) = local_24;
  }
  return;
}



// ===== 800adf14 FUN_800adf14 =====

int FUN_800adf14(int param_1,int param_2,int param_3)

{
  if (param_3 < param_1) {
    param_1 = param_3;
  }
  if (param_1 < param_2) {
    return param_2;
  }
  return param_1;
}



// ===== 800adf30 FUN_800adf30 =====

undefined4 FUN_800adf30(int param_1,int param_2,uint *param_3)

{
  uint uVar1;
  
  if (param_2 == 0x8f) {
    uVar1 = FUN_800ae008(param_1);
    if (uVar1 == 0) {
      return 1;
    }
  }
  else if (param_2 < 0x8f) {
    if (param_2 == 0x80) {
      FUN_800add64(param_1,-1,*param_3,0);
    }
    else {
      if (0x7f < param_2) {
        return 2;
      }
      if (param_2 < 0x7f) {
        return 2;
      }
      FUN_800add64(param_1,param_3[1],*param_3,0xff);
      *(undefined4 *)(param_1 + 0x40) = 0;
    }
  }
  else {
    if (param_2 != 0xa5) {
      return 2;
    }
    FUN_800add64(param_1,param_3[1],*param_3,param_3[2]);
    *(uint *)(param_1 + 0x40) = param_3[3];
  }
  return 0;
}



// ===== 800ae008 FUN_800ae008 =====

uint FUN_800ae008(int param_1)

{
  uint uVar1;
  
  uVar1 = countLeadingZeros(*(undefined4 *)(param_1 + 0x3c));
  return (1 << (uVar1 & 0x1f) | 1U >> 0x20 - (uVar1 & 0x1f)) & 1;
}



// ===== 800ae01c FUN_800ae01c =====

bool FUN_800ae01c(int param_1)

{
  return FLOAT_80572bc0 != *(float *)(param_1 + 0x18);
}



// ===== 800ae038 FUN_800ae038 =====

undefined4 FUN_800ae038(int param_1)

{
  return *(undefined4 *)(param_1 + 0x40);
}



// ===== 800ae040 FUN_800ae040 =====

void FUN_800ae040(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int param_9,undefined4 param_10,undefined4 param_11,undefined4 param_12,
                 undefined4 param_13,undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  int iVar1;
  uint uVar2;
  bool bVar3;
  float local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  
  iVar1 = FUN_80097da4();
  uVar2 = FUN_800ac4ac(*(int *)(iVar1 + 0x4c));
  if ((uVar2 == 0) && (bVar3 = FUN_800ae01c(param_9), bVar3)) {
    iVar1 = FUN_80097da4();
    uVar2 = FUN_80097c5c(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,iVar1,0,
                         param_11,param_12,param_13,param_14,param_15,param_16);
    if (uVar2 == 0) {
      iVar1 = FUN_80097da4();
      uVar2 = FUN_800ac714(*(int *)(iVar1 + 0x4c),2);
      if (uVar2 == 0) {
        FUN_800add14(param_9);
      }
    }
  }
  uVar2 = FUN_800ae008(param_9);
  if (uVar2 == 0) {
    FUN_800ada1c(&local_18,(float *)(param_9 + 0xc),(float *)(param_9 + 0x2c));
    *(float *)(param_9 + 0xc) = local_18;
    iVar1 = *(int *)(param_9 + 0x3c) + -1;
    *(undefined4 *)(param_9 + 0x10) = local_14;
    *(undefined4 *)(param_9 + 0x14) = local_10;
    *(undefined4 *)(param_9 + 0x18) = local_c;
    *(int *)(param_9 + 0x3c) = iVar1;
    if (iVar1 < 1) {
      *(undefined4 *)(param_9 + 0xc) = *(undefined4 *)(param_9 + 0x1c);
      *(undefined4 *)(param_9 + 0x10) = *(undefined4 *)(param_9 + 0x20);
      *(undefined4 *)(param_9 + 0x14) = *(undefined4 *)(param_9 + 0x24);
      *(undefined4 *)(param_9 + 0x18) = *(undefined4 *)(param_9 + 0x28);
      *(undefined4 *)(param_9 + 0x44) = 0;
    }
  }
  return;
}



// ===== 800ae138 FUN_800ae138 =====

void FUN_800ae138(int param_1)

{
  bool bVar1;
  undefined4 local_18;
  undefined4 local_14;
  
  bVar1 = FUN_800ae01c(param_1);
  if (bVar1) {
    FUN_80044e3c(0,0,3);
    local_18 = FUN_800adc0c((float *)(param_1 + 0xc));
    local_14 = local_18;
    FUN_800a39a8((undefined1 *)&local_18);
    FUN_80044e3c(1,1,3);
  }
  return;
}



// ===== 800ae1c0 FUN_800ae1c0 =====

void FUN_800ae1c0(undefined8 param_1,double param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int param_9,undefined4 param_10,undefined4 param_11,undefined4 param_12,
                 undefined4 param_13,undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  FUN_800ae3e0(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
               (int *)(param_9 + 0x10),param_10,param_11,param_12,param_13,param_14,param_15,
               param_16);
  return;
}



// ===== 800ae1c8 FUN_800ae1c8 =====

void FUN_800ae1c8(undefined8 param_1,double param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int param_9,undefined4 param_10,undefined4 param_11,undefined4 param_12,
                 undefined4 param_13,undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  FUN_800ae3e8(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
               (int *)(param_9 + 0x10),param_10,param_11,param_12,param_13,param_14,param_15,
               param_16);
  return;
}



// ===== 800ae1d0 FUN_800ae1d0 =====

void FUN_800ae1d0(int param_1)

{
  FUN_800ae3f0((undefined4 *)(param_1 + 0x10));
  return;
}



// ===== 800ae1d8 FUN_800ae1d8 =====

void FUN_800ae1d8(undefined4 *param_1)

{
  *param_1 = 0;
  return;
}



// ===== 800ae1e4 FUN_800ae1e4 =====

void FUN_800ae1e4(undefined8 param_1,double param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int *param_9,int param_10,undefined4 param_11,undefined4 param_12,
                 undefined4 param_13,undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  uint uVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  int extraout_r4;
  int extraout_r4_00;
  int extraout_r4_01;
  undefined4 *puVar5;
  undefined8 extraout_f1;
  undefined8 uVar6;
  
  if (*param_9 != param_10) {
    *param_9 = param_10;
    uVar1 = countLeadingZeros(param_10);
    iVar4 = param_10;
    for (puVar5 = DAT_8046adc4; puVar5 != (undefined4 *)0x0; puVar5 = (undefined4 *)*puVar5) {
      if (((int *)puVar5[2])[0x22] == 0) {
        param_1 = FUN_800d6370((int *)puVar5[2],uVar1 >> 5);
        iVar4 = extraout_r4;
      }
    }
    if (param_10 == 0) {
      iVar4 = FUN_800a7854();
      if (iVar4 != 0) {
        *(undefined4 *)(iVar4 + 0xa60) = 1;
      }
      if (DAT_80571140 != (int *)0x0) {
        (**(code **)(*DAT_80571140 + 0x68))(DAT_80571140,param_9[1]);
      }
      iVar4 = FUN_80097da4();
      uVar6 = FUN_80213858(*(char **)(iVar4 + 0x60));
      DAT_8057118c = DAT_8057118c | 2;
      FUN_80073aa8(uVar6,param_2,param_3,param_4,param_5,param_6,param_7,param_8);
      piVar3 = FUN_801567a0();
      (**(code **)(*piVar3 + 0x24))();
      DAT_8057118c = DAT_8057118c | 0x20;
      iVar4 = FUN_80097da4();
      FUN_80141e74(*(int *)(iVar4 + 0x38));
      iVar4 = FUN_80097da4();
      FUN_80141e74(*(int *)(iVar4 + 0x38));
    }
    else {
      iVar2 = FUN_800a7854();
      piVar3 = DAT_80571140;
      if (iVar2 != 0) {
        if ((DAT_80571140 != (int *)0x0) && (*(int **)(iVar2 + 0xe0) == DAT_80571140)) {
          param_1 = FUN_800c4f20(iVar2);
          iVar4 = extraout_r4_00;
        }
        *(undefined4 *)(iVar2 + 0xa60) = 0;
        if (piVar3 != (int *)0x0) {
          param_9[1] = piVar3[0x27] >> 0x1f;
          (**(code **)(*piVar3 + 0x68))(piVar3,0);
          uVar6 = (**(code **)(*piVar3 + 0x13c))(piVar3);
          iVar4 = (int)uVar6;
          param_1 = extraout_f1;
          if ((int)((ulonglong)uVar6 >> 0x20) != 0) {
            param_1 = FUN_800b037c((int)piVar3);
            iVar4 = extraout_r4_01;
          }
        }
      }
      iVar2 = FUN_80097da4();
      FUN_802138dc(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                   *(int *)(iVar2 + 0x60),iVar4,param_11,param_12,param_13,param_14,param_15,
                   param_16);
      DAT_8057118c = DAT_8057118c & 0xfffffffd;
      piVar3 = FUN_801567a0();
      (**(code **)(*piVar3 + 0x20))();
      FUN_800739d8();
      FUN_801773cc();
      FUN_80073aa0();
      DAT_8057118c = DAT_8057118c & 0xffffffdf;
      iVar4 = FUN_80097da4();
      FUN_80141e6c(*(int *)(iVar4 + 0x38));
    }
  }
  return;
}



// ===== 800ae3e0 FUN_800ae3e0 =====

void FUN_800ae3e0(undefined8 param_1,double param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int *param_9,undefined4 param_10,undefined4 param_11,undefined4 param_12,
                 undefined4 param_13,undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  FUN_800ae1e4(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,1,param_11,
               param_12,param_13,param_14,param_15,param_16);
  return;
}



// ===== 800ae3e8 FUN_800ae3e8 =====

void FUN_800ae3e8(undefined8 param_1,double param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int *param_9,undefined4 param_10,undefined4 param_11,undefined4 param_12,
                 undefined4 param_13,undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  FUN_800ae1e4(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,0,param_11,
               param_12,param_13,param_14,param_15,param_16);
  return;
}



// ===== 800ae3f0 FUN_800ae3f0 =====

undefined4 FUN_800ae3f0(undefined4 *param_1)

{
  return *param_1;
}



// ===== 800ae3f8 FUN_800ae3f8 =====

int FUN_800ae3f8(int param_1)

{
  FUN_8000443c(param_1,0,0x54);
  return param_1;
}



// ===== 800ae430 FUN_800ae430 =====

void FUN_800ae430(int param_1,uint param_2,int param_3)

{
  if (param_2 < 2) {
    FUN_8025e7c0(param_1 + param_2 * 0x2a,param_3);
    return;
  }
  return;
}



// ===== 800ae44c FUN_800ae44c =====

uint FUN_800ae44c(int param_1)

{
  uint uVar1;
  int iVar2;
  
  iVar2 = FUN_8025e84c(param_1,param_1 + 0x2a);
  uVar1 = countLeadingZeros(iVar2);
  return uVar1 >> 5;
}



// ===== 800ae478 FUN_800ae478 =====

uint FUN_800ae478(double param_1,int param_2)

{
  int iVar1;
  uint uVar2;
  float *pfVar3;
  int *piVar4;
  double dVar5;
  float local_28;
  undefined4 local_24;
  undefined4 local_20;
  
  iVar1 = FUN_800a7854();
  if (iVar1 == 0) {
    uVar2 = 0;
  }
  else if ((param_2 < 1) || (0x20 < param_2)) {
    uVar2 = 0;
  }
  else {
    iVar1 = FUN_800a7b08(param_2);
    if (iVar1 == 0) {
      uVar2 = 0;
    }
    else {
      piVar4 = (int *)(&DAT_804863d8)[param_2];
      iVar1 = FUN_80097da4();
      iVar1 = *(int *)(iVar1 + 0x4c);
      local_28 = *(float *)(iVar1 + 0x74);
      local_24 = *(undefined4 *)(iVar1 + 0x78);
      local_20 = *(undefined4 *)(iVar1 + 0x7c);
      pfVar3 = (float *)(**(code **)(*piVar4 + 0x30))(piVar4);
      dVar5 = FUN_802344e8(&local_28,pfVar3);
      if (param_1 < dVar5) {
        pfVar3 = (float *)(**(code **)(*piVar4 + 0x28))(piVar4);
        dVar5 = FUN_802344e8(&local_28,pfVar3);
        uVar2 = countLeadingZeros((uint)(param_1 <= dVar5));
        uVar2 = uVar2 >> 5;
      }
      else {
        uVar2 = 0;
      }
    }
  }
  return uVar2;
}



// ===== 800ae58c FUN_800ae58c =====

void FUN_800ae58c(undefined4 param_1,int *param_2)

{
  FUN_800ae478((double)(float)((double)CONCAT44(0x43300000,param_2[1] ^ 0x80000000) -
                              DOUBLE_80572bd8),*param_2);
  return;
}



// ===== 800ae5d0 FUN_800ae5d0 =====

void FUN_800ae5d0(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  undefined4 in_r7;
  undefined4 in_r8;
  undefined4 in_r9;
  undefined4 in_r10;
  undefined8 uVar1;
  undefined4 in_stack_fffffff8;
  
  uVar1 = FUN_800a70b0(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0,0x5a,
                       FUN_800ae58c,0,in_r7,in_r8,in_r9,in_r10,in_stack_fffffff8);
  FUN_800a70b0(uVar1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,2,0x5a,FUN_800ae58c,0,
               in_r7,in_r8,in_r9,in_r10,in_stack_fffffff8);
  return;
}



// ===== 800ae62c FUN_800ae62c =====

/* WARNING: Removing unreachable block (ram,0x800ae98c) */
/* WARNING: Removing unreachable block (ram,0x800ae984) */
/* WARNING: Removing unreachable block (ram,0x800ae97c) */
/* WARNING: Removing unreachable block (ram,0x800ae974) */
/* WARNING: Removing unreachable block (ram,0x800ae96c) */
/* WARNING: Removing unreachable block (ram,0x800ae964) */
/* WARNING: Removing unreachable block (ram,0x800ae95c) */
/* WARNING: Removing unreachable block (ram,0x800ae954) */
/* WARNING: Removing unreachable block (ram,0x800ae674) */
/* WARNING: Removing unreachable block (ram,0x800ae66c) */
/* WARNING: Removing unreachable block (ram,0x800ae664) */
/* WARNING: Removing unreachable block (ram,0x800ae65c) */
/* WARNING: Removing unreachable block (ram,0x800ae654) */
/* WARNING: Removing unreachable block (ram,0x800ae64c) */
/* WARNING: Removing unreachable block (ram,0x800ae644) */
/* WARNING: Removing unreachable block (ram,0x800ae63c) */

bool FUN_800ae62c(double param_1,float *param_2,float *param_3,float *param_4,float *param_5,
                 float *param_6)

{
  float fVar1;
  bool bVar2;
  double dVar3;
  double dVar4;
  double dVar5;
  double dVar6;
  double dVar7;
  double dVar8;
  double dVar9;
  double dVar10;
  double dVar11;
  double dVar12;
  float local_b8;
  float local_b4;
  float local_b0;
  float local_ac;
  float local_a8;
  float local_a4;
  float local_a0;
  float local_9c;
  float local_98;
  
  local_a0 = *param_5;
  local_9c = param_5[1];
  local_98 = param_5[2];
  FUN_802343a4(&local_a0,param_4,&local_a0);
  local_ac = *param_2;
  local_a8 = param_2[1];
  local_a4 = param_2[2];
  FUN_802343a4(&local_ac,param_4,&local_ac);
  local_b8 = *param_3;
  local_b4 = param_3[1];
  local_b0 = param_3[2];
  FUN_802343a4(&local_b8,param_2,&local_b8);
  dVar12 = (double)(local_a4 * local_98 + local_ac * local_a0 + local_a8 * local_9c);
  dVar11 = (double)(local_b0 * local_98 + local_b8 * local_a0 + local_b4 * local_9c);
  dVar10 = (double)(local_98 * local_98 + local_a0 * local_a0 + local_9c * local_9c);
  if (((double)FLOAT_80572bf8 <= dVar12) ||
     ((double)FLOAT_80572bf8 <= (double)(float)(dVar12 + dVar11))) {
    if ((dVar12 <= dVar10) || ((double)(float)(dVar12 + dVar11) <= dVar10)) {
      dVar9 = (double)(local_b0 * local_b0 + local_b8 * local_b8 + local_b4 * local_b4);
      dVar7 = (double)(float)(dVar10 * dVar9 - (double)(float)(dVar11 * dVar11));
      dVar8 = (double)(local_a4 * local_b0 + local_ac * local_b8 + local_a8 * local_b4);
      dVar6 = -(double)(float)(param_1 * param_1 -
                              (double)(local_a4 * local_a4 +
                                      local_ac * local_ac + local_a8 * local_a8));
      dVar3 = (double)(float)(dVar10 * dVar6 - (double)(float)(dVar12 * dVar12));
      if (FLOAT_80572bfc <= (float)ABS(dVar7)) {
        dVar5 = (double)(float)(dVar10 * dVar8 - (double)(float)(dVar11 * dVar12));
        dVar3 = (double)(float)(dVar5 * dVar5 - (double)(float)(dVar7 * dVar3));
        if ((double)FLOAT_80572bf8 <= dVar3) {
          dVar3 = thunk_FUN_80262c78(dVar3);
          dVar4 = (double)FLOAT_80572bf8;
          fVar1 = (float)((double)(float)(-dVar5 - (double)(float)dVar3) / dVar7);
          dVar3 = (double)fVar1;
          *param_6 = fVar1;
          if ((dVar3 < dVar4) || ((double)FLOAT_80572c00 < dVar3)) {
            bVar2 = false;
          }
          else {
            dVar3 = (double)(float)(dVar3 * dVar11 + dVar12);
            if (dVar4 <= dVar3) {
              if (dVar3 <= dVar10) {
                bVar2 = true;
              }
              else if (dVar11 < dVar4) {
                dVar3 = (double)FLOAT_80572c04;
                fVar1 = (float)((double)(float)(dVar10 - dVar12) / dVar11);
                dVar7 = (double)fVar1;
                *param_6 = fVar1;
                bVar2 = (double)(float)(dVar7 * (double)(float)(dVar3 * (double)(float)(dVar8 - 
                                                  dVar11) + (double)(float)(dVar7 * dVar9)) +
                                       -(double)(float)(dVar3 * dVar12 -
                                                       (double)(float)(dVar6 + dVar10))) <= dVar4;
              }
              else {
                bVar2 = false;
              }
            }
            else if (dVar4 < dVar11) {
              dVar10 = (double)FLOAT_80572c04;
              dVar3 = (double)(float)(-dVar12 / dVar11);
              *param_6 = (float)(-dVar12 / dVar11);
              bVar2 = (double)(float)((double)(float)(dVar10 * dVar3) *
                                      (double)(float)(dVar3 * dVar9 + dVar8) + dVar6) <= dVar4;
            }
            else {
              bVar2 = false;
            }
          }
        }
        else {
          bVar2 = false;
        }
      }
      else if (dVar3 <= (double)FLOAT_80572bf8) {
        if ((double)FLOAT_80572bf8 <= dVar12) {
          if (dVar12 <= dVar10) {
            *param_6 = FLOAT_80572bf8;
          }
          else {
            *param_6 = (float)((double)(float)(dVar11 - dVar8) / dVar9);
          }
        }
        else {
          *param_6 = (float)(-dVar8 / dVar9);
        }
        bVar2 = true;
      }
      else {
        bVar2 = false;
      }
    }
    else {
      bVar2 = false;
    }
  }
  else {
    bVar2 = false;
  }
  return bVar2;
}



// ===== 800ae9b4 FUN_800ae9b4 =====

void FUN_800ae9b4(int param_1)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  
  iVar2 = *(int *)(param_1 + 0x70);
  if (((iVar2 != 0) && (iVar3 = *(int *)(iVar2 + 0x70), iVar3 != 0)) &&
     (FLOAT_80572bf8 < *(float *)(iVar3 + 0x14))) {
    if (*(float *)(iVar3 + 0x1c) <= *(float *)(iVar3 + 0x14)) {
      uVar1 = (uint)(FLOAT_80572c00 + *(float *)(iVar3 + 0x1c));
    }
    else {
      uVar1 = 0;
    }
    FUN_80040728((double)(float)((double)CONCAT44(0x43300000,uVar1 ^ 0x80000000) - DOUBLE_80572c08),
                 iVar2);
  }
  return;
}



// ===== 800aeae0 FUN_800aeae0 =====

void FUN_800aeae0(int *param_1,int param_2,char *param_3,undefined4 *param_4)

{
  FUN_800aec40(param_1,param_2,0xffffffff,param_3,param_4);
  return;
}



// ===== 800aeaf0 FUN_800aeaf0 =====

void FUN_800aeaf0(int *param_1,int param_2,uint param_3,undefined4 *param_4)

{
  FUN_800aec40(param_1,param_2,param_3,(char *)0x0,param_4);
  return;
}



// ===== 800aeafc FUN_800aeafc =====

void FUN_800aeafc(float *param_1,int param_2,uint param_3,float *param_4)

{
  float fVar1;
  int iVar2;
  float local_78;
  float local_74;
  float local_70;
  float local_6c;
  float local_68;
  float local_64;
  float local_60;
  float local_5c;
  float local_58;
  float local_54;
  float local_50;
  float local_4c;
  float local_48;
  float local_44;
  float local_40;
  float local_3c;
  float local_38;
  float local_34;
  float local_30;
  float local_2c;
  float local_28;
  float local_24;
  float local_20;
  float local_1c;
  
  fVar1 = *(float *)(param_2 + 0xcf8);
  *param_1 = *(float *)(param_2 + 0xcf4);
  param_1[1] = fVar1;
  param_1[2] = *(float *)(param_2 + 0xcfc);
  iVar2 = FUN_80031cf8(*(int *)(param_2 + 0x70),param_3);
  if (iVar2 == 0) {
    FUN_80234380(param_1,param_4,param_1);
  }
  else {
    local_6c = *param_4;
    local_5c = param_4[1];
    local_4c = param_4[2];
    local_48 = FLOAT_80572c00;
    local_38 = FLOAT_80572bf8;
    local_28 = FLOAT_80572bf8;
    local_44 = FLOAT_80572bf8;
    local_34 = FLOAT_80572c00;
    local_24 = FLOAT_80572bf8;
    local_40 = FLOAT_80572bf8;
    local_30 = FLOAT_80572bf8;
    local_20 = FLOAT_80572c00;
    local_3c = FLOAT_80572bf8;
    local_2c = FLOAT_80572bf8;
    local_1c = FLOAT_80572bf8;
    local_78 = FLOAT_80572c00;
    local_68 = FLOAT_80572bf8;
    local_58 = FLOAT_80572bf8;
    local_74 = FLOAT_80572bf8;
    local_64 = FLOAT_80572c00;
    local_54 = FLOAT_80572bf8;
    local_70 = FLOAT_80572bf8;
    local_60 = FLOAT_80572bf8;
    local_50 = FLOAT_80572c00;
    FUN_802337a0(&local_78,&local_48,&local_48);
    FUN_802337a0(*(float **)(iVar2 + 0x50),&local_48,&local_48);
    fVar1 = FLOAT_80572bf8;
    param_1[2] = FLOAT_80572bf8;
    param_1[1] = fVar1;
    *param_1 = fVar1;
    FUN_8023411c(&local_48,param_1,param_1);
  }
  return;
}



// ===== 800aec40 FUN_800aec40 =====

/* WARNING: Removing unreachable block (ram,0x800aef44) */
/* WARNING: Removing unreachable block (ram,0x800aec50) */

int * FUN_800aec40(int *param_1,int param_2,uint param_3,char *param_4,undefined4 *param_5)

{
  int *piVar1;
  int iVar2;
  float local_108;
  float local_104;
  float local_100;
  float local_fc;
  float local_f8;
  float local_f4;
  float local_f0;
  float local_ec;
  float local_e8;
  float local_e0;
  float local_dc;
  float local_d8;
  undefined4 local_d4;
  float local_d0;
  float local_cc;
  float local_c8;
  undefined4 local_c4;
  float local_c0;
  float local_bc;
  float local_b8;
  undefined4 local_b4;
  float local_b0;
  float local_ac;
  float local_a8;
  undefined4 local_a4;
  float local_a0;
  float local_9c;
  float local_98;
  undefined4 local_94;
  float local_90;
  float local_8c;
  float local_88;
  undefined4 local_84;
  float local_80;
  float local_7c;
  float local_78;
  float local_74;
  float local_70;
  float local_6c;
  float local_68;
  float local_64;
  float local_60;
  float local_5c;
  float local_58;
  float local_54;
  float local_50;
  float local_4c;
  float local_48;
  float local_44;
  float local_40;
  float local_3c;
  float local_38;
  float local_34;
  float local_30;
  float local_2c;
  float local_28;
  float local_24;
  
  iVar2 = 0;
  local_f0 = (float)param_1[0x33d];
  local_ec = (float)param_1[0x33e];
  local_e8 = (float)param_1[0x33f];
  if (param_4 == (char *)0x0) {
    if (param_3 != 0xffffffff) {
      iVar2 = FUN_80031cf8(param_1[0x1c],param_3);
    }
  }
  else {
    iVar2 = FUN_80031be0(param_1[0x1c],param_4);
  }
  if (iVar2 == 0) {
    local_d4 = *param_5;
    local_c4 = param_5[1];
    local_b4 = param_5[2];
    local_80 = FLOAT_80572c00;
    local_70 = FLOAT_80572bf8;
    local_60 = FLOAT_80572bf8;
    local_7c = FLOAT_80572bf8;
    local_6c = FLOAT_80572c00;
    local_5c = FLOAT_80572bf8;
    local_78 = FLOAT_80572bf8;
    local_68 = FLOAT_80572bf8;
    local_58 = FLOAT_80572c00;
    local_74 = FLOAT_80572bf8;
    local_64 = FLOAT_80572bf8;
    local_54 = FLOAT_80572bf8;
    local_e0 = FLOAT_80572c00;
    local_d0 = FLOAT_80572bf8;
    local_c0 = FLOAT_80572bf8;
    local_dc = FLOAT_80572bf8;
    local_cc = FLOAT_80572c00;
    local_bc = FLOAT_80572bf8;
    local_d8 = FLOAT_80572bf8;
    local_c8 = FLOAT_80572bf8;
    local_b8 = FLOAT_80572c00;
    FUN_802337a0(&local_e0,&local_80,&local_80);
    FUN_802337a0((float *)(param_1 + 0x10),&local_80,&local_80);
    local_e8 = FLOAT_80572bf8;
    local_ec = FLOAT_80572bf8;
    local_f0 = FLOAT_80572bf8;
    FUN_8023411c(&local_80,&local_f0,&local_f0);
  }
  else {
    local_a4 = *param_5;
    local_94 = param_5[1];
    local_84 = param_5[2];
    local_50 = FLOAT_80572c00;
    local_40 = FLOAT_80572bf8;
    local_30 = FLOAT_80572bf8;
    local_4c = FLOAT_80572bf8;
    local_3c = FLOAT_80572c00;
    local_2c = FLOAT_80572bf8;
    local_48 = FLOAT_80572bf8;
    local_38 = FLOAT_80572bf8;
    local_28 = FLOAT_80572c00;
    local_44 = FLOAT_80572bf8;
    local_34 = FLOAT_80572bf8;
    local_24 = FLOAT_80572bf8;
    local_b0 = FLOAT_80572c00;
    local_a0 = FLOAT_80572bf8;
    local_90 = FLOAT_80572bf8;
    local_ac = FLOAT_80572bf8;
    local_9c = FLOAT_80572c00;
    local_8c = FLOAT_80572bf8;
    local_a8 = FLOAT_80572bf8;
    local_98 = FLOAT_80572bf8;
    local_88 = FLOAT_80572c00;
    FUN_802337a0(&local_b0,&local_50,&local_50);
    FUN_802337a0(*(float **)(iVar2 + 0x50),&local_50,&local_50);
    local_e8 = FLOAT_80572bf8;
    local_ec = FLOAT_80572bf8;
    local_f0 = FLOAT_80572bf8;
    FUN_8023411c(&local_50,&local_f0,&local_f0);
  }
  iVar2 = FUN_800d91d8(param_2);
  if (iVar2 == 0) {
    if ((&DAT_8035616c)[param_2] == 0) {
      piVar1 = FUN_800d783c(param_2,&local_f0,param_1 + 4,(float *)&DAT_804890c8);
      if (piVar1 != (int *)0x0) {
        piVar1[8] = -1;
        piVar1[9] = 0;
      }
      piVar1 = (int *)0x0;
    }
    else {
      piVar1 = FUN_800d7768(param_2,&local_f0,param_1 + 4,(float *)&DAT_804890c8);
    }
  }
  else {
    local_f4 = FLOAT_80572bf8;
    local_f8 = FLOAT_80572bf8;
    local_fc = FLOAT_80572bf8;
    local_100 = FLOAT_80572bf8;
    local_104 = FLOAT_80572bf8;
    local_108 = FLOAT_80572bf8;
    (**(code **)(*param_1 + 0x34))(param_1,&local_fc,0xc9,&DAT_804890c8);
    (**(code **)(*param_1 + 0x34))(param_1,&local_108,200,&DAT_804890c8);
    piVar1 = (int *)FUN_800d7ac8(param_2,&local_fc,&local_108);
  }
  return piVar1;
}



// ===== 800aef6c FUN_800aef6c =====

undefined * FUN_800aef6c(void)

{
  return &DAT_804b9da0;
}



// ===== 800aef78 FUN_800aef78 =====

undefined4 FUN_800aef78(int param_1,int param_2)

{
  undefined4 uVar1;
  undefined *puVar2;
  
  if (*(char *)(param_1 + 0x162d) == '\0') {
    puVar2 = FUN_800aef6c();
    uVar1 = FUN_8010a794((int)puVar2,param_2,(float *)(param_1 + 0xcf4));
  }
  else {
    uVar1 = 0xffffffff;
  }
  return uVar1;
}



// ===== 800aefd0 FUN_800aefd0 =====

undefined4 FUN_800aefd0(int param_1,uint param_2)

{
  undefined4 uVar1;
  undefined *puVar2;
  
  if (*(char *)(param_1 + 0x162d) == '\0') {
    puVar2 = FUN_800aef6c();
    uVar1 = FUN_8010a754((int)puVar2,param_2,(float *)(param_1 + 0xcf4));
  }
  else {
    uVar1 = 0xffffffff;
  }
  return uVar1;
}



// ===== 800af028 FUN_800af028 =====

void FUN_800af028(undefined4 param_1,int param_2)

{
  undefined *puVar1;
  
  if (param_2 != -1) {
    puVar1 = FUN_800aef6c();
    FUN_801206f4((int)(puVar1 + 0xe0),param_2);
  }
  return;
}



// ===== 800af068 FUN_800af068 =====

void FUN_800af068(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  FUN_8014a9cc(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0);
  return;
}



// ===== 800af070 thunk_FUN_8014abc4 =====

void thunk_FUN_8014abc4(void)

{
  int iVar1;
  int *piVar2;
  
  iVar1 = DAT_805712d0;
  if (DAT_805712d0 != 0) {
    piVar2 = (int *)FUN_800545e4();
    if (piVar2[4] == 0) {
      if (piVar2[8] == 0) {
        FUN_80040e98(*piVar2,iVar1);
      }
      else {
        FUN_80094ec0((int)(piVar2 + 9),iVar1);
      }
    }
    else {
      FUN_80040e98(*piVar2,iVar1);
    }
    DAT_805712d0 = 0;
    DAT_805712e8 = 0;
  }
  iVar1 = DAT_805712d4;
  if (DAT_805712d4 != 0) {
    piVar2 = (int *)FUN_800545e4();
    if (piVar2[4] == 0) {
      if (piVar2[8] == 0) {
        FUN_80040e98(*piVar2,iVar1);
      }
      else {
        FUN_80094ec0((int)(piVar2 + 9),iVar1);
      }
    }
    else {
      FUN_80040e98(*piVar2,iVar1);
    }
    DAT_805712d4 = 0;
    DAT_805712ec = 0;
  }
  iVar1 = DAT_805712d8;
  if (DAT_805712d8 != 0) {
    piVar2 = (int *)FUN_800545e4();
    if (piVar2[4] == 0) {
      if (piVar2[8] == 0) {
        FUN_80040e98(*piVar2,iVar1);
      }
      else {
        FUN_80094ec0((int)(piVar2 + 9),iVar1);
      }
    }
    else {
      FUN_80040e98(*piVar2,iVar1);
    }
    DAT_805712d8 = 0;
    DAT_805712f0 = 0;
  }
  iVar1 = DAT_805712dc;
  if (DAT_805712dc != 0) {
    piVar2 = (int *)FUN_800545e4();
    if (piVar2[4] == 0) {
      if (piVar2[8] == 0) {
        FUN_80040e98(*piVar2,iVar1);
      }
      else {
        FUN_80094ec0((int)(piVar2 + 9),iVar1);
      }
    }
    else {
      FUN_80040e98(*piVar2,iVar1);
    }
    DAT_805712dc = 0;
    DAT_805712f4 = 0;
  }
  iVar1 = DAT_805712e0;
  if (DAT_805712e0 != 0) {
    piVar2 = (int *)FUN_800545e4();
    if (piVar2[4] == 0) {
      if (piVar2[8] == 0) {
        FUN_80040e98(*piVar2,iVar1);
      }
      else {
        FUN_80094ec0((int)(piVar2 + 9),iVar1);
      }
    }
    else {
      FUN_80040e98(*piVar2,iVar1);
    }
    DAT_805712e0 = 0;
    DAT_805712f8 = 0;
  }
  iVar1 = DAT_805712e4;
  if (DAT_805712e4 != 0) {
    piVar2 = (int *)FUN_800545e4();
    if (piVar2[4] == 0) {
      if (piVar2[8] == 0) {
        FUN_80040e98(*piVar2,iVar1);
      }
      else {
        FUN_80094ec0((int)(piVar2 + 9),iVar1);
      }
    }
    else {
      FUN_80040e98(*piVar2,iVar1);
    }
    DAT_805712e4 = 0;
    DAT_805712fc = 0;
  }
  return;
}



// ===== 800af074 FUN_800af074 =====

void FUN_800af074(void)

{
  bool bVar1;
  bool bVar2;
  bool bVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  int iVar7;
  undefined4 *puVar8;
  float *pfVar9;
  float *pfVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  
  puVar8 = (undefined4 *)FUN_802559e8();
  FUN_8007dde4(puVar8);
  *puVar8 = &DAT_803542ac;
  *(byte *)(puVar8 + 0xd6) = *(byte *)(puVar8 + 0xd6) & 0x4f | 0x40;
  puVar8[0xd7] = puVar8 + 0x6f;
  puVar8[0xd8] = &DAT_803544a0;
  puVar8[0xd9] = puVar8 + 0xd8;
  *(undefined1 *)(puVar8 + 0xda) = 1;
  FUN_80153df4(puVar8 + 0xdb,(uint)puVar8);
  FUN_8014b9d4(puVar8 + 0x10a,puVar8);
  fVar5 = FLOAT_80572c10;
  fVar4 = FLOAT_80572bf8;
  puVar8[0x33a] = &DAT_803569b8;
  puVar8[0x135] = 0;
  puVar8[0x336] = puVar8 + 0x136;
  puVar8[0x337] = puVar8 + 0x136;
  puVar8[0x338] = 0x800;
  puVar8[0x339] = 0;
  puVar8[0x33b] = 0xffffffff;
  puVar8[0x33c] = 0xffffffff;
  puVar8[0x33d] = fVar4;
  puVar8[0x33e] = fVar4;
  puVar8[0x33f] = fVar4;
  puVar8[0x340] = fVar4;
  puVar8[0x341] = fVar4;
  puVar8[0x342] = fVar4;
  puVar8[0x343] = fVar4;
  puVar8[0x344] = fVar4;
  puVar8[0x345] = fVar4;
  puVar8[0x346] = fVar4;
  puVar8[0x347] = fVar4;
  puVar8[0x348] = fVar4;
  puVar8[0x349] = fVar4;
  puVar8[0x34a] = fVar4;
  puVar8[0x34b] = fVar4;
  puVar8[0x34c] = fVar4;
  puVar8[0x34d] = fVar4;
  puVar8[0x34e] = fVar4;
  *(undefined1 *)(puVar8 + 0x34f) = 0;
  puVar8[0x350] = fVar4;
  puVar8[0x351] = fVar4;
  puVar8[0x352] = fVar4;
  puVar8[0x353] = fVar4;
  puVar8[0x354] = fVar5;
  fVar6 = FLOAT_80572c18;
  fVar5 = FLOAT_80572c00;
  puVar8[0x355] = FLOAT_80572c14;
  puVar8[0x356] = fVar5;
  puVar8[0x357] = fVar6;
  puVar8[0x358] = 0;
  puVar8[0x359] = fVar4;
  puVar8[0x35a] = fVar4;
  puVar8[0x35b] = fVar4;
  puVar8[0x35c] = fVar4;
  puVar8[0x35d] = fVar4;
  puVar8[0x35e] = fVar4;
  puVar8[0x35f] = 0;
  *(undefined1 *)(puVar8 + 0x360) = 0;
  *(undefined1 *)((int)puVar8 + 0xd81) = 0;
  *(undefined1 *)((int)puVar8 + 0xd82) = 0;
  puVar8[0x361] = 0;
  puVar8[0x362] = fVar4;
  puVar8[0x363] = fVar4;
  puVar8[0x364] = fVar4;
  puVar8[0x367] = fVar4;
  puVar8[0x366] = fVar4;
  puVar8[0x365] = fVar4;
  puVar8[0x368] = 0xffffffff;
  puVar8[0x369] = 0;
  puVar8[0x36a] = 0;
  puVar8[0x396] = 0;
  puVar8[0x397] = 0xffffffff;
  puVar8[0x398] = 0xffffffff;
  puVar8[0x399] = 0xffffffff;
  puVar8[0x39f] = 0;
  puVar8[0x3a0] = 0;
  puVar8[0x3a1] = 0xffffffff;
  puVar8[0x3a2] = 0;
  puVar8[0x3a3] = 0;
  puVar8[0x3a4] = 0;
  puVar8[0x3a5] = 1;
  puVar8[0x3a6] = 0;
  puVar8[0x3a7] = 0;
  puVar8[0x3a8] = 0;
  puVar8[0x3a9] = fVar4;
  puVar8[0x3aa] = 0;
  puVar8[0x3ab] = 0;
  puVar8[0x3ac] = fVar4;
  puVar8[0x3ad] = 0xffffffff;
  puVar8[0x3ae] = 0;
  puVar8[0x3b0] = 0;
  puVar8[0x3b1] = 0;
  *(undefined1 *)(puVar8 + 0x3b2) = 0;
  *(undefined1 *)((int)puVar8 + 0xec9) = 0;
  puVar8[0x3b3] = 0xffffffff;
  puVar8[0x3b4] = 0x13;
  puVar8[0x3b5] = 0;
  puVar8[0x3c0] = 0;
  puVar8[0x3c1] = 0;
  puVar8[0x3c2] = 0;
  FUN_80119390(puVar8 + 0x3c3,puVar8);
  FUN_800efdf4(puVar8 + 0x3d7,puVar8);
  fVar4 = FLOAT_80572bf8;
  pfVar10 = (float *)(puVar8 + 0x401);
  pfVar9 = (float *)(puVar8 + 0x518);
  puVar8[0x3fa] = FLOAT_80572bf8;
  puVar8[0x3f9] = fVar4;
  puVar8[0x3f8] = fVar4;
  fVar4 = FLOAT_80572bf8;
  if (pfVar10 < pfVar9) {
    uVar11 = (int)pfVar9 - (int)(puVar8 + 0x401);
    uVar12 = uVar11 + 0x23;
    iVar7 = (int)uVar12 / 0x24 + ((int)uVar12 >> 0x1f);
    uVar13 = iVar7 - (iVar7 >> 0x1f);
    uVar14 = uVar13 + 1;
    if (8 < (int)uVar14) {
      bVar3 = false;
      bVar2 = false;
      if (puVar8 + 0x401 <= pfVar9) {
        bVar1 = true;
        if (((uVar11 & 0x80000000) == 0) && ((uVar12 & 0x80000000) != 0)) {
          bVar1 = false;
        }
        if (bVar1) {
          bVar2 = true;
        }
      }
      if (bVar2) {
        bVar2 = true;
        if (((uVar13 & 0x80000000) == 0) && ((uVar14 & 0x80000000) != 0)) {
          bVar2 = false;
        }
        if (bVar2) {
          bVar3 = true;
        }
      }
      if (bVar3) {
        uVar11 = (uint)((int)puVar8 + (0x145f - (int)pfVar10)) / 0x120;
        if (pfVar10 < puVar8 + 0x4d0) {
          do {
            pfVar10[2] = fVar4;
            pfVar10[1] = fVar4;
            *pfVar10 = fVar4;
            pfVar10[0xb] = fVar4;
            pfVar10[10] = fVar4;
            pfVar10[9] = fVar4;
            pfVar10[0x14] = fVar4;
            pfVar10[0x13] = fVar4;
            pfVar10[0x12] = fVar4;
            pfVar10[0x1d] = fVar4;
            pfVar10[0x1c] = fVar4;
            pfVar10[0x1b] = fVar4;
            pfVar10[0x26] = fVar4;
            pfVar10[0x25] = fVar4;
            pfVar10[0x24] = fVar4;
            pfVar10[0x2f] = fVar4;
            pfVar10[0x2e] = fVar4;
            pfVar10[0x2d] = fVar4;
            pfVar10[0x38] = fVar4;
            pfVar10[0x37] = fVar4;
            pfVar10[0x36] = fVar4;
            pfVar10[0x41] = fVar4;
            pfVar10[0x40] = fVar4;
            pfVar10[0x3f] = fVar4;
            pfVar10 = pfVar10 + 0x48;
            uVar11 = uVar11 - 1;
          } while (uVar11 != 0);
        }
      }
    }
    fVar4 = FLOAT_80572bf8;
    uVar11 = (uint)((int)puVar8 + (0x1483 - (int)pfVar10)) / 0x24;
    if (pfVar10 < puVar8 + 0x518) {
      do {
        pfVar10[2] = fVar4;
        pfVar10[1] = fVar4;
        *pfVar10 = fVar4;
        pfVar10 = pfVar10 + 9;
        uVar11 = uVar11 - 1;
      } while (uVar11 != 0);
    }
  }
  fVar5 = FLOAT_80572c00;
  fVar4 = FLOAT_80572bf8;
  puVar8[0x518] = 0;
  puVar8[0x519] = 0;
  puVar8[0x51a] = 0xffffffff;
  puVar8[0x575] = 0;
  puVar8[0x576] = 0;
  puVar8[0x578] = puVar8;
  puVar8[0x577] = &DAT_80368d08;
  puVar8[0x57a] = puVar8;
  puVar8[0x579] = &DAT_80368cf8;
  puVar8[0x57c] = puVar8;
  puVar8[0x57b] = &DAT_80368ce8;
  puVar8[0x57d] = puVar8 + 0x579;
  puVar8[0x57e] = fVar4;
  puVar8[0x57f] = fVar4;
  puVar8[0x580] = fVar4;
  puVar8[0x581] = 0;
  puVar8[0x582] = 0;
  puVar8[0x583] = 0xffffffff;
  puVar8[0x585] = 0;
  puVar8[0x58a] = 0;
  *(undefined1 *)(puVar8 + 0x58b) = 1;
  *(undefined1 *)((int)puVar8 + 0x162d) = 0;
  puVar8[0x59a] = 0;
  puVar8[0x59b] = 0;
  puVar8[0x59c] = 0;
  puVar8[0x59d] = fVar5;
  puVar8[0x59e] = 1;
  *(undefined1 *)(puVar8 + 0x59f) = 0;
  puVar8[0x5a2] = fVar4;
  puVar8[0x5a1] = fVar4;
  puVar8[0x5a0] = fVar4;
  *(undefined1 *)(puVar8 + 0x5a3) = 0;
  puVar8[0x36b] = 0;
  puVar8[0x36c] = 0;
  puVar8[0x36d] = 0;
  puVar8[0x36e] = 0;
  puVar8[0x36f] = 0;
  puVar8[0x370] = 0;
  puVar8[0x371] = 0;
  puVar8[0x372] = 0;
  puVar8[0x373] = 0;
  puVar8[0x374] = 0;
  puVar8[0x375] = 0;
  puVar8[0x376] = 0;
  puVar8[0x377] = 0;
  puVar8[0x378] = 0;
  puVar8[0x379] = 0;
  puVar8[0x37a] = 0;
  puVar8[0x37b] = 0;
  puVar8[0x37c] = 0;
  puVar8[0x37d] = 0;
  puVar8[0x37e] = 0;
  puVar8[0x37f] = 0;
  puVar8[0x380] = 0;
  puVar8[0x381] = 0;
  puVar8[0x382] = 0;
  puVar8[899] = 0;
  puVar8[900] = 0;
  puVar8[0x385] = 0;
  puVar8[0x386] = 0;
  puVar8[0x387] = 0;
  puVar8[0x388] = 0;
  puVar8[0x389] = 0;
  puVar8[0x38a] = 0;
  puVar8[0x38b] = 0;
  puVar8[0x38c] = 0;
  puVar8[0x38d] = 0;
  puVar8[0x38e] = 0;
  puVar8[0x38f] = 0;
  puVar8[0x390] = 0;
  puVar8[0x391] = 0;
  puVar8[0x392] = 0;
  puVar8[0x393] = 0;
  puVar8[0x394] = 0;
  puVar8[0x395] = 0;
  puVar8[0x39a] = 0xffffffff;
  puVar8[0x39b] = 0xffffffff;
  puVar8[0x39c] = 0xffffffff;
  puVar8[0x39d] = 0xffffffff;
  puVar8[0x39e] = 0xffffffff;
  puVar8[0xcb] = 0;
  puVar8[0xcc] = 0;
  puVar8[0xcd] = 0;
  puVar8[0xce] = 0;
  puVar8[0xcf] = 0;
  puVar8[0xd0] = 0;
  puVar8[0xd1] = 0;
  puVar8[0xd2] = 0;
  puVar8[0xd3] = 0;
  puVar8[0xd4] = 0;
  puVar8[0xd5] = 0;
  puVar8[0x3b6] = 0xffffffff;
  puVar8[0x3b7] = 0xffffffff;
  puVar8[0x3b8] = 0xffffffff;
  puVar8[0x3b9] = 0xffffffff;
  puVar8[0x3ba] = 0xffffffff;
  puVar8[0x3bb] = 0xffffffff;
  puVar8[0x3bc] = 0xffffffff;
  puVar8[0x3bd] = 0xffffffff;
  puVar8[0x3be] = 0xffffffff;
  puVar8[0x3bf] = 0xffffffff;
  puVar8[0x58c] = 0;
  puVar8[0x593] = 0;
  puVar8[0x58d] = 0;
  puVar8[0x594] = 0;
  puVar8[0x58e] = 0;
  puVar8[0x595] = 0;
  puVar8[0x58f] = 0;
  puVar8[0x596] = 0;
  puVar8[0x590] = 0;
  puVar8[0x597] = 0;
  puVar8[0x591] = 0;
  puVar8[0x598] = 0;
  puVar8[0x592] = 0;
  puVar8[0x599] = 0;
  FUN_80255a34();
  return;
}



// ===== 800af714 FUN_800af714 =====

int FUN_800af714(int param_1,int param_2)

{
  int *piVar1;
  
  if (param_1 != 0) {
    FUN_800cfce4(param_1 + 0x24,-1);
    if (param_1 != 0) {
      FUN_800ce518(param_1,0);
    }
    if ((0 < param_2) && (param_1 != 0)) {
      piVar1 = (int *)FUN_800545e4();
      if (piVar1[4] == 0) {
        if (piVar1[8] == 0) {
          FUN_80040e98(*piVar1,param_1);
        }
        else {
          FUN_80094ec0((int)(piVar1 + 9),param_1);
        }
      }
      else {
        FUN_80040e98(*piVar1,param_1);
      }
    }
  }
  return param_1;
}



// ===== 800af7e0 FUN_800af7e0 =====

int FUN_800af7e0(int param_1,int param_2)

{
  if ((param_1 != 0) && (0 < param_2)) {
    FUN_80040cd4();
  }
  return param_1;
}



// ===== 800af820 FUN_800af820 =====

int FUN_800af820(int param_1,int param_2)

{
  if ((param_1 != 0) && (0 < param_2)) {
    FUN_80040cd4();
  }
  return param_1;
}



// ===== 800af860 FUN_800af860 =====

int FUN_800af860(int param_1,int param_2)

{
  if ((param_1 != 0) && (0 < param_2)) {
    FUN_80040cd4();
  }
  return param_1;
}



// ===== 800af8a0 FUN_800af8a0 =====

undefined4 * FUN_800af8a0(undefined4 *param_1,int param_2)

{
  int *piVar1;
  
  if (param_1 != (undefined4 *)0x0) {
    *param_1 = &DAT_803542ac;
    if (param_1[0x59a] != 0) {
      piVar1 = (int *)FUN_800545e4();
      FUN_80058638(&DAT_80469958,param_1[0x59a],piVar1);
    }
    if (param_1 != (undefined4 *)0xfffff0f4) {
      FUN_800cfce4((int)(param_1 + 0x3cc),-1);
      if (param_1 + 0x3c3 != (undefined4 *)0x0) {
        FUN_800ce518((int)(param_1 + 0x3c3),0);
      }
    }
    FUN_800dc60c((int)(param_1 + 299),-1);
    FUN_8014bbb0(param_1 + 0x10a,-1);
    FUN_80153f04(param_1 + 0xdb,-1);
    FUN_8007de94((int)param_1,0);
    if (0 < param_2) {
      piVar1 = (int *)FUN_800545e4();
      if (piVar1[4] == 0) {
        if (piVar1[8] == 0) {
          FUN_80040e98(*piVar1,(int)param_1);
        }
        else {
          FUN_80094ec0((int)(piVar1 + 9),(int)param_1);
        }
      }
      else {
        FUN_80040e98(*piVar1,(int)param_1);
      }
    }
  }
  return param_1;
}



// ===== 800af9c8 FUN_800af9c8 =====

void FUN_800af9c8(int *param_1)

{
  undefined4 uVar1;
  
  uVar1 = (**(code **)(*param_1 + 0x1cc))();
  FUN_800b5248((double)FLOAT_80572c00,(int)param_1,uVar1,0,0,0,0);
  if ((param_1[0x3de] & 0x2000U) == 0x2000) {
    FUN_800f17bc((int)(param_1 + 0x3d7));
    FUN_800f1708((double)FLOAT_80572c14,(int)(param_1 + 0x3d7));
  }
  return;
}



// ===== 800afa44 FUN_800afa44 =====

undefined4 FUN_800afa44(int *param_1)

{
  int iVar1;
  byte bVar2;
  undefined4 uVar3;
  
  iVar1 = (**(code **)(*param_1 + 0x1cc))();
  uVar3 = 0;
  if ((param_1[0x51a] == iVar1) && (bVar2 = FUN_800b2fe8((int)param_1), bVar2 != 0)) {
    uVar3 = 1;
  }
  return uVar3;
}



// ===== 800afab0 FUN_800afab0 =====

void FUN_800afab0(int *param_1,undefined4 param_2,int *param_3,undefined4 param_4,int param_5)

{
  int iVar1;
  uint uVar2;
  
  iVar1 = (**(code **)(*param_1 + 0x140))();
  if (((iVar1 != 0) && (param_5 == 1)) && (param_3[0x2e] == 2)) {
    uVar2 = (**(code **)(*param_3 + 0xec))(param_3);
    uVar2 = FUN_800817f4(uVar2 & 0xff);
    FUN_800818cc(uVar2 & 0xffff,1);
  }
  return;
}



// ===== 800afb38 FUN_800afb38 =====

/* WARNING: Removing unreachable block (ram,0x800affd8) */
/* WARNING: Removing unreachable block (ram,0x800affd0) */
/* WARNING: Removing unreachable block (ram,0x800afb50) */
/* WARNING: Removing unreachable block (ram,0x800afb48) */

void FUN_800afb38(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 undefined4 param_9,undefined4 param_10,int param_11,int param_12,int param_13)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  undefined4 uVar4;
  ushort *puVar5;
  bool bVar7;
  byte bVar8;
  float *pfVar6;
  int iVar9;
  undefined8 extraout_f1;
  undefined8 uVar10;
  double dVar11;
  double in_f30;
  double dVar12;
  double in_f31;
  double dVar13;
  double in_ps30_1;
  double in_ps31_1;
  undefined8 uVar14;
  int local_a8;
  float local_a4;
  int local_a0;
  float local_9c;
  float local_98;
  float local_94;
  float local_90;
  float local_8c;
  float local_88;
  float local_84;
  float local_80;
  float local_7c;
  float local_78;
  float local_74;
  float local_70;
  int local_6c;
  int local_68;
  int local_64;
  float local_60;
  float local_5c;
  float local_58;
  float local_18;
  float fStack_14;
  float local_8;
  float fStack_4;
  
  local_8 = (float)in_f31;
  fStack_4 = (float)in_ps31_1;
  local_18 = (float)in_f30;
  fStack_14 = (float)in_ps30_1;
  uVar14 = FUN_802559fc();
  piVar1 = (int *)((ulonglong)uVar14 >> 0x20);
  uVar10 = extraout_f1;
  iVar2 = FUN_8007dad4((int)uVar14);
  iVar9 = *(int *)(iVar2 + 8);
  piVar3 = (int *)FUN_800545e4();
  iVar2 = FUN_8007d13c(iVar9);
  uVar4 = FUN_80058314(uVar10,param_2,param_3,param_4,param_5,param_6,param_7,param_8,-0x7fb966a8,
                       (uint)*(ushort *)(iVar2 + 2),1);
  puVar5 = (ushort *)FUN_8007d13c(iVar9);
  iVar2 = FUN_80057fd8(uVar10,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                       (int *)&DAT_80469958,(uint)*puVar5,1);
  iVar2 = FUN_8005854c(&DAT_80469958,iVar2,uVar4,piVar3);
  piVar1[0x59a] = iVar2;
  bVar7 = FUN_8007e160(piVar1,(int)uVar14,param_11,param_12,param_13);
  if (bVar7) {
    iVar9 = piVar1[0x54];
    iVar2 = (&DAT_8049e2e0)[iVar9];
    *(int *)(&DAT_8049e470 + iVar9 * 4) = *(int *)(&DAT_8049e470 + iVar9 * 4) + 1;
    (&DAT_8049e2e0)[iVar9] = iVar2 + 1;
    piVar1[0x3c1] = iVar2 + 1;
    piVar1[0x368] = iVar9;
    FUN_8014be08();
    piVar1[0x39a] = -1;
    piVar1[0x39b] = -1;
    piVar1[0x39c] = -1;
    piVar1[0x39d] = -1;
    piVar1[0x39e] = -1;
    piVar1[0x39f] = -1;
    FUN_800b3184((int)piVar1);
    FUN_800b516c((int)piVar1);
    uVar4 = (**(code **)(*piVar1 + 0x1b8))(piVar1);
    FUN_800b5248((double)FLOAT_80572c00,(int)piVar1,uVar4,1,1,0,0);
    FUN_800b2bcc((int)piVar1);
    if (param_12 == 0) {
      dVar11 = FUN_80040a00();
      dVar12 = (double)(float)((double)FLOAT_80572c1c * dVar11);
      dVar11 = FUN_80262704(dVar12);
      dVar13 = -(double)(float)dVar11;
      dVar11 = FUN_80262b10(dVar12);
      local_78 = (float)dVar11;
      local_70 = (float)dVar13;
      local_74 = FLOAT_80572bf8;
      dVar11 = FUN_800b4be0(piVar1,(int *)&local_78,1);
      piVar1[0x351] = (int)(float)dVar11;
    }
    else {
      local_60 = FLOAT_80572bf8;
      local_5c = FLOAT_80572bf8;
      local_58 = FLOAT_80572c00;
      dVar13 = (double)*(float *)(param_12 + 0xc);
      local_9c = FLOAT_80572bf8;
      local_98 = FLOAT_80572bf8;
      local_94 = FLOAT_80572c00;
      dVar11 = FUN_80262704(dVar13);
      dVar12 = (double)(float)dVar11;
      dVar11 = FUN_80262b10(dVar13);
      local_60 = (float)((double)local_9c * dVar12 +
                        (double)(float)((double)local_94 * (double)(float)dVar11));
      local_58 = (float)((double)local_9c * -(double)(float)dVar11 +
                        (double)(float)((double)local_94 * dVar12));
      dVar11 = FUN_800b4be0(piVar1,(int *)&local_60,1);
      piVar1[0x351] = (int)(float)dVar11;
    }
    piVar1[0x27] = piVar1[0x27] & 0xefffffffU | 0x8000000;
    FUN_800b1434(piVar1);
    (**(code **)(*piVar1 + 0x1ec))(piVar1);
    FUN_800b1a2c((int)piVar1);
    FUN_800b2e68((int)piVar1);
    local_a8 = (**(code **)(*piVar1 + 0x19c))(piVar1);
    bVar8 = FUN_80149880(&local_a8);
    piVar1[0x3c2] = (uint)bVar8;
    if ((int *)piVar1[0x38] == (int *)0x0) {
      piVar3 = piVar1 + 1;
    }
    else {
      piVar3 = (int *)(**(code **)(*(int *)piVar1[0x38] + 0x28))();
    }
    piVar1[0x33d] = *piVar3;
    piVar1[0x33e] = piVar3[1];
    piVar1[0x33f] = piVar3[2];
    local_a0 = (**(code **)(*piVar1 + 0x19c))(piVar1);
    dVar11 = FUN_801498fc(&local_a0);
    FUN_800b2470(dVar11,(int)piVar1);
    dVar11 = FUN_8014998c(&local_a0);
    local_a4 = (float)dVar11;
    if (FLOAT_80570734 <= (float)dVar11) {
      pfVar6 = &local_a4;
    }
    else {
      pfVar6 = &FLOAT_80570734;
    }
    piVar1[0x2c] = (int)*pfVar6;
    dVar11 = FUN_801499d0(&local_a0);
    piVar1[0x2d] = (int)(float)dVar11;
    dVar11 = FUN_80149974(&local_a0);
    piVar1[0x355] = (int)(float)dVar11;
    uVar4 = (**(code **)(*piVar1 + 0x1b8))(piVar1);
    (**(code **)(*piVar1 + 0x54))((double)FLOAT_80572c20,piVar1,uVar4,1,0);
    piVar1[0x42] = (int)FLOAT_80572c24;
    iVar2 = FUN_80149850(&local_a0);
    if ((iVar2 != -1) && ((&DAT_8035616c)[iVar2] != 0)) {
      local_6c = piVar1[0x33d];
      local_68 = piVar1[0x33e];
      local_64 = piVar1[0x33f];
      iVar9 = FUN_80149868(&local_a0);
      iVar9 = FUN_802550d4(iVar9);
      if (iVar9 != 0) {
        iVar9 = FUN_80149868(&local_a0);
        (**(code **)(*piVar1 + 0x38))(piVar1,&local_6c,iVar9,&DAT_804890c8);
      }
      piVar3 = FUN_800d7768(iVar2,&local_6c,&DAT_804b15c0,(float *)&DAT_804890c8);
      piVar1[0x59b] = (int)piVar3;
      if (piVar3 != (int *)0x0) {
        dVar11 = (double)(**(code **)(*piVar1 + 0x2c))(piVar1);
        local_8c = (float)dVar11;
        local_90 = FLOAT_80572bf8;
        local_88 = FLOAT_80572bf8;
        local_84 = FLOAT_80572bf8;
        local_7c = FLOAT_80572bf8;
        local_80 = local_8c;
        FUN_801582b4((int *)piVar1[0x59b],&local_84);
      }
    }
  }
  FUN_80255a48();
  return;
}



// ===== 800b0008 FUN_800b0008 =====

double FUN_800b0008(int param_1,float *param_2)

{
  double dVar1;
  
  dVar1 = FUN_800b42e4(param_1,param_2);
  if ((*(byte *)(param_1 + 0x358) >> 5 & 1) != 0) {
    dVar1 = (double)param_2[1];
  }
  return dVar1;
}



// ===== 800b0050 FUN_800b0050 =====

void FUN_800b0050(int param_1,int param_2)

{
  *(undefined4 *)(param_1 + 0xed4) = 0;
  if (param_2 == 0) {
    FUN_800b31a0(param_1,0xd);
    *(undefined4 *)(param_1 + 0xed0) = 0xd;
  }
  else {
    FUN_800b31a0(param_1,0);
    *(undefined4 *)(param_1 + 0xed0) = 0;
  }
  *(int *)(param_1 + 0xe8c) = param_2;
  return;
}



// ===== 800b00c0 FUN_800b00c0 =====

/* WARNING: Removing unreachable block (ram,0x800b0244) */
/* WARNING: Removing unreachable block (ram,0x800b023c) */
/* WARNING: Removing unreachable block (ram,0x800b00d8) */
/* WARNING: Removing unreachable block (ram,0x800b00d0) */

void FUN_800b00c0(double param_1,int *param_2,float *param_3)

{
  bool bVar1;
  int iVar2;
  double dVar3;
  double dVar4;
  int local_48;
  int local_44;
  int local_40;
  float local_3c;
  float local_38;
  float local_34;
  
  iVar2 = (**(code **)(*param_2 + 0x138))();
  if (iVar2 != 0) {
    if (param_2[0x369] == 0) {
      iVar2 = -1;
    }
    else {
      iVar2 = *(int *)(param_2[0x369] + 4);
    }
    if (iVar2 == 0) {
      local_40 = (**(code **)(*param_2 + 0x19c))(param_2);
      local_3c = *param_3;
      local_38 = param_3[1];
      local_34 = param_3[2];
      dVar3 = FUN_80234440(&local_3c);
      if ((double)FLOAT_80572bfc < dVar3) {
        bVar1 = false;
        if (((FLOAT_80572bf8 == local_3c) && (FLOAT_80572bf8 == local_38)) &&
           (FLOAT_80572bf8 == local_34)) {
          bVar1 = true;
        }
        if (!bVar1) {
          FUN_802343e4(&local_3c,&local_3c);
        }
      }
      local_44 = (**(code **)(*param_2 + 0x19c))(param_2);
      dVar3 = FUN_8014995c(&local_44);
      dVar4 = FUN_801498e4(&local_40);
      FUN_802343c8((double)(float)(param_1 * (double)(float)(dVar3 * dVar4)),&local_3c,&local_3c);
      param_2[0x34c] = (int)local_3c;
      param_2[0x34d] = (int)local_38;
      param_2[0x34e] = (int)local_34;
      local_48 = (**(code **)(*param_2 + 0x19c))(param_2);
      dVar3 = FUN_8014995c(&local_48);
      dVar4 = FUN_801498e4(&local_40);
      param_2[0x354] = (int)(float)(dVar3 * dVar4);
    }
  }
  return;
}



// ===== 800b026c FUN_800b026c =====

void FUN_800b026c(int *param_1,int param_2)

{
  int iVar1;
  
  iVar1 = (**(code **)(*param_1 + 0x138))();
  if (iVar1 != 0) {
    if (param_1[0x369] == 0) {
      iVar1 = -1;
    }
    else {
      iVar1 = *(int *)(param_1[0x369] + 4);
    }
    if ((iVar1 == 0) && (iVar1 = FUN_800b1fb8((int)param_1,param_2), iVar1 != -1)) {
      param_1[0x3b5] = 0;
      FUN_800b31a0((int)param_1,iVar1);
      param_1[0x33b] = param_2;
    }
  }
  return;
}



// ===== 800b0304 FUN_800b0304 =====

undefined4 FUN_800b0304(int *param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = (**(code **)(*param_1 + 0x138))();
  if (((iVar1 == 0) || ((int *)param_1[0x369] == (int *)0x0)) ||
     (iVar1 = (**(code **)(*(int *)param_1[0x369] + 0x20))(), iVar1 == 0)) {
    uVar2 = 0;
  }
  else {
    uVar2 = 1;
  }
  return uVar2;
}



// ===== 800b037c FUN_800b037c =====

void FUN_800b037c(int param_1)

{
  *(undefined4 *)(param_1 + 0xd18) = DAT_804890c8;
  *(undefined4 *)(param_1 + 0xd1c) = DAT_804890cc;
  *(undefined4 *)(param_1 + 0xd20) = DAT_804890d0;
  *(uint *)(param_1 + 0xe88) = *(uint *)(param_1 + 0xe88) | *(uint *)(param_1 + 0xe88) ^ 0x80000000;
  *(undefined4 *)(param_1 + 0xed4) = 0;
  FUN_800b3dc0(param_1);
  return;
}



// ===== 800b03b8 FUN_800b03b8 =====

void FUN_800b03b8(int param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;
  int local_18 [5];
  
  *(int *)(param_1 + 0x1bc) = param_2;
  local_18[0] = param_2;
  uVar1 = FUN_80149544(local_18);
  *(undefined4 *)(param_1 + 0x1c0) = uVar1;
  uVar1 = FUN_8014955c(local_18);
  *(undefined4 *)(param_1 + 0x1c4) = uVar1;
  uVar1 = FUN_80149574(local_18);
  *(undefined4 *)(param_1 + 0x1c8) = uVar1;
  uVar1 = FUN_8014958c(local_18);
  *(undefined4 *)(param_1 + 0x1cc) = uVar1;
  uVar1 = FUN_801495a4(local_18);
  *(undefined4 *)(param_1 + 0x1d0) = uVar1;
  iVar2 = FUN_801495ec(local_18);
  *(undefined2 *)(param_1 + 0x1dc) = 0;
  *(int *)(param_1 + 0x1d4) = iVar2 * 100;
  *(int *)(param_1 + 0x1d8) = iVar2 * 100;
  uVar1 = FUN_801495bc(local_18);
  *(short *)(param_1 + 0x1de) = (short)uVar1;
  uVar1 = FUN_801495d4(local_18);
  *(short *)(param_1 + 0x1e0) = (short)uVar1;
  uVar1 = FUN_80149604(local_18);
  *(short *)(param_1 + 0x1e2) = (short)uVar1;
  uVar1 = FUN_8014961c(local_18);
  *(char *)(param_1 + 0x1e4) = (char)uVar1;
  uVar1 = FUN_8014961c(local_18);
  *(char *)(param_1 + 0x1e8) = (char)uVar1;
  uVar1 = FUN_80149634(local_18);
  *(char *)(param_1 + 0x1e5) = (char)uVar1;
  uVar1 = FUN_80149634(local_18);
  *(char *)(param_1 + 0x1e9) = (char)uVar1;
  uVar1 = FUN_8014964c(local_18);
  *(char *)(param_1 + 0x1e6) = (char)uVar1;
  uVar1 = FUN_8014964c(local_18);
  *(char *)(param_1 + 0x1ea) = (char)uVar1;
  uVar1 = FUN_80149664(local_18);
  *(char *)(param_1 + 0x1e7) = (char)uVar1;
  uVar1 = FUN_80149664(local_18);
  *(char *)(param_1 + 0x1eb) = (char)uVar1;
  return;
}



// ===== 800b04c4 FUN_800b04c4 =====

void FUN_800b04c4(int *param_1)

{
  int local_8 [2];
  
  local_8[0] = (**(code **)(*param_1 + 0x19c))();
  FUN_8014969c(local_8,0);
  return;
}



// ===== 800b0500 FUN_800b0500 =====

void FUN_800b0500(int *param_1)

{
  int local_8 [2];
  
  local_8[0] = (**(code **)(*param_1 + 0x19c))();
  FUN_8014969c(local_8,1);
  return;
}



// ===== 800b053c FUN_800b053c =====

void FUN_800b053c(int *param_1)

{
  int local_8 [2];
  
  local_8[0] = (**(code **)(*param_1 + 0x19c))();
  FUN_8014969c(local_8,2);
  return;
}



// ===== 800b0578 FUN_800b0578 =====

void FUN_800b0578(int *param_1)

{
  int local_8 [2];
  
  local_8[0] = (**(code **)(*param_1 + 0x19c))();
  FUN_8014969c(local_8,3);
  return;
}



// ===== 800b05b4 FUN_800b05b4 =====

void FUN_800b05b4(int *param_1)

{
  int local_8 [2];
  
  local_8[0] = (**(code **)(*param_1 + 0x19c))();
  FUN_8014969c(local_8,4);
  return;
}



// ===== 800b05f0 FUN_800b05f0 =====

void FUN_800b05f0(int *param_1)

{
  int local_8 [2];
  
  local_8[0] = (**(code **)(*param_1 + 0x19c))();
  FUN_8014969c(local_8,5);
  return;
}



// ===== 800b062c FUN_800b062c =====

void FUN_800b062c(int *param_1)

{
  int local_8 [2];
  
  local_8[0] = (**(code **)(*param_1 + 0x19c))();
  FUN_8014969c(local_8,6);
  return;
}



// ===== 800b0668 FUN_800b0668 =====

void FUN_800b0668(int *param_1)

{
  int local_8 [2];
  
  local_8[0] = (**(code **)(*param_1 + 0x19c))();
  FUN_8014969c(local_8,7);
  return;
}



// ===== 800b06a4 FUN_800b06a4 =====

void FUN_800b06a4(int *param_1)

{
  int local_8 [2];
  
  local_8[0] = (**(code **)(*param_1 + 0x19c))();
  FUN_8014969c(local_8,8);
  return;
}



// ===== 800b06e0 FUN_800b06e0 =====

void FUN_800b06e0(int *param_1)

{
  int local_8 [2];
  
  local_8[0] = (**(code **)(*param_1 + 0x19c))();
  FUN_8014969c(local_8,9);
  return;
}



// ===== 800b071c FUN_800b071c =====

/* WARNING: Removing unreachable block (ram,0x800b0b08) */
/* WARNING: Removing unreachable block (ram,0x800b0b00) */
/* WARNING: Removing unreachable block (ram,0x800b0734) */
/* WARNING: Removing unreachable block (ram,0x800b072c) */

undefined4 FUN_800b071c(int *param_1,float *param_2)

{
  float *pfVar1;
  bool bVar2;
  int *piVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  double dVar6;
  double dVar7;
  float fStack_118;
  float local_114;
  float local_110;
  float local_10c;
  float local_108;
  float local_104;
  float local_100;
  float local_fc;
  float local_f8;
  float local_f4;
  float local_f0;
  float local_ec;
  float local_e8;
  float local_e4;
  float local_e0;
  int local_dc;
  float local_d8;
  float local_d4;
  int local_d0;
  float local_cc;
  int local_c8;
  float local_c4;
  float local_c0;
  float local_bc;
  float local_b8;
  float local_b4;
  float local_b0;
  float local_ac;
  float local_a8;
  float local_a4;
  int local_a0;
  float local_9c;
  float local_98;
  int local_94;
  float local_90;
  int local_8c;
  float local_88;
  float local_84;
  float local_80;
  float local_7c;
  float local_78;
  float local_74;
  float local_70;
  float local_6c;
  float local_68;
  float local_64;
  float local_60;
  float local_5c;
  int local_58;
  float local_54;
  float local_50;
  float local_4c;
  float local_48;
  float local_44;
  int local_40;
  
  local_84 = *param_2;
  local_80 = param_2[1];
  local_4c = FLOAT_80572c2c + (float)param_1[0x2c];
  local_48 = (float)param_1[0x33d];
  local_40 = param_1[0x33f];
  local_7c = param_2[2];
  local_44 = (float)param_1[0x33e] + FLOAT_80572c28;
  local_54 = FLOAT_80572bf8;
  local_50 = FLOAT_80572bf8;
  FUN_802343a4(&local_84,(float *)(param_1 + 0x33d),&local_84);
  local_100 = FLOAT_80572bf8;
  local_104 = FLOAT_80572bf8;
  local_108 = FLOAT_80572bf8;
  FUN_802343e4(&local_84,&local_108);
  dVar6 = thunk_FUN_8025f2dc((double)local_108,(double)local_100);
  if ((float)dVar6 <= FLOAT_80572c30) {
    dVar6 = thunk_FUN_8025f2dc((double)local_108,(double)local_100);
    if (FLOAT_80572c34 < (float)dVar6) {
      dVar6 = thunk_FUN_8025f2dc((double)local_108,(double)local_100);
      dVar6 = (double)(float)dVar6;
    }
    else {
      dVar6 = thunk_FUN_8025f2dc((double)local_108,(double)local_100);
      dVar6 = (double)(FLOAT_80572c1c + (float)dVar6);
    }
  }
  else {
    dVar6 = thunk_FUN_8025f2dc((double)local_108,(double)local_100);
    dVar6 = (double)((float)dVar6 - FLOAT_80572c1c);
  }
  local_114 = local_54;
  local_110 = local_50;
  local_10c = local_4c;
  dVar7 = FUN_80262704(dVar6);
  dVar7 = (double)(float)dVar7;
  dVar6 = FUN_80262b10(dVar6);
  local_60 = local_48;
  local_54 = (float)((double)local_114 * dVar7 +
                    (double)(float)((double)local_10c * (double)(float)dVar6));
  local_5c = local_44;
  local_4c = (float)((double)local_114 * -(double)(float)dVar6 +
                    (double)(float)((double)local_10c * dVar7));
  local_58 = local_40;
  FUN_80234380(&local_60,&local_54,&local_60);
  piVar3 = DAT_804863d8;
  if (DAT_804863d8 != (int *)0x0) {
    local_8c = DAT_804863d8[0x2d];
    local_90 = FLOAT_80572bf8;
    local_88 = FLOAT_80572bf8;
    pfVar1 = (float *)(**(code **)(*DAT_804863d8 + 0x28))(DAT_804863d8);
    local_6c = *pfVar1;
    local_68 = pfVar1[1];
    local_64 = pfVar1[2];
    FUN_80234380(&local_6c,&local_90,&local_6c);
    dVar6 = (double)(float)piVar3[0x2c];
    local_c0 = local_6c;
    local_bc = local_68;
    local_b8 = local_64;
    pfVar1 = (float *)(**(code **)(*piVar3 + 0x28))(piVar3);
    local_b4 = *pfVar1;
    local_b0 = pfVar1[1];
    local_ac = pfVar1[2];
    local_a8 = local_60;
    local_a4 = local_5c;
    local_a0 = local_58;
    local_9c = local_48;
    local_98 = local_44;
    local_94 = local_40;
    bVar2 = FUN_800ae62c(dVar6,&local_9c,&local_a8,&local_b4,&local_c0,&fStack_118);
    if (bVar2) {
      return 1;
    }
  }
  dVar6 = (double)FLOAT_80572bf8;
  puVar5 = DAT_8046ad74;
  do {
    do {
      if (puVar5 == (undefined4 *)0x0) {
        return 0;
      }
      puVar4 = (undefined4 *)*puVar5;
      piVar3 = (int *)puVar5[2];
      puVar5 = puVar4;
    } while ((-1 < piVar3[0x27]) || (piVar3 == param_1));
    local_c8 = piVar3[0x2d];
    local_cc = (float)dVar6;
    local_c4 = (float)dVar6;
    pfVar1 = (float *)(**(code **)(*piVar3 + 0x28))(piVar3);
    local_78 = *pfVar1;
    local_74 = pfVar1[1];
    local_70 = pfVar1[2];
    FUN_80234380(&local_78,&local_cc,&local_78);
    dVar7 = (double)(float)piVar3[0x2c];
    local_fc = local_78;
    local_f8 = local_74;
    local_f4 = local_70;
    pfVar1 = (float *)(**(code **)(*piVar3 + 0x28))(piVar3);
    local_f0 = *pfVar1;
    local_ec = pfVar1[1];
    local_e8 = pfVar1[2];
    local_e4 = local_60;
    local_e0 = local_5c;
    local_dc = local_58;
    local_d8 = local_48;
    local_d4 = local_44;
    local_d0 = local_40;
    bVar2 = FUN_800ae62c(dVar7,&local_d8,&local_e4,&local_f0,&local_fc,&fStack_118);
  } while (!bVar2);
  return 1;
}



// ===== 800b0b2c thunk_FUN_800b071c =====

/* WARNING: Removing unreachable block (ram,0x800b0b08) */
/* WARNING: Removing unreachable block (ram,0x800b0b00) */
/* WARNING: Removing unreachable block (ram,0x800b0734) */
/* WARNING: Removing unreachable block (ram,0x800b072c) */

undefined4 thunk_FUN_800b071c(int *param_1,float *param_2)

{
  float *pfVar1;
  bool bVar2;
  int *piVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  double dVar6;
  double dVar7;
  float fStack_118;
  float fStack_114;
  float fStack_110;
  float fStack_10c;
  float fStack_108;
  float fStack_104;
  float fStack_100;
  float fStack_fc;
  float fStack_f8;
  float fStack_f4;
  float fStack_f0;
  float fStack_ec;
  float fStack_e8;
  float fStack_e4;
  float fStack_e0;
  int iStack_dc;
  float fStack_d8;
  float fStack_d4;
  int iStack_d0;
  float fStack_cc;
  int iStack_c8;
  float fStack_c4;
  float fStack_c0;
  float fStack_bc;
  float fStack_b8;
  float fStack_b4;
  float fStack_b0;
  float fStack_ac;
  float fStack_a8;
  float fStack_a4;
  int iStack_a0;
  float fStack_9c;
  float fStack_98;
  int iStack_94;
  float fStack_90;
  int iStack_8c;
  float fStack_88;
  float fStack_84;
  float fStack_80;
  float fStack_7c;
  float fStack_78;
  float fStack_74;
  float fStack_70;
  float fStack_6c;
  float fStack_68;
  float fStack_64;
  float fStack_60;
  float fStack_5c;
  int iStack_58;
  float fStack_54;
  float fStack_50;
  float fStack_4c;
  float fStack_48;
  float fStack_44;
  int iStack_40;
  
  fStack_84 = *param_2;
  fStack_80 = param_2[1];
  fStack_4c = FLOAT_80572c2c + (float)param_1[0x2c];
  fStack_48 = (float)param_1[0x33d];
  iStack_40 = param_1[0x33f];
  fStack_7c = param_2[2];
  fStack_44 = (float)param_1[0x33e] + FLOAT_80572c28;
  fStack_54 = FLOAT_80572bf8;
  fStack_50 = FLOAT_80572bf8;
  FUN_802343a4(&fStack_84,(float *)(param_1 + 0x33d),&fStack_84);
  fStack_100 = FLOAT_80572bf8;
  fStack_104 = FLOAT_80572bf8;
  fStack_108 = FLOAT_80572bf8;
  FUN_802343e4(&fStack_84,&fStack_108);
  dVar6 = thunk_FUN_8025f2dc((double)fStack_108,(double)fStack_100);
  if ((float)dVar6 <= FLOAT_80572c30) {
    dVar6 = thunk_FUN_8025f2dc((double)fStack_108,(double)fStack_100);
    if (FLOAT_80572c34 < (float)dVar6) {
      dVar6 = thunk_FUN_8025f2dc((double)fStack_108,(double)fStack_100);
      dVar6 = (double)(float)dVar6;
    }
    else {
      dVar6 = thunk_FUN_8025f2dc((double)fStack_108,(double)fStack_100);
      dVar6 = (double)(FLOAT_80572c1c + (float)dVar6);
    }
  }
  else {
    dVar6 = thunk_FUN_8025f2dc((double)fStack_108,(double)fStack_100);
    dVar6 = (double)((float)dVar6 - FLOAT_80572c1c);
  }
  fStack_114 = fStack_54;
  fStack_110 = fStack_50;
  fStack_10c = fStack_4c;
  dVar7 = FUN_80262704(dVar6);
  dVar7 = (double)(float)dVar7;
  dVar6 = FUN_80262b10(dVar6);
  fStack_60 = fStack_48;
  fStack_54 = (float)((double)fStack_114 * dVar7 +
                     (double)(float)((double)fStack_10c * (double)(float)dVar6));
  fStack_5c = fStack_44;
  fStack_4c = (float)((double)fStack_114 * -(double)(float)dVar6 +
                     (double)(float)((double)fStack_10c * dVar7));
  iStack_58 = iStack_40;
  FUN_80234380(&fStack_60,&fStack_54,&fStack_60);
  piVar3 = DAT_804863d8;
  if (DAT_804863d8 != (int *)0x0) {
    iStack_8c = DAT_804863d8[0x2d];
    fStack_90 = FLOAT_80572bf8;
    fStack_88 = FLOAT_80572bf8;
    pfVar1 = (float *)(**(code **)(*DAT_804863d8 + 0x28))(DAT_804863d8);
    fStack_6c = *pfVar1;
    fStack_68 = pfVar1[1];
    fStack_64 = pfVar1[2];
    FUN_80234380(&fStack_6c,&fStack_90,&fStack_6c);
    dVar6 = (double)(float)piVar3[0x2c];
    fStack_c0 = fStack_6c;
    fStack_bc = fStack_68;
    fStack_b8 = fStack_64;
    pfVar1 = (float *)(**(code **)(*piVar3 + 0x28))(piVar3);
    fStack_b4 = *pfVar1;
    fStack_b0 = pfVar1[1];
    fStack_ac = pfVar1[2];
    fStack_a8 = fStack_60;
    fStack_a4 = fStack_5c;
    iStack_a0 = iStack_58;
    fStack_9c = fStack_48;
    fStack_98 = fStack_44;
    iStack_94 = iStack_40;
    bVar2 = FUN_800ae62c(dVar6,&fStack_9c,&fStack_a8,&fStack_b4,&fStack_c0,&fStack_118);
    if (bVar2) {
      return 1;
    }
  }
  dVar6 = (double)FLOAT_80572bf8;
  puVar5 = DAT_8046ad74;
  do {
    do {
      if (puVar5 == (undefined4 *)0x0) {
        return 0;
      }
      puVar4 = (undefined4 *)*puVar5;
      piVar3 = (int *)puVar5[2];
      puVar5 = puVar4;
    } while ((-1 < piVar3[0x27]) || (piVar3 == param_1));
    iStack_c8 = piVar3[0x2d];
    fStack_cc = (float)dVar6;
    fStack_c4 = (float)dVar6;
    pfVar1 = (float *)(**(code **)(*piVar3 + 0x28))(piVar3);
    fStack_78 = *pfVar1;
    fStack_74 = pfVar1[1];
    fStack_70 = pfVar1[2];
    FUN_80234380(&fStack_78,&fStack_cc,&fStack_78);
    dVar7 = (double)(float)piVar3[0x2c];
    fStack_fc = fStack_78;
    fStack_f8 = fStack_74;
    fStack_f4 = fStack_70;
    pfVar1 = (float *)(**(code **)(*piVar3 + 0x28))(piVar3);
    fStack_f0 = *pfVar1;
    fStack_ec = pfVar1[1];
    fStack_e8 = pfVar1[2];
    fStack_e4 = fStack_60;
    fStack_e0 = fStack_5c;
    iStack_dc = iStack_58;
    fStack_d8 = fStack_48;
    fStack_d4 = fStack_44;
    iStack_d0 = iStack_40;
    bVar2 = FUN_800ae62c(dVar7,&fStack_d8,&fStack_e4,&fStack_f0,&fStack_fc,&fStack_118);
  } while (!bVar2);
  return 1;
}



// ===== 800b0b30 FUN_800b0b30 =====

/* WARNING: Removing unreachable block (ram,0x800b0cd8) */
/* WARNING: Removing unreachable block (ram,0x800b0cd0) */
/* WARNING: Removing unreachable block (ram,0x800b0b48) */
/* WARNING: Removing unreachable block (ram,0x800b0b40) */

uint FUN_800b0b30(int *param_1)

{
  float fVar1;
  float fVar2;
  uint uVar3;
  double dVar4;
  double dVar5;
  float local_bc;
  float local_b8;
  float local_b4;
  float local_b0;
  int local_ac;
  int local_a8;
  float local_a4;
  int local_a0;
  int local_9c;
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
  
  local_88 = FLOAT_80572bf8;
  local_8c = FLOAT_80572bf8;
  local_90 = FLOAT_80572bf8;
  local_50 = FLOAT_80572bf8;
  local_54 = FLOAT_80572bf8;
  local_58 = FLOAT_80572bf8;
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
  local_94 = FLOAT_80572c38;
  local_40 = FLOAT_80572bf8;
  local_44 = FLOAT_80572bf8;
  local_48 = FLOAT_80572bf8;
  local_4c = FLOAT_80572bf8;
  local_6c = FLOAT_80572bf8;
  local_70 = FLOAT_80572bf8;
  local_74 = FLOAT_80572bf8;
  local_78 = FLOAT_80572bf8;
  local_a4 = (float)param_1[0x33d];
  local_a0 = param_1[0x33e];
  local_9c = param_1[0x33f];
  local_b0 = (float)param_1[0x33d];
  local_ac = param_1[0x33e];
  local_a8 = param_1[0x33f];
  local_bc = FLOAT_80572bf8;
  local_b8 = FLOAT_80572bf8;
  local_b4 = FLOAT_80572c28;
  dVar4 = (double)(**(code **)(*param_1 + 0x2c))();
  fVar2 = local_b4;
  fVar1 = local_bc;
  dVar5 = FUN_80262704(dVar4);
  dVar5 = (double)(float)dVar5;
  dVar4 = FUN_80262b10(dVar4);
  local_bc = (float)((double)fVar1 * dVar5 + (double)(float)((double)fVar2 * (double)(float)dVar4));
  local_b4 = (float)((double)fVar1 * -(double)(float)dVar4 + (double)(float)((double)fVar2 * dVar5))
  ;
  FUN_80234380(&local_b0,&local_bc,&local_b0);
  uVar3 = FUN_8008c458(&DAT_8046d8c8,&local_98,&local_a4,&local_b0,param_1[0x2f],0xffff);
  return (-uVar3 | uVar3) >> 0x1f;
}



// ===== 800b0cf4 FUN_800b0cf4 =====

undefined4 FUN_800b0cf4(int param_1,undefined4 param_2)

{
  undefined4 uVar1;
  
  uVar1 = *(undefined4 *)(param_1 + 0x364);
  *(undefined4 *)(param_1 + 0x364) = param_2;
  return uVar1;
}



// ===== 800b0d04 FUN_800b0d04 =====

void FUN_800b0d04(float *param_1,int *param_2)

{
  uint uVar1;
  int local_18;
  float afStack_14 [3];
  
  local_18 = (**(code **)(*param_2 + 0x19c))(param_2);
  FUN_80149ae0(afStack_14,&local_18);
  uVar1 = FUN_80149ac8(&local_18);
  FUN_800aeafc(param_1,(int)param_2,uVar1,afStack_14);
  return;
}



// ===== 800b0d78 FUN_800b0d78 =====

int FUN_800b0d78(int *param_1,int param_2)

{
  int iVar1;
  float local_58;
  undefined4 local_54;
  undefined4 local_50;
  float local_4c;
  undefined4 local_48;
  undefined4 local_44;
  int local_40 [4];
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  
  local_28 = DAT_80337c18;
  local_2c = DAT_80337c14;
  local_30 = DAT_80337c10;
  local_40[3] = DAT_80337c0c;
  local_40[2] = DAT_80337c08;
  local_40[1] = DAT_80337c04;
  iVar1 = param_1[param_2 + 0x58c] + 1;
  local_40[0] = DAT_80337c00;
  param_1[param_2 + 0x58c] = iVar1;
  if (param_1[param_2 + 0x593] != 0) {
    FUN_800b0d04(&local_58,param_1);
    local_4c = local_58;
    local_48 = local_54;
    local_44 = local_50;
    FUN_8015811c((int *)param_1[param_2 + 0x593],&local_4c);
  }
  if ((local_40[param_2] != -1) && (local_40[param_2] <= iVar1)) {
    FUN_800b0fec((int)param_1,param_2);
  }
  return iVar1;
}



// ===== 800b0e58 FUN_800b0e58 =====

void FUN_800b0e58(int *param_1,int param_2)

{
  int iVar1;
  float local_48;
  undefined4 local_44;
  undefined4 local_40;
  float local_3c;
  undefined4 local_38;
  undefined4 local_34;
  int local_30 [4];
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  
  local_30[0] = DAT_80337c1c;
  local_30[1] = DAT_80337c20;
  local_30[2] = DAT_80337c24;
  local_30[3] = DAT_80337c28;
  local_20 = DAT_80337c2c;
  local_1c = DAT_80337c30;
  local_18 = DAT_80337c34;
  iVar1 = (**(code **)(*(int *)param_1[0xd9] + 0x48))();
  if (iVar1 == 0) {
    param_1[0x58a] = param_1[0x58a] | param_1[0x58a] ^ 1 << param_2;
    param_1[param_2 + 0x58c] = 0;
    if ((param_1[param_2 + 0x593] == 0) && (local_30[param_2] != -1)) {
      iVar1 = FUN_800aeaf0(param_1,local_30[param_2],0xffffffff,&DAT_804890c8);
      param_1[param_2 + 0x593] = iVar1;
      if (iVar1 != 0) {
        FUN_800b0d04(&local_48,param_1);
        local_3c = local_48;
        local_38 = local_44;
        local_34 = local_40;
        FUN_8015811c((int *)param_1[param_2 + 0x593],&local_3c);
      }
    }
    if (param_2 == 3) {
      param_1[0x3b5] = 0;
      FUN_800b31a0((int)param_1,5);
    }
  }
  return;
}



// ===== 800b0fa0 FUN_800b0fa0 =====

void FUN_800b0fa0(int param_1)

{
  int iVar1;
  
  iVar1 = 0;
  do {
    FUN_800b0fec(param_1,iVar1);
    iVar1 = iVar1 + 1;
  } while (iVar1 < 7);
  return;
}



// ===== 800b0fec FUN_800b0fec =====

void FUN_800b0fec(int param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  
  iVar2 = param_1 + param_2 * 4;
  *(uint *)(param_1 + 0x1628) =
       *(uint *)(param_1 + 0x1628) ^ *(uint *)(param_1 + 0x1628) & 1 << param_2;
  piVar1 = *(int **)(iVar2 + 0x164c);
  if (piVar1 != (int *)0x0) {
    FUN_80157e6c(piVar1);
    *(undefined4 *)(iVar2 + 0x164c) = 0;
  }
  return;
}



// ===== 800b1048 FUN_800b1048 =====

uint FUN_800b1048(int param_1,int param_2)

{
  uint uVar1;
  
  uVar1 = *(uint *)(param_1 + 0x1628) & 1 << param_2;
  return (-uVar1 | uVar1) >> 0x1f;
}



// ===== 800b1068 FUN_800b1068 =====

void FUN_800b1068(int *param_1,int param_2,float *param_3)

{
  float fVar1;
  float fVar2;
  float fVar3;
  int iVar4;
  undefined *puVar5;
  uint uVar6;
  undefined1 uVar7;
  int *piVar8;
  undefined4 uVar9;
  double dVar10;
  int local_a8;
  int local_a4;
  float local_a0;
  float local_9c;
  float local_98;
  float local_94;
  int local_90;
  int local_8c;
  undefined4 local_88;
  float local_84;
  float local_80;
  float local_7c;
  float local_78;
  undefined4 local_74;
  undefined4 local_70;
  undefined4 local_6c;
  float local_68;
  float local_64;
  float local_60;
  float local_5c;
  undefined4 local_54;
  undefined4 local_50;
  undefined4 local_4c;
  float local_48;
  float local_44;
  float local_40;
  float local_3c;
  float local_38;
  float local_34;
  float local_30;
  undefined4 local_2c;
  undefined4 local_28;
  int *local_24;
  undefined4 local_20;
  uint uStack_1c;
  
  if (((int *)param_1[0x369] != (int *)0x0) &&
     (iVar4 = (**(code **)(*(int *)param_1[0x369] + 0x20))(), iVar4 != 0)) {
    local_a0 = *param_3;
    local_9c = param_3[1];
    local_78 = FLOAT_80572bf8;
    local_98 = param_3[2];
    local_7c = FLOAT_80572bf8;
    local_80 = FLOAT_80572bf8;
    local_40 = FLOAT_80572bf8;
    local_44 = FLOAT_80572bf8;
    local_48 = FLOAT_80572bf8;
    local_88 = 0;
    local_74 = DAT_804890c8;
    local_70 = DAT_804890cc;
    local_6c = DAT_804890d0;
    local_54 = DAT_804890c8;
    local_50 = DAT_804890cc;
    local_4c = DAT_804890d0;
    local_2c = 0;
    local_28 = 0;
    local_84 = FLOAT_80572c38;
    local_30 = FLOAT_80572bf8;
    local_34 = FLOAT_80572bf8;
    local_38 = FLOAT_80572bf8;
    local_3c = FLOAT_80572bf8;
    local_5c = FLOAT_80572bf8;
    local_60 = FLOAT_80572bf8;
    local_64 = FLOAT_80572bf8;
    local_68 = FLOAT_80572bf8;
    local_94 = (float)param_1[0x33d];
    local_90 = param_1[0x33e];
    local_8c = param_1[0x33f];
    local_24 = param_1;
    iVar4 = FUN_8008c458(&DAT_8046d8c8,&local_88,&local_94,&local_a0,0,0xffff);
    if (iVar4 == 0) {
      piVar8 = (int *)param_1[0x369];
      local_a4 = (**(code **)(*param_1 + 0x19c))(param_1);
      iVar4 = FUN_80169d68(piVar8,(int)param_1);
      local_a8 = FUN_8014967c(&local_a4,iVar4);
      iVar4 = (**(code **)(*param_1 + 0x140))(param_1);
      uVar9 = 3;
      if (iVar4 != 0) {
        uVar9 = 2;
      }
      dVar10 = (double)(**(code **)(*param_1 + 0x2c))(param_1);
      puVar5 = FUN_8017748c(dVar10,param_2,uVar9);
      if (puVar5 != (undefined *)0x0) {
        uVar6 = FUN_8014a298(&local_a8);
        uVar9 = FUN_801548c4((int)(param_1 + 0xdb));
        *(undefined4 *)(puVar5 + 0x1a0) = uVar9;
        fVar1 = *param_3;
        *(uint *)(puVar5 + 0x124) = uVar6;
        fVar2 = param_3[1];
        *(float *)(puVar5 + 0x100) = fVar1;
        fVar3 = param_3[2];
        *(float *)(puVar5 + 0x104) = fVar2;
        *(float *)(puVar5 + 0x108) = fVar3;
        *(float *)(puVar5 + 8) = fVar1;
        *(float *)(puVar5 + 0xc) = fVar2;
        *(float *)(puVar5 + 0x10) = fVar3;
        FUN_80177d54((int)puVar5,param_1);
        if ((uVar6 & 0x8000) == 0) {
          uStack_1c = (**(code **)(*param_1 + 0x120))(param_1);
          uStack_1c = uStack_1c ^ 0x80000000;
          fVar1 = (float)((double)CONCAT44(0x43300000,uStack_1c) - DOUBLE_80572c08);
          *(float *)(puVar5 + 0x130) = fVar1;
          *(float *)(puVar5 + 0x24) = fVar1;
        }
        else {
          uStack_1c = (**(code **)(*param_1 + 0x128))(param_1);
          uStack_1c = uStack_1c ^ 0x80000000;
          fVar1 = (float)((double)CONCAT44(0x43300000,uStack_1c) - DOUBLE_80572c08);
          *(float *)(puVar5 + 0x130) = fVar1;
          *(float *)(puVar5 + 0x24) = fVar1;
        }
        local_20 = 0x43300000;
        uVar7 = (**(code **)(*param_1 + 0x100))(param_1);
        puVar5[0x28] = uVar7;
        uVar7 = (**(code **)(*param_1 + 0x108))(param_1);
        puVar5[0x29] = uVar7;
        uVar7 = (**(code **)(*param_1 + 0x110))(param_1);
        puVar5[0x2a] = uVar7;
        uVar7 = (**(code **)(*param_1 + 0x118))(param_1);
        puVar5[0x2b] = uVar7;
      }
    }
  }
  return;
}



// ===== 800b1434 FUN_800b1434 =====

void FUN_800b1434(int *param_1)

{
  undefined4 uVar1;
  float *pfVar2;
  int iVar3;
  undefined4 uVar4;
  uint uVar5;
  int *piVar6;
  double dVar7;
  int local_178;
  int local_174;
  int local_170;
  undefined4 auStack_16c [3];
  undefined4 auStack_160 [3];
  undefined4 auStack_154 [3];
  undefined4 auStack_148 [3];
  undefined4 auStack_13c [3];
  undefined4 auStack_130 [3];
  undefined4 auStack_124 [3];
  undefined4 auStack_118 [3];
  undefined4 auStack_10c [3];
  undefined4 auStack_100 [3];
  undefined4 auStack_f4 [3];
  undefined4 auStack_e8 [3];
  undefined4 auStack_dc [3];
  undefined4 auStack_d0 [3];
  undefined4 auStack_c4 [3];
  undefined4 auStack_b8 [3];
  undefined4 auStack_ac [3];
  undefined4 auStack_a0 [3];
  undefined4 auStack_94 [3];
  undefined4 auStack_88 [3];
  undefined4 auStack_7c [3];
  undefined1 auStack_70 [12];
  undefined1 auStack_64 [12];
  undefined1 auStack_58 [12];
  undefined1 auStack_4c [12];
  undefined1 auStack_40 [12];
  undefined1 auStack_34 [12];
  undefined1 auStack_28 [12];
  undefined1 auStack_1c [12];
  
  local_170 = (**(code **)(*param_1 + 0x19c))();
  local_174 = (**(code **)(*param_1 + 0x19c))(param_1);
  piVar6 = param_1 + 299;
  uVar1 = FUN_800dc730((int)piVar6,0);
  pfVar2 = (float *)FUN_80149bb4(&local_174);
  FUN_800dd03c(auStack_1c,uVar1,0,pfVar2);
  pfVar2 = (float *)FUN_80149bcc(&local_174);
  FUN_800dcf14(auStack_28,uVar1,1,pfVar2);
  pfVar2 = (float *)FUN_80149be4(&local_174);
  FUN_800dd164(auStack_34,uVar1,2,pfVar2);
  uVar1 = FUN_800dc730((int)piVar6,2);
  FUN_800dd04c((double)FLOAT_80572c28,(double)FLOAT_80572c3c,(double)FLOAT_80572c2c,auStack_40,uVar1
               ,0);
  FUN_800dce18((double)FLOAT_80572c40,(double)FLOAT_80572c28,(double)FLOAT_80572c3c,auStack_4c,uVar1
               ,1);
  FUN_800dcf24((double)FLOAT_80572bf8,(double)FLOAT_80572c40,(double)FLOAT_80572c28,auStack_58,uVar1
               ,2);
  dVar7 = (double)FLOAT_80572bf8;
  FUN_800dd1d0(dVar7,dVar7,dVar7,auStack_64,uVar1,3);
  uVar1 = FUN_800dc730((int)piVar6,1);
  uVar5 = 0;
  do {
    iVar3 = FUN_8014967c(&local_170,uVar5);
    if (iVar3 != -1) {
      local_178 = FUN_8014967c(&local_170,uVar5);
      FUN_800dd174(auStack_70,uVar1,uVar5);
      uVar4 = FUN_80149c2c(&local_178);
      switch(uVar4) {
      case 0:
        FUN_800dc7e8(auStack_7c,(int)piVar6,(int)auStack_70,(int)auStack_1c);
        FUN_800dc64c((int)piVar6,(int)auStack_7c,(int)auStack_40);
        FUN_800dc918();
        FUN_800dc7e8(auStack_88,(int)piVar6,(int)auStack_70,(int)auStack_28);
        FUN_800dc64c((int)piVar6,(int)auStack_88,(int)auStack_58);
        FUN_800dc918();
        FUN_800dc7e8(auStack_94,(int)piVar6,(int)auStack_70,(int)auStack_34);
        FUN_800dc64c((int)piVar6,(int)auStack_94,(int)auStack_58);
        FUN_800dc918();
        break;
      case 1:
        FUN_800dc7e8(auStack_a0,(int)piVar6,(int)auStack_70,(int)auStack_1c);
        FUN_800dc64c((int)piVar6,(int)auStack_a0,(int)auStack_4c);
        FUN_800dc918();
        FUN_800dc7e8(auStack_ac,(int)piVar6,(int)auStack_70,(int)auStack_28);
        FUN_800dc64c((int)piVar6,(int)auStack_ac,(int)auStack_4c);
        FUN_800dc918();
        FUN_800dc7e8(auStack_b8,(int)piVar6,(int)auStack_70,(int)auStack_34);
        FUN_800dc64c((int)piVar6,(int)auStack_b8,(int)auStack_58);
        FUN_800dc918();
        break;
      case 2:
        FUN_800dc7e8(auStack_c4,(int)piVar6,(int)auStack_70,(int)auStack_1c);
        FUN_800dc64c((int)piVar6,(int)auStack_c4,(int)auStack_58);
        FUN_800dc918();
        FUN_800dc7e8(auStack_d0,(int)piVar6,(int)auStack_70,(int)auStack_28);
        FUN_800dc64c((int)piVar6,(int)auStack_d0,(int)auStack_40);
        FUN_800dc918();
        FUN_800dc7e8(auStack_dc,(int)piVar6,(int)auStack_70,(int)auStack_34);
        FUN_800dc64c((int)piVar6,(int)auStack_dc,(int)auStack_58);
        FUN_800dc918();
        break;
      case 3:
        FUN_800dc7e8(auStack_e8,(int)piVar6,(int)auStack_70,(int)auStack_1c);
        FUN_800dc64c((int)piVar6,(int)auStack_e8,(int)auStack_58);
        FUN_800dc918();
        FUN_800dc7e8(auStack_f4,(int)piVar6,(int)auStack_70,(int)auStack_28);
        FUN_800dc64c((int)piVar6,(int)auStack_f4,(int)auStack_4c);
        FUN_800dc918();
        FUN_800dc7e8(auStack_100,(int)piVar6,(int)auStack_70,(int)auStack_34);
        FUN_800dc64c((int)piVar6,(int)auStack_100,(int)auStack_4c);
        FUN_800dc918();
        break;
      case 4:
        FUN_800dc7e8(auStack_10c,(int)piVar6,(int)auStack_70,(int)auStack_1c);
        FUN_800dc64c((int)piVar6,(int)auStack_10c,(int)auStack_58);
        FUN_800dc918();
        FUN_800dc7e8(auStack_118,(int)piVar6,(int)auStack_70,(int)auStack_28);
        FUN_800dc64c((int)piVar6,(int)auStack_118,(int)auStack_58);
        FUN_800dc918();
        FUN_800dc7e8(auStack_124,(int)piVar6,(int)auStack_70,(int)auStack_34);
        FUN_800dc64c((int)piVar6,(int)auStack_124,(int)auStack_40);
        FUN_800dc918();
        break;
      case 5:
        FUN_800dc7e8(auStack_130,(int)piVar6,(int)auStack_70,(int)auStack_1c);
        FUN_800dc64c((int)piVar6,(int)auStack_130,(int)auStack_4c);
        FUN_800dc918();
        FUN_800dc7e8(auStack_13c,(int)piVar6,(int)auStack_70,(int)auStack_28);
        FUN_800dc64c((int)piVar6,(int)auStack_13c,(int)auStack_4c);
        FUN_800dc918();
        FUN_800dc7e8(auStack_148,(int)piVar6,(int)auStack_70,(int)auStack_34);
        FUN_800dc64c((int)piVar6,(int)auStack_148,(int)auStack_4c);
        FUN_800dc918();
        break;
      case 6:
        FUN_800dc7e8(auStack_154,(int)piVar6,(int)auStack_70,(int)auStack_1c);
        FUN_800dc64c((int)piVar6,(int)auStack_154,(int)auStack_64);
        FUN_800dc918();
        FUN_800dc7e8(auStack_160,(int)piVar6,(int)auStack_70,(int)auStack_28);
        FUN_800dc64c((int)piVar6,(int)auStack_160,(int)auStack_64);
        FUN_800dc918();
        FUN_800dc7e8(auStack_16c,(int)piVar6,(int)auStack_70,(int)auStack_34);
        FUN_800dc64c((int)piVar6,(int)auStack_16c,(int)auStack_64);
        FUN_800dc918();
      }
    }
    uVar5 = uVar5 + 1;
  } while ((int)uVar5 < 4);
  return;
}



// ===== 800b1a10 FUN_800b1a10 =====

void FUN_800b1a10(int param_1,int param_2)

{
  if (param_2 == -1) {
    return;
  }
  *(float *)(param_1 + param_2 * 4 + 0x1618) = FLOAT_80572c00;
  return;
}



// ===== 800b1a2c FUN_800b1a2c =====

void FUN_800b1a2c(int param_1)

{
  float fVar1;
  
  fVar1 = FLOAT_80572bf8;
  *(float *)(param_1 + 0x1618) = FLOAT_80572bf8;
  *(float *)(param_1 + 0x161c) = fVar1;
  *(float *)(param_1 + 0x1620) = fVar1;
  *(float *)(param_1 + 0x1624) = fVar1;
  return;
}



// ===== 800b1a44 FUN_800b1a44 =====

void FUN_800b1a44(int param_1)

{
  float fVar1;
  float fVar2;
  
  fVar2 = FLOAT_80572c14;
  fVar1 = FLOAT_80572bf8;
  if (FLOAT_80572bf8 < *(float *)(param_1 + 0x1618)) {
    *(float *)(param_1 + 0x1618) = *(float *)(param_1 + 0x1618) * FLOAT_80572c14;
  }
  if (fVar1 < *(float *)(param_1 + 0x161c)) {
    *(float *)(param_1 + 0x161c) = *(float *)(param_1 + 0x161c) * fVar2;
  }
  if (fVar1 < *(float *)(param_1 + 0x1620)) {
    *(float *)(param_1 + 0x1620) = *(float *)(param_1 + 0x1620) * fVar2;
  }
  if (*(float *)(param_1 + 0x1624) <= fVar1) {
    return;
  }
  *(float *)(param_1 + 0x1624) = *(float *)(param_1 + 0x1624) * fVar2;
  return;
}



// ===== 800b1aa4 FUN_800b1aa4 =====

undefined4 FUN_800b1aa4(int param_1,int param_2)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0xed4);
  if (0 < iVar1) {
    do {
      if (param_2 == *(int *)(param_1 + 0xed8)) {
        return 1;
      }
      param_1 = param_1 + 4;
      iVar1 = iVar1 + -1;
    } while (iVar1 != 0);
  }
  return 0;
}



// ===== 800b1ad8 FUN_800b1ad8 =====

void FUN_800b1ad8(int param_1,undefined4 param_2)

{
  if (*(int *)(param_1 + 0xed4) < 10) {
    *(undefined4 *)(param_1 + *(int *)(param_1 + 0xed4) * 4 + 0xed8) = param_2;
    *(int *)(param_1 + 0xed4) = *(int *)(param_1 + 0xed4) + 1;
    return;
  }
  return;
}



// ===== 800b1b00 FUN_800b1b00 =====

undefined4 FUN_800b1b00(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  
  uVar2 = *(undefined4 *)(param_1 + 0xed8);
  iVar1 = param_1;
  for (iVar3 = 0; iVar3 < *(int *)(param_1 + 0xed4); iVar3 = iVar3 + 1) {
    *(undefined4 *)(iVar1 + 0xed8) = *(undefined4 *)(iVar1 + 0xedc);
    iVar1 = iVar1 + 4;
  }
  *(int *)(param_1 + 0xed4) = *(int *)(param_1 + 0xed4) + -1;
  return uVar2;
}



// ===== 800b1b3c FUN_800b1b3c =====

/* WARNING: Removing unreachable block (ram,0x800b1d44) */
/* WARNING: Removing unreachable block (ram,0x800b1b4c) */

void FUN_800b1b3c(int *param_1,int param_2)

{
  undefined4 uVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  double dVar5;
  double dVar6;
  int local_38;
  int local_34;
  int local_30;
  int local_2c;
  int local_28;
  int local_24;
  int local_20;
  int local_1c;
  
  local_1c = (**(code **)(*param_1 + 0x19c))();
  local_20 = FUN_8014967c(&local_1c,param_2);
  uVar1 = FUN_80149c8c(&local_20);
  dVar6 = (double)FLOAT_80572bf8;
  iVar4 = -1;
  switch(uVar1) {
  case 1:
    iVar4 = 0;
    local_24 = (**(code **)(*param_1 + 0x19c))(param_1);
    dVar6 = FUN_80149944(&local_24);
    break;
  case 2:
    uVar2 = FUN_80040b64();
    iVar4 = 3;
    if ((uVar2 & 1) != 0) {
      iVar4 = 2;
    }
    local_28 = (**(code **)(*param_1 + 0x19c))(param_1);
    dVar6 = FUN_80149944(&local_28);
    break;
  case 3:
    iVar4 = 1;
    local_2c = (**(code **)(*param_1 + 0x19c))(param_1);
    dVar6 = FUN_80149944(&local_2c);
    break;
  case 4:
    iVar4 = 0;
    local_30 = (**(code **)(*param_1 + 0x19c))(param_1);
    dVar6 = FUN_8014995c(&local_30);
    break;
  case 5:
    uVar2 = FUN_80040b64();
    iVar4 = 3;
    if ((uVar2 & 1) != 0) {
      iVar4 = 2;
    }
    local_34 = (**(code **)(*param_1 + 0x19c))(param_1);
    dVar6 = FUN_8014995c(&local_34);
    break;
  case 6:
    iVar4 = 1;
    local_38 = (**(code **)(*param_1 + 0x19c))(param_1);
    dVar6 = FUN_8014995c(&local_38);
  }
  iVar3 = FUN_80149c44(&local_20);
  if (0 < iVar3) {
    FUN_800b1ad8((int)param_1,0x1a);
    iVar3 = FUN_80149c44(&local_20);
    param_1[0x3aa] = iVar3;
    FUN_800b1ad8((int)param_1,0x1b);
  }
  if (iVar4 != -1) {
    dVar5 = FUN_80149cbc(&local_20);
    dVar5 = (double)(float)(dVar6 * dVar5);
    dVar6 = FUN_80149ca4(&local_20);
    FUN_800b2200(dVar6,dVar5,(int)param_1,iVar4);
  }
  FUN_800b1ad8((int)param_1,0x1a);
  return;
}



// ===== 800b1d64 FUN_800b1d64 =====

/* WARNING: Removing unreachable block (ram,0x800b1f94) */
/* WARNING: Removing unreachable block (ram,0x800b1d74) */

void FUN_800b1d64(int *param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  double dVar5;
  double dVar6;
  int local_48;
  int local_44;
  int local_40;
  int local_3c;
  int local_38;
  int local_34;
  int local_30;
  int local_2c [4];
  
  local_2c[0] = (**(code **)(*param_1 + 0x19c))();
  local_30 = FUN_8014967c(local_2c,param_2);
  uVar1 = FUN_80149cd4(&local_30);
  dVar6 = (double)FLOAT_80572bf8;
  iVar4 = -1;
  switch(uVar1) {
  case 1:
    iVar4 = 0;
    local_34 = (**(code **)(*param_1 + 0x19c))(param_1);
    dVar6 = FUN_80149944(&local_34);
    break;
  case 2:
    uVar3 = FUN_80040b64();
    iVar4 = 3;
    if ((uVar3 & 1) != 0) {
      iVar4 = 2;
    }
    local_38 = (**(code **)(*param_1 + 0x19c))(param_1);
    dVar6 = FUN_80149944(&local_38);
    break;
  case 3:
    iVar4 = 1;
    local_3c = (**(code **)(*param_1 + 0x19c))(param_1);
    dVar6 = FUN_80149944(&local_3c);
    break;
  case 4:
    iVar4 = 0;
    local_40 = (**(code **)(*param_1 + 0x19c))(param_1);
    dVar6 = FUN_8014995c(&local_40);
    break;
  case 5:
    uVar3 = FUN_80040b64();
    iVar4 = 3;
    if ((uVar3 & 1) != 0) {
      iVar4 = 2;
    }
    local_44 = (**(code **)(*param_1 + 0x19c))(param_1);
    dVar6 = FUN_8014995c(&local_44);
    break;
  case 6:
    iVar4 = 1;
    local_48 = (**(code **)(*param_1 + 0x19c))(param_1);
    dVar6 = FUN_8014995c(&local_48);
  }
  iVar2 = FUN_80149d1c(&local_30);
  if (0 < iVar2) {
    uVar3 = FUN_80040b64();
    iVar2 = FUN_80149d34(&local_30);
    if (iVar2 < (int)(uVar3 % 100 + 1)) {
      iVar2 = FUN_80149d1c(&local_30);
      param_1[0x3aa] = iVar2;
      FUN_800b1ad8((int)param_1,0x1c);
    }
  }
  if (iVar4 != -1) {
    dVar5 = FUN_80149d04(&local_30);
    dVar5 = (double)(float)(dVar6 * dVar5);
    dVar6 = FUN_80149cec(&local_30);
    FUN_800b2200(dVar6,dVar5,(int)param_1,iVar4);
  }
  FUN_800b1ad8((int)param_1,0x1a);
  return;
}



// ===== 800b1fb8 FUN_800b1fb8 =====

undefined4 FUN_800b1fb8(int param_1,int param_2)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + param_2 * 4 + 0x348);
  if (iVar1 == 0) {
    return 0x21;
  }
  return *(undefined4 *)(iVar1 + 4);
}



// ===== 800b1fdc FUN_800b1fdc =====

/* WARNING: Removing unreachable block (ram,0x800b21e0) */
/* WARNING: Removing unreachable block (ram,0x800b21d8) */
/* WARNING: Removing unreachable block (ram,0x800b21d0) */
/* WARNING: Removing unreachable block (ram,0x800b21c8) */
/* WARNING: Removing unreachable block (ram,0x800b21c0) */
/* WARNING: Removing unreachable block (ram,0x800b200c) */
/* WARNING: Removing unreachable block (ram,0x800b2004) */
/* WARNING: Removing unreachable block (ram,0x800b1ffc) */
/* WARNING: Removing unreachable block (ram,0x800b1ff4) */
/* WARNING: Removing unreachable block (ram,0x800b1fec) */

void FUN_800b1fdc(void)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  int *piVar6;
  undefined4 *puVar7;
  undefined8 uVar8;
  double dVar9;
  double dVar10;
  double in_f27;
  double in_f28;
  double dVar11;
  double in_f29;
  double dVar12;
  double in_f30;
  double in_f31;
  double dVar13;
  double in_ps27_1;
  double in_ps28_1;
  double in_ps29_1;
  double in_ps30_1;
  double in_ps31_1;
  int local_88 [2];
  undefined4 local_80;
  uint uStack_7c;
  float local_48;
  float fStack_44;
  float local_38;
  float fStack_34;
  float local_28;
  float fStack_24;
  float local_18;
  float fStack_14;
  float local_8;
  float fStack_4;
  
  local_8 = (float)in_f31;
  fStack_4 = (float)in_ps31_1;
  local_18 = (float)in_f30;
  fStack_14 = (float)in_ps30_1;
  local_28 = (float)in_f29;
  fStack_24 = (float)in_ps29_1;
  local_38 = (float)in_f28;
  fStack_34 = (float)in_ps28_1;
  local_48 = (float)in_f27;
  fStack_44 = (float)in_ps27_1;
  piVar1 = (int *)FUN_80255a04();
  FUN_800b1a44((int)piVar1);
  dVar11 = (double)FLOAT_80572c00;
  iVar5 = -1;
  uVar4 = 0xffffffff;
  FUN_800b3354((int)piVar1);
  uVar8 = FUN_800b3324();
  local_88[0] = (**(code **)(*piVar1 + 0x19c))(piVar1);
  uVar3 = 0;
  dVar13 = (double)FLOAT_80572c00;
  piVar6 = piVar1;
  dVar12 = DOUBLE_80572c08;
  do {
    iVar2 = FUN_8014967c(local_88,uVar3);
    if (iVar2 != -1) {
      FUN_800dd2f0(uVar8,piVar1[299]);
      uStack_7c = uVar3 ^ 0x80000000;
      local_80 = 0x43300000;
      FUN_800dd2f0((double)(float)((double)CONCAT44(0x43300000,uStack_7c) - dVar12),piVar1[300]);
      for (puVar7 = (undefined4 *)piVar1[0x135]; puVar7 != (undefined4 *)0x0;
          puVar7 = (undefined4 *)*puVar7) {
        (**(code **)(*(int *)(puVar7[2] + 4) + 0x14))();
      }
      for (puVar7 = (undefined4 *)piVar1[0x135]; puVar7 != (undefined4 *)0x0;
          puVar7 = (undefined4 *)*puVar7) {
        (**(code **)(*(int *)(puVar7[1] + 4) + 0x10))();
        (**(code **)(*(int *)(puVar7[2] + 4) + 0x18))();
      }
      dVar9 = FUN_800dd368(piVar1[0x12d]);
      dVar10 = FUN_800acaf8((double)(float)(dVar13 - (double)(float)piVar6[0x586]),
                            (double)FLOAT_80572bf8,dVar13);
      dVar9 = (double)(float)(dVar9 * dVar10);
      if (dVar11 <= dVar9) {
        uVar4 = FUN_800b1048((int)piVar1,2);
        if (uVar4 == 0) {
          iVar5 = FUN_800b1fb8((int)piVar1,uVar3);
          uVar4 = uVar3;
          dVar11 = dVar9;
        }
        else {
          iVar5 = FUN_800b1fb8((int)piVar1,0);
          uVar4 = 0;
          dVar11 = dVar9;
        }
      }
    }
    uVar3 = uVar3 + 1;
    piVar6 = piVar6 + 1;
  } while ((int)uVar3 < 4);
  if (((double)FLOAT_80572c44 <= dVar11) && (iVar5 != -1)) {
    FUN_800b1b3c(piVar1,uVar4);
    FUN_800b31a0((int)piVar1,iVar5);
    piVar1[0x33b] = uVar4;
  }
  FUN_80255a50();
  return;
}



// ===== 800b2200 FUN_800b2200 =====

/* WARNING: Removing unreachable block (ram,0x800b2450) */
/* WARNING: Removing unreachable block (ram,0x800b2448) */
/* WARNING: Removing unreachable block (ram,0x800b2440) */
/* WARNING: Removing unreachable block (ram,0x800b2220) */
/* WARNING: Removing unreachable block (ram,0x800b2218) */
/* WARNING: Removing unreachable block (ram,0x800b2210) */

void FUN_800b2200(double param_1,double param_2,int param_3,int param_4)

{
  bool bVar1;
  float fVar2;
  float fVar3;
  float *pfVar4;
  double dVar5;
  double dVar6;
  float local_54;
  float local_50;
  float local_4c;
  float local_48;
  float local_44;
  float local_40;
  
  pfVar4 = (float *)FUN_800b3344(param_3);
  local_48 = *pfVar4;
  local_44 = pfVar4[1];
  local_40 = pfVar4[2];
  FUN_802343a4(&local_48,(float *)(param_3 + 0xcf4),&local_48);
  dVar5 = FUN_80234440(&local_48);
  if ((double)FLOAT_80572bfc < dVar5) {
    bVar1 = false;
    if (((FLOAT_80572bf8 == local_48) && (FLOAT_80572bf8 == local_44)) &&
       (FLOAT_80572bf8 == local_40)) {
      bVar1 = true;
    }
    if (!bVar1) {
      FUN_802343e4(&local_48,&local_48);
    }
    fVar3 = local_40;
    fVar2 = local_48;
    if (param_4 == 2) {
      dVar5 = FUN_80262704(DOUBLE_80572c50);
      dVar6 = (double)(float)dVar5;
      dVar5 = FUN_80262b10(DOUBLE_80572c50);
      local_48 = (float)((double)fVar2 * dVar6 +
                        (double)(float)((double)fVar3 * (double)(float)dVar5));
      local_40 = (float)((double)fVar2 * -(double)(float)dVar5 +
                        (double)(float)((double)fVar3 * dVar6));
    }
    else if (param_4 < 2) {
      if (0 < param_4) {
        dVar5 = FUN_80262704(DOUBLE_80572c48);
        dVar6 = (double)(float)dVar5;
        dVar5 = FUN_80262b10(DOUBLE_80572c48);
        local_48 = (float)((double)fVar2 * dVar6 +
                          (double)(float)((double)fVar3 * (double)(float)dVar5));
        local_40 = (float)((double)fVar2 * -(double)(float)dVar5 +
                          (double)(float)((double)fVar3 * dVar6));
      }
    }
    else if (param_4 < 4) {
      dVar5 = FUN_80262704(DOUBLE_80572c58);
      dVar6 = (double)(float)dVar5;
      dVar5 = FUN_80262b10(DOUBLE_80572c58);
      local_48 = (float)((double)fVar2 * dVar6 +
                        (double)(float)((double)fVar3 * (double)(float)dVar5));
      local_40 = (float)((double)fVar2 * -(double)(float)dVar5 +
                        (double)(float)((double)fVar3 * dVar6));
    }
    FUN_802343c8(param_1,&local_48,&local_48);
    local_54 = local_48;
    local_50 = local_44;
    local_4c = local_40;
    FUN_80234380(&local_54,(float *)(param_3 + 0xcf4),&local_54);
    FUN_800b2cdc(param_2,param_3,&local_54,0,0,1,0);
  }
  return;
}



// ===== 800b2470 FUN_800b2470 =====

void FUN_800b2470(double param_1,int param_2)

{
  *(float *)(param_2 + 0x1c) = (float)param_1;
  *(float *)(param_2 + 0x20) = (float)param_1;
  *(float *)(param_2 + 0x24) = (float)param_1;
  FUN_8014c070(param_1,param_2 + 0x428);
  return;
}



// ===== 800b24e8 FUN_800b24e8 =====

void FUN_800b24e8(int *param_1,int param_2)

{
  if (param_2 != 0) {
    param_1[0xd7] = param_2;
  }
                    /* WARNING: Could not recover jumptable at 0x800b2504. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*param_1 + 0x144))(param_1,1);
  return;
}



// ===== 800b2508 FUN_800b2508 =====

void FUN_800b2508(int *param_1,uint param_2)

{
  int iVar1;
  
  if (param_2 == 0) {
    param_1[0xaf] = 0;
  }
  else {
    param_1[0xaf] = 1;
  }
  param_1[0x6a] = param_2;
  FUN_8011940c((int)(param_1 + 0x3c3),(-param_2 | param_2) >> 0x1f);
  iVar1 = (**(code **)(*param_1 + 0x140))(param_1);
  if (iVar1 != 0) {
    param_1[0x57d] = (int)(param_1 + 0x57b);
    FUN_8014c15c((int)(param_1 + 0x10a),0);
    param_1[0x3b5] = 0;
    param_1[0x3b4] = 0xd;
    FUN_800b31a0((int)param_1,0xd);
    *(undefined1 *)(param_1 + 0x58b) = 0;
  }
  return;
}



// ===== 800b25bc FUN_800b25bc =====

void FUN_800b25bc(int param_1)

{
  *(undefined4 *)(param_1 + 0xed4) = 0;
  *(undefined4 *)(param_1 + 0xed0) = 0xb;
  FUN_800b31dc(param_1,0xb);
  *(undefined4 *)(param_1 + 0x1b0) = 1;
  *(uint *)(param_1 + 0x148) = *(uint *)(param_1 + 0x148) | 0x400000;
  *(undefined1 *)(param_1 + 0x162c) = 0;
  *(undefined1 *)(param_1 + 0x162d) = 1;
  *(undefined4 *)(param_1 + 0xb8) = 1;
  *(uint *)(param_1 + 0x9c) = *(uint *)(param_1 + 0x9c) | 0x8000000;
  return;
}



// ===== 800b2638 FUN_800b2638 =====

void FUN_800b2638(int *param_1)

{
  FUN_800b3c94((int)param_1);
  FUN_800b3dc0((int)param_1);
  FUN_800b3ce4(param_1);
  return;
}



// ===== 800b2674 FUN_800b2674 =====

void FUN_800b2674(int *param_1)

{
  int iVar1;
  
  if (param_1[0x3a6] == 0) {
    param_1[0x3a6] = 1;
    FUN_800b3b64((int)param_1,1);
  }
  iVar1 = (**(code **)(*param_1 + 0x140))(param_1);
  if (iVar1 != 0) {
    if (DAT_804863d8 != 0) {
      FUN_8006d7cc(DAT_804863d8);
    }
    (**(code **)(*param_1 + 0x144))(param_1,0);
    FUN_800b2e68((int)param_1);
    DAT_80571140 = 0;
    uRam80571144 = 0x46;
  }
  return;
}



// ===== 800b2724 FUN_800b2724 =====

void FUN_800b2724(int *param_1)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  
  FUN_80154f74(&DAT_805711d0,param_1,0,0);
  FUN_8014c23c((int)(param_1 + 0x10a),0);
  FUN_800b516c((int)param_1);
  iVar2 = DAT_804890d0;
  iVar1 = DAT_804890cc;
  param_1[0x346] = DAT_804890c8;
  param_1[0x347] = iVar1;
  param_1[0x348] = iVar2;
  FUN_8007f7d4((int)param_1);
  FUN_800b0fa0((int)param_1);
  uVar3 = param_1[0x52];
  param_1[0x52] = uVar3 | 0x20000000;
  if ((int)(uVar3 | 0x20000000) < 0) {
    param_1[0x9c] = 0;
  }
  param_1[0x3b5] = 0;
  uVar3 = param_1[0x3de] ^ param_1[0x3de] & 1U;
  uVar3 = uVar3 ^ uVar3 & 2;
  uVar3 = uVar3 ^ uVar3 & 4;
  uVar3 = uVar3 ^ uVar3 & 8;
  uVar3 = uVar3 ^ uVar3 & 0x10;
  uVar3 = uVar3 ^ uVar3 & 0x40;
  uVar3 = uVar3 ^ uVar3 & 0x80;
  uVar3 = uVar3 ^ uVar3 & 0x100;
  uVar3 = uVar3 ^ uVar3 & 0x800;
  uVar3 = uVar3 ^ uVar3 & 0x4000;
  uVar3 = uVar3 ^ uVar3 & 0x40000;
  param_1[0x3de] = uVar3 ^ uVar3 & 0x80000;
  FUN_800b31dc((int)param_1,1);
  return;
}



// ===== 800b2850 FUN_800b2850 =====

void FUN_800b2850(int param_1)

{
  int *piVar1;
  short local_18;
  undefined1 local_16;
  undefined1 local_15;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  
  if (*(char *)(param_1 + 0x162c) != '\0') {
    local_14 = *(undefined4 *)(param_1 + 0xcf4);
    local_10 = *(undefined4 *)(param_1 + 0xcf8);
    local_c = *(undefined4 *)(param_1 + 0xcfc);
    local_18 = 0x2e8;
    local_16 = 1;
    local_15 = 1;
    FUN_80183710(*(int *)(param_1 + 0xda0),&local_18);
    if (local_18 != 0x2e8) {
      piVar1 = (int *)FUN_8006bb94();
      if (piVar1[4] == 0) {
        if (piVar1[8] == 0) {
          piVar1 = (int *)FUN_80040cd8(*piVar1,0xe0,piVar1[3],piVar1 + 6);
        }
        else {
          piVar1 = (int *)FUN_80094e80((int)(piVar1 + 9),0x20,0xe0);
        }
      }
      else {
        piVar1 = (int *)FUN_80040db8(*piVar1,0xe0,piVar1[3],piVar1 + 6);
      }
      if (piVar1 != (int *)0x0) {
        FUN_801a66e4(piVar1);
        (**(code **)(*piVar1 + 0x48))(piVar1,local_18,&local_14,&DAT_804890c8,local_15,local_16);
        piVar1[0x1f] = 1;
        (**(code **)(*piVar1 + 0x50))(piVar1,param_1 + 0xcf4);
        FUN_801a6adc(piVar1);
        FUN_800aef78(param_1,0x7d1);
      }
    }
  }
  return;
}



// ===== 800b29b0 FUN_800b29b0 =====

void FUN_800b29b0(int *param_1)

{
  int iVar1;
  int *piVar2;
  
  iVar1 = (**(code **)(*param_1 + 0x140))();
  if (iVar1 != 0) {
    (**(code **)(*param_1 + 0x144))(param_1,0);
    if (DAT_804863d8 != 0) {
      FUN_8006d7cc(DAT_804863d8);
    }
    DAT_80571140 = 0;
  }
  FUN_800b2e68((int)param_1);
  iVar1 = 0;
  piVar2 = param_1;
  do {
    if ((int *)piVar2[0x593] != (int *)0x0) {
      FUN_80157e6c((int *)piVar2[0x593]);
    }
    iVar1 = iVar1 + 1;
    piVar2 = piVar2 + 1;
  } while (iVar1 < 7);
  param_1[0x3a2] = param_1[0x3a2] | param_1[0x3a2] ^ 0x80000000U;
  FUN_800b3dc0((int)param_1);
  param_1[0x3de] = 0;
  FUN_8014c23c((int)(param_1 + 0x10a),1);
  FUN_800b516c((int)param_1);
  if (param_1[0x581] != 0) {
    FUN_800b2af0(param_1[0x581],param_1[0x582]);
  }
  *(int *)(&DAT_8049e470 + param_1[0x368] * 4) = *(int *)(&DAT_8049e470 + param_1[0x368] * 4) + -1;
  FUN_8007e848((int)param_1);
  if ((int *)param_1[0x59b] != (int *)0x0) {
    FUN_80157f30((int *)param_1[0x59b]);
    param_1[0x59b] = 0;
  }
  return;
}



// ===== 800b2af0 FUN_800b2af0 =====

void FUN_800b2af0(undefined4 param_1,undefined4 param_2)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  
  piVar1 = &DAT_8049f178;
  iVar2 = 0;
  iVar3 = 10;
  do {
    if (*piVar1 == 0) {
      (&DAT_8049f178)[iVar2] = param_1;
      (&DAT_8049f150)[iVar2] = param_2;
      return;
    }
    piVar1 = piVar1 + 1;
    iVar2 = iVar2 + 1;
    iVar3 = iVar3 + -1;
  } while (iVar3 != 0);
  return;
}



// ===== 800b2b40 FUN_800b2b40 =====

void FUN_800b2b40(int param_1,int *param_2)

{
  int iVar1;
  
  *(int **)(param_1 + (param_2[1] + -0x24) * 4 + 0x32c) = param_2;
  iVar1 = (**(code **)(*param_2 + 0x20))(param_2);
  if (iVar1 != 0) {
    iVar1 = (**(code **)(*param_2 + 0x2c))(param_2);
    *(int **)(param_1 + iVar1 * 4 + 0x348) = param_2;
  }
  return;
}



// ===== 800b2bcc FUN_800b2bcc =====

void FUN_800b2bcc(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar1 = param_1 + 0xfe0;
  iVar2 = 0;
  iVar3 = 4;
  do {
    if (iVar2 == 0x1f) {
      *(undefined4 *)(iVar1 + 0x20) = 0;
    }
    else {
      *(int *)(iVar1 + 0x20) = iVar1 + 0x24;
    }
    if (iVar2 == 0x1e) {
      *(undefined4 *)(iVar1 + 0x44) = 0;
    }
    else {
      *(int *)(iVar1 + 0x44) = iVar1 + 0x48;
    }
    if (iVar2 == 0x1d) {
      *(undefined4 *)(iVar1 + 0x68) = 0;
    }
    else {
      *(int *)(iVar1 + 0x68) = iVar1 + 0x6c;
    }
    if (iVar2 == 0x1c) {
      *(undefined4 *)(iVar1 + 0x8c) = 0;
    }
    else {
      *(int *)(iVar1 + 0x8c) = iVar1 + 0x90;
    }
    if (iVar2 == 0x1b) {
      *(undefined4 *)(iVar1 + 0xb0) = 0;
    }
    else {
      *(int *)(iVar1 + 0xb0) = iVar1 + 0xb4;
    }
    if (iVar2 == 0x1a) {
      *(undefined4 *)(iVar1 + 0xd4) = 0;
    }
    else {
      *(int *)(iVar1 + 0xd4) = iVar1 + 0xd8;
    }
    if (iVar2 == 0x19) {
      *(undefined4 *)(iVar1 + 0xf8) = 0;
    }
    else {
      *(int *)(iVar1 + 0xf8) = iVar1 + 0xfc;
    }
    if (iVar2 == 0x18) {
      *(undefined4 *)(iVar1 + 0x11c) = 0;
    }
    else {
      *(int *)(iVar1 + 0x11c) = iVar1 + 0x120;
    }
    iVar1 = iVar1 + 0x120;
    iVar2 = iVar2 + 8;
    iVar3 = iVar3 + -1;
  } while (iVar3 != 0);
  *(int *)(param_1 + 0x1460) = param_1 + 0xfe0;
  *(undefined4 *)(param_1 + 0x1464) = 0;
  return;
}



// ===== 800b2cdc FUN_800b2cdc =====

undefined4
FUN_800b2cdc(double param_1,int param_2,undefined4 *param_3,undefined4 param_4,undefined4 param_5,
            undefined4 param_6,undefined4 param_7)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 *puVar4;
  
  puVar4 = *(undefined4 **)(param_2 + 0x1460);
  if (puVar4 == (undefined4 *)0x0) {
    uVar2 = 0;
  }
  else {
    uVar2 = *param_3;
    *(undefined4 *)(param_2 + 0x1460) = puVar4[8];
    uVar1 = param_3[1];
    *puVar4 = uVar2;
    uVar2 = param_3[2];
    puVar4[1] = uVar1;
    puVar4[2] = uVar2;
    puVar4[3] = (float)param_1;
    puVar4[4] = param_4;
    puVar4[6] = param_6;
    puVar4[7] = param_7;
    puVar4[5] = param_5;
    puVar4[8] = 0;
    iVar3 = *(int *)(param_2 + 0x1464);
    if (iVar3 == 0) {
      *(undefined4 **)(param_2 + 0x1464) = puVar4;
    }
    else {
      while (*(int *)(iVar3 + 0x20) != 0) {
        iVar3 = *(int *)(iVar3 + 0x20);
      }
      *(undefined4 **)(iVar3 + 0x20) = puVar4;
    }
    iVar3 = FUN_800b1aa4(param_2,0xe);
    if (iVar3 == 0) {
      FUN_800b31a0(param_2,0xe);
    }
    else {
      *(uint *)(param_2 + 0xe88) =
           *(uint *)(param_2 + 0xe88) | *(uint *)(param_2 + 0xe88) ^ 0x80000000;
    }
    uVar2 = 1;
  }
  return uVar2;
}



// ===== 800b2db8 FUN_800b2db8 =====

void FUN_800b2db8(int param_1)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x1464);
  if (iVar1 == 0) {
    return;
  }
  *(undefined4 *)(param_1 + 0x1464) = *(undefined4 *)(iVar1 + 0x20);
  *(undefined4 *)(iVar1 + 0x20) = *(undefined4 *)(param_1 + 0x1460);
  *(int *)(param_1 + 0x1460) = iVar1;
  return;
}



// ===== 800b2ddc FUN_800b2ddc =====

/* WARNING: Removing unreachable block (ram,0x800b2e50) */
/* WARNING: Removing unreachable block (ram,0x800b2dec) */

uint FUN_800b2ddc(double param_1,int param_2,float *param_3)

{
  double in_f31;
  double in_ps31_1;
  float local_28;
  undefined4 local_24;
  float local_20;
  float local_8;
  float fStack_4;
  
  local_8 = (float)in_f31;
  fStack_4 = (float)in_ps31_1;
  local_28 = *(float *)(param_2 + 0xcf4);
  local_24 = *(undefined4 *)(param_2 + 0xcf8);
  local_20 = *(float *)(param_2 + 0xcfc);
  FUN_802343a4(&local_28,param_3,&local_28);
  return -(uint)(local_28 * local_28 + local_20 * local_20 <= ABS((float)(param_1 * param_1))) >>
         0x1f;
}



// ===== 800b2e68 FUN_800b2e68 =====

undefined4 FUN_800b2e68(int param_1)

{
  undefined4 uVar1;
  
  uVar1 = *(undefined4 *)(param_1 + 0xf18);
  (**(code **)(*(int *)(param_1 + 0xf0c) + 0x40))(param_1 + 0xf0c);
  return uVar1;
}



// ===== 800b2ea8 FUN_800b2ea8 =====

/* WARNING: Removing unreachable block (ram,0x800b2fac) */
/* WARNING: Removing unreachable block (ram,0x800b2fa4) */
/* WARNING: Removing unreachable block (ram,0x800b2ec0) */
/* WARNING: Removing unreachable block (ram,0x800b2eb8) */

bool FUN_800b2ea8(int param_1)

{
  float fVar1;
  float *pfVar2;
  uint uVar3;
  double dVar4;
  double dVar5;
  float local_58;
  undefined4 local_54;
  float local_50;
  float local_4c;
  float local_48;
  float local_44;
  float local_40;
  undefined4 local_3c;
  float local_38;
  
  dVar5 = (double)*(float *)(param_1 + 0xb0);
  dVar4 = (double)FUN_800b332c();
  local_40 = *(float *)(param_1 + 0xcf4);
  local_3c = *(undefined4 *)(param_1 + 0xcf8);
  local_38 = *(float *)(param_1 + 0xcfc);
  pfVar2 = (float *)FUN_800b3344(param_1);
  local_4c = *pfVar2;
  local_48 = pfVar2[1];
  local_44 = pfVar2[2];
  uVar3 = FUN_800b1048(param_1,1);
  if (uVar3 == 0) {
    fVar1 = *(float *)(param_1 + 0xd50);
  }
  else {
    fVar1 = *(float *)(param_1 + 0xd50) * FLOAT_80572c14;
  }
  local_58 = local_40;
  dVar4 = (double)((float)(dVar5 + dVar4) + fVar1);
  local_54 = local_3c;
  local_50 = local_38;
  FUN_802343a4(&local_58,&local_4c,&local_58);
  return local_58 * local_58 + local_50 * local_50 <= ABS((float)(dVar4 * dVar4));
}



// ===== 800b2fc8 FUN_800b2fc8 =====

void FUN_800b2fc8(int param_1)

{
  *(undefined4 *)(param_1 + 0xf00) = 0;
  *(undefined4 *)(param_1 + 0xe88) = 0;
  *(undefined4 *)(param_1 + 0xd60) = 0;
  return;
}



// ===== 800b2fdc FUN_800b2fdc =====

uint FUN_800b2fdc(int param_1)

{
  return *(uint *)(param_1 + 0xe88) >> 0x10 & 1;
}



// ===== 800b2fe8 FUN_800b2fe8 =====

byte FUN_800b2fe8(int param_1)

{
  return *(byte *)(param_1 + 0x358) >> 7;
}



// ===== 800b2ff4 FUN_800b2ff4 =====

void FUN_800b2ff4(undefined4 param_1,undefined4 param_2,int param_3,int param_4,int param_5)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int local_28;
  int local_24;
  int local_20 [8];
  
  piVar1 = (int *)FUN_80255a0c();
  local_20[0] = (**(code **)(*piVar1 + 0x19c))();
  iVar2 = FUN_80149b0c(local_20);
  if (((int *)piVar1[0x369] == (int *)0x0) ||
     (iVar3 = (**(code **)(*(int *)piVar1[0x369] + 0x20))(), iVar3 == 0)) {
    if (param_4 < 0x12d) {
      iVar2 = 100;
    }
  }
  else {
    local_24 = (**(code **)(*piVar1 + 0x19c))(piVar1);
    local_28 = FUN_8014967c(&local_24,piVar1[0x33b]);
    iVar2 = FUN_80149d4c(&local_28);
  }
  iVar3 = FUN_80080350(piVar1,param_5);
  uVar4 = FUN_80040b64();
  if (iVar2 + iVar3 < (int)(uVar4 % 100 + 1)) {
    piVar1[0x3b5] = 0;
    FUN_800b2bcc((int)piVar1);
    uVar4 = *(uint *)(param_5 + 0x30);
    if ((uVar4 & 0x400) == 0) {
      if ((uVar4 & 0x800) == 0) {
        if ((uVar4 & 0x1000) == 0) {
          if ((uVar4 & 0x2000) == 0) {
            piVar1[0x59d] = (int)FLOAT_80572c00;
          }
          else {
            piVar1[0x59d] = (int)FLOAT_8057072c;
          }
        }
        else {
          piVar1[0x59d] = (int)FLOAT_80570728;
        }
      }
      else {
        piVar1[0x59d] = (int)FLOAT_80570724;
      }
    }
    else {
      piVar1[0x59d] = (int)FLOAT_80570720;
    }
    if (param_3 == 0) {
      FUN_800b31dc((int)piVar1,4);
    }
    else {
      FUN_800b31dc((int)piVar1,3);
    }
  }
  FUN_80255a58();
  return;
}



// ===== 800b3184 FUN_800b3184 =====

void FUN_800b3184(int param_1)

{
  *(undefined4 *)(param_1 + 0xe88) = 0;
  return;
}



// ===== 800b3190 FUN_800b3190 =====

void FUN_800b3190(int param_1)

{
  *(int *)(param_1 + 0xf00) = *(int *)(param_1 + 0xf00) + 1;
  return;
}



// ===== 800b31a0 FUN_800b31a0 =====

void FUN_800b31a0(int param_1,undefined4 param_2)

{
  FUN_800b1ad8(param_1,param_2);
  *(uint *)(param_1 + 0xe88) = *(uint *)(param_1 + 0xe88) | *(uint *)(param_1 + 0xe88) ^ 0x80000000;
  return;
}



// ===== 800b31dc FUN_800b31dc =====

void FUN_800b31dc(int param_1,int param_2)

{
  int iVar1;
  
  if (param_2 != -1) {
    if ((param_2 == -2) && (iVar1 = *(int *)(param_1 + 0xe5c), iVar1 != -1)) {
      *(undefined4 *)(param_1 + 0xe5c) = 0xffffffff;
      param_2 = iVar1;
    }
    if (param_2 == -2) {
      FUN_8016d614((int *)&DAT_805711d4,param_1);
    }
    else {
      FUN_8016d4d0((int *)&DAT_805711d4,param_1,param_2);
    }
    *(undefined4 *)(param_1 + 0xe60) = 0xffffffff;
    *(undefined4 *)(param_1 + 0xe64) = 0xffffffff;
  }
  return;
}



// ===== 800b3260 FUN_800b3260 =====

undefined4 FUN_800b3260(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  
  iVar3 = *(int *)(param_1 + 0xe7c);
  iVar1 = iVar3 + -1;
  *(int *)(param_1 + 0xe7c) = iVar1;
  if (iVar1 < 0) {
    *(undefined4 *)(param_1 + 0xe7c) = 4;
  }
  iVar1 = param_1 + iVar3 * 4;
  uVar2 = *(undefined4 *)(iVar1 + 0xe68);
  *(undefined4 *)(iVar1 + 0xe68) = 0xffffffff;
  return uVar2;
}



// ===== 800b3290 FUN_800b3290 =====

void FUN_800b3290(int param_1,undefined4 param_2)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0xe7c) + 1;
  *(int *)(param_1 + 0xe7c) = iVar1;
  if (4 < iVar1) {
    *(undefined4 *)(param_1 + 0xe7c) = 0;
  }
  *(undefined4 *)(param_1 + *(int *)(param_1 + 0xe7c) * 4 + 0xe68) = param_2;
  return;
}



// ===== 800b32c0 FUN_800b32c0 =====

void FUN_800b32c0(int param_1)

{
  FUN_80153f6c((undefined4 *)(param_1 + 0x36c));
  return;
}



// ===== 800b32c8 FUN_800b32c8 =====

void FUN_800b32c8(int param_1,int param_2)

{
  FUN_80154adc(param_1 + 0x36c,param_2);
  return;
}



// ===== 800b32d0 FUN_800b32d0 =====

undefined4 FUN_800b32d0(int param_1,int *param_2)

{
  undefined4 uVar1;
  
  if (param_2 == (int *)0x0) {
    return 0;
  }
  uVar1 = FUN_80153f80(param_1 + 0x36c,param_2);
  return uVar1;
}



// ===== 800b32ec FUN_800b32ec =====

void FUN_800b32ec(int param_1,undefined4 *param_2)

{
  FUN_801540bc(param_1 + 0x36c,param_2);
  return;
}



// ===== 800b32f4 FUN_800b32f4 =====

void FUN_800b32f4(int param_1)

{
  FUN_80154170(param_1 + 0x36c);
  return;
}



// ===== 800b32fc FUN_800b32fc =====

void FUN_800b32fc(int param_1)

{
  FUN_801542d8(param_1 + 0x36c);
  return;
}



// ===== 800b3304 FUN_800b3304 =====

void FUN_800b3304(void)

{
  FUN_80154760();
  return;
}



// ===== 800b3310 FUN_800b3310 =====

void FUN_800b3310(void)

{
  FUN_80154758();
  return;
}



// ===== 800b3318 FUN_800b3318 =====

void FUN_800b3318(void)

{
  FUN_80154964();
  return;
}



// ===== 800b3324 FUN_800b3324 =====

void FUN_800b3324(void)

{
  FUN_80154438();
  return;
}



// ===== 800b332c FUN_800b332c =====

void FUN_800b332c(void)

{
  FUN_8015451c();
  return;
}



// ===== 800b3334 FUN_800b3334 =====

void FUN_800b3334(int param_1,int param_2)

{
  FUN_80154214(param_1 + 0x36c,param_2);
  return;
}



// ===== 800b333c FUN_800b333c =====

void FUN_800b333c(int param_1)

{
  FUN_8015438c(param_1 + 0x36c);
  return;
}



// ===== 800b3344 FUN_800b3344 =====

void FUN_800b3344(int param_1)

{
  FUN_801545c8(param_1 + 0x36c);
  return;
}



// ===== 800b334c FUN_800b334c =====

void FUN_800b334c(int param_1)

{
  FUN_80154674(param_1 + 0x36c);
  return;
}



// ===== 800b3354 FUN_800b3354 =====

void FUN_800b3354(int param_1)

{
  FUN_801546a4(param_1 + 0x36c);
  return;
}



// ===== 800b335c FUN_800b335c =====

void FUN_800b335c(int *param_1)

{
  int iVar1;
  
  FUN_80154b34();
  iVar1 = (**(code **)(*param_1 + 0x138))(param_1);
  if (((iVar1 == 0) &&
      ((((int *)param_1[0x369] == (int *)0x0 ||
        ((iVar1 = (**(code **)(*(int *)param_1[0x369] + 0x20))(), iVar1 == 0 &&
         (*(char *)(param_1 + 0x360) != '\0')))) && (iVar1 = FUN_800b333c((int)param_1), iVar1 != 0)
       ))) && (iVar1 = FUN_800b1aa4((int)param_1,0x15), iVar1 == 0)) {
    FUN_800b31a0((int)param_1,0x15);
  }
  return;
}



// ===== 800b3408 FUN_800b3408 =====

/* WARNING: Removing unreachable block (ram,0x800b3644) */
/* WARNING: Removing unreachable block (ram,0x800b3418) */

void FUN_800b3408(int *param_1)

{
  uint uVar1;
  undefined4 uVar2;
  int iVar3;
  double dVar4;
  double dVar5;
  int local_38;
  int local_34;
  int local_30 [2];
  undefined4 local_28;
  uint uStack_24;
  
  if (((param_1[0x3a2] & 0x200U) != 0) && (uVar1 = FUN_800b1048((int)param_1,3), uVar1 == 0)) {
    uVar2 = (**(code **)(*param_1 + 0x1e8))(param_1);
    FUN_800b31a0((int)param_1,uVar2);
    local_30[0] = (**(code **)(*param_1 + 0x19c))(param_1);
    iVar3 = FUN_80149b6c(local_30);
    if (iVar3 == 2) {
      param_1[0x361] = 0;
      param_1[0x3b5] = 0;
      FUN_800b2bcc((int)param_1);
      local_34 = (**(code **)(*param_1 + 0x19c))(param_1);
      dVar4 = FUN_8014995c(&local_34);
      uVar1 = FUN_80040b64();
      iVar3 = 3;
      if ((uVar1 & 1) != 0) {
        iVar3 = 2;
      }
      dVar5 = FUN_80149b9c(local_30);
      dVar4 = (double)(float)(dVar4 * dVar5);
      uStack_24 = FUN_80149b84(local_30);
      uStack_24 = uStack_24 ^ 0x80000000;
      local_28 = 0x43300000;
      FUN_800b2200((double)(float)((double)CONCAT44(0x43300000,uStack_24) - DOUBLE_80572c08),dVar4,
                   (int)param_1,iVar3);
      FUN_800b1ad8((int)param_1,0x1a);
    }
    else if (iVar3 < 2) {
      if (iVar3 == 0) {
        param_1[0x361] = 0;
        param_1[0x3b5] = 0;
        FUN_800b334c((int)param_1);
        FUN_800b32ec((int)param_1,param_1 + 0x362);
        FUN_800b1ad8((int)param_1,0x1a);
      }
      else if (-1 < iVar3) {
        param_1[0x361] = 0;
        param_1[0x3b5] = 0;
        FUN_800b334c((int)param_1);
        FUN_800b32ec((int)param_1,param_1 + 0x362);
        FUN_800b31a0((int)param_1,0x12);
        FUN_800b1ad8((int)param_1,0x1a);
      }
    }
    else if ((iVar3 != 4) && (iVar3 < 4)) {
      param_1[0x361] = 0;
      param_1[0x3b5] = 0;
      FUN_800b2bcc((int)param_1);
      local_38 = (**(code **)(*param_1 + 0x19c))(param_1);
      dVar4 = FUN_8014995c(&local_38);
      dVar5 = FUN_80149b9c(local_30);
      dVar4 = (double)(float)(dVar4 * dVar5);
      uStack_24 = FUN_80149b84(local_30);
      uStack_24 = uStack_24 ^ 0x80000000;
      local_28 = 0x43300000;
      FUN_800b2200((double)(float)((double)CONCAT44(0x43300000,uStack_24) - DOUBLE_80572c08),dVar4,
                   (int)param_1,1);
      FUN_800b1ad8((int)param_1,0x1a);
    }
  }
  FUN_800b335c(param_1);
  return;
}



// ===== 800b366c FUN_800b366c =====

/* WARNING: Removing unreachable block (ram,0x800b3858) */
/* WARNING: Removing unreachable block (ram,0x800b367c) */

undefined4 FUN_800b366c(int *param_1,undefined4 param_2,int *param_3)

{
  int iVar1;
  undefined4 uVar2;
  float *pfVar3;
  double dVar4;
  double dVar5;
  int local_c8 [2];
  float local_c0;
  float local_b0;
  undefined4 local_ac;
  undefined4 local_a8;
  undefined4 local_a4;
  float local_a0;
  float local_94;
  float local_90;
  float local_8c;
  float local_88;
  float local_84;
  float local_80;
  undefined4 local_7c;
  float local_78;
  float local_74;
  float local_70;
  undefined4 local_6c;
  float local_68;
  float local_64;
  float local_60;
  undefined4 local_5c;
  float local_58;
  float local_54;
  float local_50;
  float local_4c;
  float local_48;
  float local_44;
  float local_40;
  float local_3c;
  float local_38;
  float local_34;
  float local_30;
  float local_2c;
  
  iVar1 = (**(code **)(*param_1 + 0x70))();
  if (((iVar1 == 0) && (param_1[0x3a4] == 0)) && (param_1[0x6c] == 0)) {
    iVar1 = FUN_80031cf8(param_1[0x1c],0x1d);
    pfVar3 = (float *)(**(code **)(*param_1 + 0x28))(param_1);
    local_94 = *pfVar3;
    local_90 = pfVar3[1];
    local_8c = pfVar3[2];
    local_c8[0] = (**(code **)(*param_1 + 0x19c))(param_1);
    if (iVar1 == 0) {
      dVar4 = FUN_80149a58(local_c8);
      local_90 = (float)((double)FLOAT_80572c14 * dVar4 + (double)local_90);
    }
    else {
      local_48 = FLOAT_80572bf8;
      local_58 = FLOAT_80572c00;
      local_38 = FLOAT_80572bf8;
      local_54 = FLOAT_80572bf8;
      local_44 = FLOAT_80572c00;
      local_34 = FLOAT_80572bf8;
      local_50 = FLOAT_80572bf8;
      local_40 = FLOAT_80572bf8;
      local_30 = FLOAT_80572c00;
      local_4c = FLOAT_80572bf8;
      local_3c = FLOAT_80572bf8;
      local_2c = FLOAT_80572bf8;
      local_a0 = FLOAT_80572bf8;
      local_c0 = FLOAT_80572bf8;
      local_b0 = FLOAT_80572bf8;
      FUN_80149a9c(&local_ac,local_c8);
      local_88 = FLOAT_80572c00;
      local_78 = FLOAT_80572bf8;
      local_68 = FLOAT_80572bf8;
      local_84 = FLOAT_80572bf8;
      local_74 = FLOAT_80572c00;
      local_64 = FLOAT_80572bf8;
      local_80 = FLOAT_80572bf8;
      local_70 = FLOAT_80572bf8;
      local_60 = FLOAT_80572c00;
      local_7c = local_ac;
      local_6c = local_a8;
      local_5c = local_a4;
      FUN_802337a0(&local_88,&local_58,&local_58);
      FUN_802337a0(*(float **)(iVar1 + 0x50),&local_58,&local_58);
      local_8c = FLOAT_80572bf8;
      local_90 = FLOAT_80572bf8;
      local_94 = FLOAT_80572bf8;
      FUN_8023411c(&local_58,&local_94,&local_94);
    }
    dVar4 = FUN_80149a58(local_c8);
    dVar5 = (double)(float)((double)FLOAT_80572c14 * dVar4);
    dVar4 = FUN_80149a14(local_c8);
    uVar2 = (**(code **)(*param_3 + 0x24))(dVar4,dVar5,param_3,param_2,&local_94);
  }
  else {
    uVar2 = 0;
  }
  return uVar2;
}



// ===== 800b3880 FUN_800b3880 =====

undefined4 FUN_800b3880(void)

{
  if (DAT_80499214 == 0x2e8) {
    return 0;
  }
  return 1;
}



// ===== 800b38ac FUN_800b38ac =====

void FUN_800b38ac(undefined8 param_1,double param_2,double param_3,double param_4,undefined8 param_5
                 ,undefined8 param_6,undefined8 param_7,undefined8 param_8,int *param_9)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  int *piVar4;
  int local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  
  uVar2 = FUN_800b1048((int)param_9,0);
  if (uVar2 != 0) {
    iVar3 = FUN_800b0d78(param_9,0);
    iVar1 = iVar3 / 0x96 + (iVar3 >> 0x1f);
    if (iVar3 == (iVar1 - (iVar1 >> 0x1f)) * 0x96) {
      iVar1 = (**(code **)(*param_9 + 0x130))(param_9);
      piVar4 = &local_28;
      local_28 = iVar1 / 0x18 + (iVar1 >> 0x1f);
      local_28 = local_28 - (local_28 >> 0x1f);
      if (local_28 < DAT_80570738) {
        piVar4 = &DAT_80570738;
      }
      iVar3 = *piVar4;
      iVar1 = (**(code **)(*param_9 + 300))(param_9);
      if (iVar3 < iVar1) {
        (**(code **)(*param_9 + 0xb4))(&local_24,param_9,param_9 + 0x33d);
        local_18 = local_24;
        iVar1 = iVar3 / 100 + (iVar3 >> 0x1f);
        local_14 = local_20;
        local_10 = local_1c;
        FUN_800d7d2c((double)FLOAT_80572c00,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                     iVar1 - (iVar1 >> 0x1f),&local_18,0);
        iVar1 = (**(code **)(*param_9 + 300))(param_9);
        (**(code **)(*param_9 + 0x134))(param_9,iVar1 - iVar3);
      }
    }
  }
  uVar2 = FUN_800b1048((int)param_9,1);
  if (uVar2 != 0) {
    FUN_800b0d78(param_9,1);
  }
  uVar2 = FUN_800b1048((int)param_9,2);
  if (uVar2 != 0) {
    FUN_800b0d78(param_9,2);
  }
  uVar2 = FUN_800b1048((int)param_9,3);
  if (uVar2 != 0) {
    FUN_800b0d78(param_9,3);
  }
  uVar2 = FUN_800b1048((int)param_9,4);
  if (uVar2 != 0) {
    FUN_800b0d78(param_9,4);
  }
  FUN_800b1048((int)param_9,5);
  FUN_800b3880();
  return;
}



// ===== 800b3a9c FUN_800b3a9c =====

void FUN_800b3a9c(int *param_1)

{
  undefined4 uVar1;
  
  uVar1 = (**(code **)(*param_1 + 0xd0))();
  (**(code **)(*(int *)param_1[0xd9] + 8))((int *)param_1[0xd9],uVar1);
  return;
}



// ===== 800b3aec FUN_800b3aec =====

void FUN_800b3aec(int *param_1)

{
  undefined4 uVar1;
  
  uVar1 = (**(code **)(*param_1 + 0xcc))();
  (**(code **)(*(int *)param_1[0xd9] + 0xc))((int *)param_1[0xd9],uVar1);
  return;
}



// ===== 800b3b64 FUN_800b3b64 =====

void FUN_800b3b64(int param_1,int param_2)

{
  float fVar1;
  undefined4 uVar2;
  
  if (param_2 != 0) {
    uVar2 = FUN_800590b4(-0x7fb95e00,*(int *)(param_1 + 0xfc),*(int *)(param_1 + 0x100));
    FUN_80035740(*(undefined4 *)(param_1 + 0x1668),uVar2,0);
    *(float *)(*(int *)(param_1 + 0x1668) + 0x58) = FLOAT_80572c00;
    *(undefined4 *)(*(int *)(param_1 + 0x1668) + 0x54) =
         *(undefined4 *)(*(int *)(param_1 + 0x70) + 0x54);
    FUN_800355ac(*(int *)(param_1 + 0x1668),0);
    FUN_800aef78(param_1,0x1396);
  }
  fVar1 = FLOAT_80572bf8;
  *(int *)(param_1 + 0xea0) = param_2;
  *(float *)(param_1 + 0xea4) = fVar1;
  *(int *)(param_1 + 0xcc) = param_2;
  return;
}



// ===== 800b3c0c FUN_800b3c0c =====

void FUN_800b3c0c(int param_1)

{
  float fVar1;
  float fVar2;
  
  fVar2 = FLOAT_80572c00;
  if (*(int *)(param_1 + 0xea0) == 0) {
    return;
  }
  fVar1 = *(float *)(param_1 + 0xea4) + FLOAT_80572c60;
  *(float *)(param_1 + 0xea4) = fVar1;
  if (fVar1 < fVar2) {
    return;
  }
  FUN_800b3b64(param_1,0);
  return;
}



// ===== 800b3c44 FUN_800b3c44 =====

void FUN_800b3c44(undefined8 param_1,double param_2,double param_3,double param_4,undefined8 param_5
                 ,undefined8 param_6,undefined8 param_7,undefined8 param_8,int *param_9)

{
  undefined8 uVar1;
  
  uVar1 = FUN_800b3c0c((int)param_9);
  FUN_800b38ac(uVar1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9);
  FUN_8007e314(param_9);
  (**(code **)(*param_9 + 0x1e4))(param_9);
  return;
}



// ===== 800b3c94 FUN_800b3c94 =====

void FUN_800b3c94(int param_1)

{
  if (*(int *)(param_1 + 0xda4) != 0) {
    FUN_800b3190(param_1);
    (**(code **)(**(int **)(param_1 + 0xda4) + 0xc))(*(int **)(param_1 + 0xda4),param_1);
  }
  return;
}



// ===== 800b3ce4 FUN_800b3ce4 =====

void FUN_800b3ce4(int *param_1)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  
  if (param_1[0x369] == 0) {
    if (param_1[0x3b5] < 1) {
      FUN_800b31dc((int)param_1,param_1[0x3b4]);
    }
    else {
      iVar1 = (**(code **)(*param_1 + 0x138))();
      if (iVar1 == 0) {
        iVar1 = FUN_800b1b00((int)param_1);
      }
      else {
        do {
          iVar1 = FUN_800b1b00((int)param_1);
          piVar2 = (int *)FUN_8016d738((int *)&DAT_805711d4,(int)param_1,iVar1);
          iVar3 = (**(code **)(*piVar2 + 0x28))();
          if (iVar3 != 0) break;
          iVar1 = -1;
        } while (0 < param_1[0x3b5]);
      }
      if (iVar1 != -1) {
        FUN_800b31dc((int)param_1,iVar1);
      }
    }
  }
  return;
}



// ===== 800b3dc0 FUN_800b3dc0 =====

void FUN_800b3dc0(int param_1)

{
  int *piVar1;
  int iVar2;
  
  if (((*(uint *)(param_1 + 0xe88) & 0x80000000) != 0) &&
     (piVar1 = *(int **)(param_1 + 0xda4), piVar1 != (int *)0x0)) {
    (**(code **)(*piVar1 + 0x10))(piVar1,param_1);
    (**(code **)(**(int **)(param_1 + 0xda4) + 0x1c))(*(int **)(param_1 + 0xda4),param_1);
    iVar2 = param_1 + *(int *)(*(int *)(param_1 + 0xda4) + 4) * 4;
    *(int *)(iVar2 + 0xdac) = *(int *)(iVar2 + 0xdac) + 1;
    *(undefined4 *)(param_1 + 0xda8) = *(undefined4 *)(param_1 + 0xda4);
    *(undefined4 *)(param_1 + 0xeb4) = *(undefined4 *)(param_1 + 0xcec);
    *(undefined4 *)(param_1 + 0xda4) = 0;
  }
  return;
}



// ===== 800b3e64 FUN_800b3e64 =====

void FUN_800b3e64(int *param_1)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  
  iVar2 = (**(code **)(*param_1 + 0x70))();
  if (iVar2 == 0) {
    uVar3 = param_1[0x52];
    if (-1 < (int)(uVar3 << 6 | uVar3 >> 0x1a)) {
      if ((-1 < (int)(uVar3 << 5 | uVar3 >> 0x1b)) && (-1 < (int)(uVar3 << 1 | uVar3 >> 0x1f))) {
        if (param_1[0x3a6] != 0) {
          iVar2 = param_1[0x369];
          if (iVar2 == 0) {
            iVar1 = -1;
          }
          else {
            iVar1 = *(int *)(iVar2 + 4);
          }
          if (iVar1 != 3) {
            if (iVar2 == 0) {
              iVar2 = -1;
            }
            else {
              iVar2 = *(int *)(iVar2 + 4);
            }
            if ((iVar2 != 4) && (param_1[0x3a7] == 0)) {
              (**(code **)(*param_1 + 0x174))(param_1,0);
            }
          }
        }
        FUN_800b3408(param_1);
        FUN_800b3c94((int)param_1);
        param_1[0x3a2] = param_1[0x3a2] ^ param_1[0x3a2] & 0x40U;
        FUN_800b3dc0((int)param_1);
        FUN_800b3ce4(param_1);
      }
    }
  }
  return;
}



// ===== 800b3f68 FUN_800b3f68 =====

void FUN_800b3f68(int *param_1)

{
  int iVar1;
  
  (**(code **)(*param_1 + 0x154))();
  if (((int *)param_1[0x369] != (int *)0x0) &&
     (iVar1 = (**(code **)(*(int *)param_1[0x369] + 0x24))(), iVar1 == 0)) {
    FUN_800b31a0((int)param_1,0xd);
  }
  return;
}



// ===== 800b4010 FUN_800b4010 =====

int FUN_800b4010(undefined8 param_1,undefined8 param_2,double param_3,double param_4,
                undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                int *param_9,int param_10,int *param_11,undefined4 param_12,undefined4 param_13,
                undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  int iVar1;
  int *piVar2;
  undefined4 *puVar3;
  int *piVar4;
  uint uVar5;
  undefined8 extraout_f1;
  undefined8 extraout_f1_00;
  undefined8 uVar6;
  undefined4 auStack_28 [3];
  undefined4 local_1c;
  float local_18;
  undefined4 local_14;
  
  piVar4 = param_11;
  iVar1 = (**(code **)(*param_9 + 0x70))();
  if ((iVar1 == 0) && (param_9[0x3a6] == 0)) {
    piVar2 = *(int **)(param_10 + 0x2c);
    if (piVar2 == (int *)0x0) {
      param_9[0x361] = 0;
      param_9[0x362] = *(int *)(param_10 + 8);
      param_9[0x363] = *(int *)(param_10 + 0xc);
      param_9[0x364] = *(int *)(param_10 + 0x10);
      uVar6 = extraout_f1;
    }
    else {
      param_9[0x361] = (int)piVar2;
      piVar2 = (int *)(**(code **)(*piVar2 + 0x28))();
      param_9[0x362] = *piVar2;
      param_9[0x363] = piVar2[1];
      param_9[0x364] = piVar2[2];
      uVar6 = extraout_f1_00;
    }
    if ((*(uint *)(param_10 + 0x30) & 0x100) == 0) {
      iVar1 = FUN_8007f238(uVar6,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,
                           param_10,param_11);
      if ((iVar1 == 0) && (-1 < param_9[0x52])) {
        uVar5 = *(uint *)(param_10 + 0x30);
        if ((uVar5 & 0x1000000) != 0) {
          FUN_800b0e58(param_9,0);
        }
        if ((uVar5 & 0x2000000) != 0) {
          FUN_800b0e58(param_9,1);
        }
        if ((uVar5 & 0x4000000) != 0) {
          FUN_800b0e58(param_9,2);
        }
        if ((uVar5 & 0x8000000) != 0) {
          FUN_800b0e58(param_9,3);
        }
        if ((uVar5 & 0x10000000) != 0) {
          FUN_800b0e58(param_9,4);
        }
        if ((uVar5 & 0x20000000) != 0) {
          FUN_800b0e58(param_9,5);
        }
      }
    }
    else {
      FUN_8006ff00(param_10);
      uVar5 = (uint)DAT_80499098;
      iVar1 = (**(code **)(*param_9 + 0xec))(param_9);
      if ((0 < param_9[0x3c2]) && ((int)(iVar1 - uVar5) < DAT_80570730)) {
        iVar1 = param_9[0x3c2] + -1;
        param_9[0x3c2] = iVar1;
        if (iVar1 < 1) {
          FUN_800aef78((int)param_9,0x138b);
          uVar6 = FUN_800a796c(param_9[0x6f],2);
          FUN_800a6d5c(uVar6,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0,0x1c,piVar4,
                       param_12,param_13,param_14,param_15,param_16);
          *(undefined1 *)(param_9 + 0x58b) = 0;
          FUN_800b31dc((int)param_9,0xc);
          FUN_8006b570(DAT_804863d8);
        }
        else {
          puVar3 = (undefined4 *)(**(code **)(*param_9 + 0x28))(param_9);
          local_1c = *puVar3;
          local_14 = puVar3[2];
          local_18 = (float)puVar3[1] + (float)param_9[0x2d];
          piVar4 = FUN_800d7768(0x32,&local_1c,&DAT_804b15c0,(float *)&DAT_804890c8);
          if (piVar4 != (int *)0x0) {
            FUN_80157f70((int)piVar4,0x1e);
          }
        }
        return 2;
      }
      (**(code **)(*param_9 + 0xb4))(auStack_28,param_9,param_11);
      FUN_800d783c(0x8b,auStack_28,&DAT_804b15c0,(float *)&DAT_804890c8);
      iVar1 = 2;
    }
  }
  else {
    iVar1 = 2;
  }
  return iVar1;
}



// ===== 800b42e4 FUN_800b42e4 =====

/* WARNING: Removing unreachable block (ram,0x800b4404) */
/* WARNING: Removing unreachable block (ram,0x800b42f4) */

double FUN_800b42e4(int param_1,float *param_2)

{
  double dVar1;
  double dVar2;
  undefined4 local_28;
  undefined4 local_24 [2];
  
  dVar1 = (double)FUN_8008a2fc((double)*param_2,(double)param_2[2],
                               (double)(*(float *)(param_1 + 0xcf8) + *(float *)(param_1 + 0xa0)),
                               &DAT_8046d8c8 + DAT_80471a18 * 0x4150,local_24,0);
  dVar2 = (double)FUN_80089fc8((double)*param_2,(double)param_2[2],
                               &DAT_8046d8c8 + DAT_80471a18 * 0x4150,&local_28,0);
  if ((dVar1 < (double)FLOAT_80572c64) || (dVar2 < (double)FLOAT_80572c64)) {
    if (dVar1 < (double)FLOAT_80572c64) {
      if (dVar2 < (double)FLOAT_80572c64) {
        if (ABS((float)((double)*(float *)(param_1 + 0xcf8) - dVar1)) <
            ABS((float)((double)*(float *)(param_1 + 0xcf8) - dVar2))) {
          *(undefined4 *)(param_1 + 0xbc) = local_24[0];
        }
        else {
          *(undefined4 *)(param_1 + 0xbc) = local_28;
          dVar1 = dVar2;
        }
      }
      else {
        *(undefined4 *)(param_1 + 0xbc) = local_24[0];
      }
    }
    else {
      *(undefined4 *)(param_1 + 0xbc) = local_28;
      dVar1 = dVar2;
    }
  }
  else {
    dVar1 = (double)*(float *)(param_1 + 0xcf8);
  }
  return dVar1;
}



// ===== 800b4428 FUN_800b4428 =====

/* WARNING: Removing unreachable block (ram,0x800b4bbc) */
/* WARNING: Removing unreachable block (ram,0x800b4bb4) */
/* WARNING: Removing unreachable block (ram,0x800b4440) */
/* WARNING: Removing unreachable block (ram,0x800b4438) */

void FUN_800b4428(int *param_1,int *param_2,float *param_3)

{
  float fVar1;
  bool bVar2;
  int iVar3;
  float *pfVar4;
  int *piVar5;
  uint uVar6;
  double dVar7;
  double dVar8;
  int local_e8;
  float local_e4;
  float local_e0;
  float local_dc;
  float local_d8;
  float local_d4;
  float local_d0;
  float local_cc;
  float local_c8;
  float local_c4;
  float local_c0;
  float local_bc;
  float local_b8;
  float local_b4;
  float local_b0;
  float local_ac;
  int local_a8;
  int local_a4;
  int local_a0;
  float local_9c;
  int local_98;
  int local_94;
  float local_90;
  int local_8c;
  int local_88;
  float local_84;
  float local_80;
  float local_7c;
  int local_78;
  int local_74;
  int local_70;
  float local_6c;
  float local_68;
  int local_64;
  float local_60;
  float local_5c;
  float local_58;
  float local_54;
  float local_50;
  float local_4c;
  float local_48;
  float local_44;
  float local_40;
  float local_3c;
  float local_38;
  float local_34;
  
  pfVar4 = (float *)(**(code **)(*param_1 + 0x28))();
  local_3c = *pfVar4;
  local_38 = pfVar4[1];
  local_34 = pfVar4[2];
  FUN_802343a4(&local_3c,(float *)(param_1 + 0x340),&local_3c);
  dVar7 = FUN_80234440(&local_3c);
  if (dVar7 < DOUBLE_80572c68) {
    param_1[0x3a2] = param_1[0x3a2] ^ param_1[0x3a2] & 0x8000U;
  }
  else {
    param_1[0x3a2] = param_1[0x3a2] | param_1[0x3a2] ^ 0x8000U;
  }
  piVar5 = (int *)(**(code **)(*param_1 + 0x28))(param_1);
  param_1[0x340] = *piVar5;
  param_1[0x341] = piVar5[1];
  param_1[0x342] = piVar5[2];
  piVar5 = (int *)(**(code **)(*param_1 + 0x28))(param_1);
  param_1[0x33d] = *piVar5;
  param_1[0x33e] = piVar5[1];
  local_48 = FLOAT_80572bf8;
  param_1[0x33f] = piVar5[2];
  param_1[0x349] = param_1[0x346];
  param_1[0x34a] = param_1[0x347];
  param_1[0x34b] = param_1[0x348];
  local_44 = local_48;
  local_40 = local_48;
  if (param_1[0x369] == 0) {
    iVar3 = -1;
  }
  else {
    iVar3 = *(int *)(param_1[0x369] + 4);
  }
  if (iVar3 == 0) {
    param_1[0x346] = param_1[0x34c];
    param_1[0x347] = param_1[0x34d];
    param_1[0x348] = param_1[0x34e];
    param_1[0x34c] = DAT_804890c8;
    param_1[0x34d] = DAT_804890cc;
    param_1[0x34e] = DAT_804890d0;
  }
  else if ((param_1[0x3de] & 0x80U) == 0x80) {
    FUN_802343c8((double)FLOAT_80572c70,(float *)(param_1 + 0x346),(float *)(param_1 + 0x346));
  }
  else if ((param_1[0x3de] & 0x100U) == 0x100) {
    FUN_802343c8((double)FLOAT_80572c74,(float *)(param_1 + 0x346),(float *)(param_1 + 0x346));
  }
  else {
    iVar3 = FUN_800b5164();
    if (iVar3 == 0) {
      FUN_800eff0c(&local_84,(float *)(param_1 + 0x3d7));
      local_48 = local_84;
      local_44 = local_80;
      local_40 = local_7c;
      if ((param_1[0x3de] & 0x80000U) == 0x80000) {
        local_9c = (float)param_1[0x346];
        local_98 = param_1[0x347];
        local_94 = param_1[0x348];
        local_90 = local_9c;
        local_8c = local_98;
        local_88 = local_94;
        FUN_802343c8((double)(float)param_1[0x3f7],&local_90,&local_90);
        param_1[0x346] = (int)local_90;
        param_1[0x347] = local_8c;
        param_1[0x348] = local_88;
      }
      else {
        dVar7 = FUN_80234440(&local_48);
        if (dVar7 <= (double)FLOAT_80572bfc) {
          FUN_802343c8((double)FLOAT_80572c78,(float *)(param_1 + 0x346),(float *)(param_1 + 0x346))
          ;
        }
      }
    }
    else {
      FUN_802343c8((double)FLOAT_80572c78,(float *)(param_1 + 0x346),(float *)(param_1 + 0x346));
    }
  }
  local_e4 = local_48;
  local_e0 = local_44;
  local_dc = local_40;
  local_cc = local_48;
  local_c8 = local_44;
  local_c4 = local_40;
  if (FLOAT_80572bf8 == (float)param_1[0x356]) {
    local_54 = local_48;
    local_50 = local_44;
    local_4c = local_40;
  }
  else {
    FUN_802343c8((double)(FLOAT_80572c00 / (float)param_1[0x356]),&local_cc,&local_cc);
    local_54 = local_cc;
    local_50 = local_c8;
    local_4c = local_c4;
  }
  local_cc = local_54;
  local_c8 = local_50;
  local_c4 = local_4c;
  FUN_80234380((float *)(param_1 + 0x346),&local_54,(float *)(param_1 + 0x346));
  param_1[0x347] = (int)FLOAT_80572bf8;
  dVar7 = FUN_80234440((float *)(param_1 + 0x346));
  uVar6 = FUN_800b1048((int)param_1,1);
  if (uVar6 == 0) {
    fVar1 = (float)param_1[0x354];
  }
  else {
    fVar1 = (float)param_1[0x354] * FLOAT_80572c14;
  }
  dVar8 = (double)fVar1;
  if (dVar8 < dVar7) {
    bVar2 = false;
    if (((FLOAT_80572bf8 == (float)param_1[0x346]) && (FLOAT_80572bf8 == (float)param_1[0x347])) &&
       (FLOAT_80572bf8 == (float)param_1[0x348])) {
      bVar2 = true;
    }
    if (!bVar2) {
      FUN_802343e4((float *)(param_1 + 0x346),(float *)(param_1 + 0x346));
    }
    FUN_802343c8(dVar8,(float *)(param_1 + 0x346),(float *)(param_1 + 0x346));
  }
  if ((*(byte *)(param_1 + 0xd6) >> 5 & 1) == 0) {
    *(byte *)(param_1 + 0xd6) = *(byte *)(param_1 + 0xd6) | 0x40;
  }
  else {
    dVar7 = FUN_800f003c((int)(param_1 + 0x3d7));
    if (FLOAT_80572bfc <= (float)ABS(dVar7)) {
      param_1[0x350] = (int)(float)((double)(float)param_1[0x350] + dVar7);
    }
    else {
      param_1[0x350] = (int)((float)param_1[0x350] * FLOAT_80572c78);
    }
    param_1[0x33e] = (int)((float)param_1[0x33e] + (float)param_1[0x350]);
    dVar7 = FUN_800b42e4((int)param_1,(float *)(param_1 + 0x33d));
    if (dVar7 < (double)(float)param_1[0x33e]) {
      *(byte *)(param_1 + 0xd6) = *(byte *)(param_1 + 0xd6) & 0xbf;
    }
    else {
      param_1[0x33e] = (int)(float)dVar7;
      *(byte *)(param_1 + 0xd6) = *(byte *)(param_1 + 0xd6) | 0x40;
    }
  }
  if ((param_1[0x3a2] & 0x2000U) == 0) {
    if ((param_1[0x3a2] & 0x800U) == 0) {
      local_60 = FLOAT_80572bf8;
      local_5c = FLOAT_80572bf8;
      local_58 = FLOAT_80572c00;
      local_64 = param_1[0x348];
      local_6c = (float)param_1[0x346];
      local_68 = FLOAT_80572bf8;
      dVar7 = (double)(**(code **)(*param_1 + 0x2c))(param_1);
      local_d8 = local_60;
      local_d4 = local_5c;
      local_d0 = local_58;
      dVar8 = FUN_80262704(dVar7);
      dVar8 = (double)(float)dVar8;
      dVar7 = FUN_80262b10(dVar7);
      local_60 = (float)((double)local_d8 * dVar8 +
                        (double)(float)((double)local_d0 * (double)(float)dVar7));
      local_58 = (float)((double)local_d8 * -(double)(float)dVar7 +
                        (double)(float)((double)local_d0 * dVar8));
      dVar7 = FUN_80234440(&local_6c);
      FUN_802343c8(dVar7,&local_60,&local_60);
      FUN_80234380((float *)(param_1 + 0x33d),&local_60,(float *)(param_1 + 0x33d));
      if ((*(byte *)(param_1 + 0xd6) >> 5 & 1) != 0) {
        param_1[0x33e] = (int)((float)param_1[0x33e] + (float)param_1[0x347]);
      }
    }
    else {
      FUN_80234380((float *)(param_1 + 0x33d),(float *)(param_1 + 0x346),(float *)(param_1 + 0x33d))
      ;
    }
  }
  if (*(char *)(param_1 + 0x34f) != '\0') {
    *(undefined1 *)(param_1 + 0x34f) = 0;
    param_1[0x33d] = param_1[0x343];
    param_1[0x33e] = param_1[0x344];
    param_1[0x33f] = param_1[0x345];
  }
  *param_2 = param_1[0x33d];
  param_2[1] = param_1[0x33e];
  param_2[2] = param_1[0x33f];
  dVar7 = FUN_80234440((float *)(param_1 + 0x346));
  if (dVar7 <= DOUBLE_80572c68) {
    *param_3 = (float)param_1[0x351];
  }
  else {
    dVar7 = FUN_800b4be0(param_1,param_1 + 0x346,0);
    *param_3 = (float)dVar7;
    param_1[0x351] = (int)(float)dVar7;
  }
  if ((float)param_1[0x351] == (float)param_1[0x352]) {
    param_1[0x3a2] = param_1[0x3a2] ^ param_1[0x3a2] & 0x20000U;
  }
  else {
    param_1[0x3a2] = param_1[0x3a2] | param_1[0x3a2] ^ 0x20000U;
  }
  if ((param_1[0x3a2] & 0x4000U) == 0) {
    fVar1 = (float)param_1[0x351];
    if (fVar1 <= FLOAT_80572c30) {
      if (fVar1 <= FLOAT_80572c34) {
        fVar1 = FLOAT_80572c1c + fVar1;
      }
    }
    else {
      fVar1 = fVar1 - FLOAT_80572c1c;
    }
    param_1[5] = (int)fVar1;
  }
  if ((param_1[0x3a2] & 0x8000U) == 0) {
    param_1[0x358] = param_1[0x358] + 1;
  }
  else {
    param_1[0x358] = 0;
  }
  *(byte *)(param_1 + 0xd6) = *(byte *)(param_1 + 0xd6) & 0x7f;
  param_1[0x51a] = -1;
  param_1[0x21] = param_1[0x33d];
  param_1[0x22] = param_1[0x33e];
  param_1[0x23] = param_1[0x33f];
  if (param_1[0x59b] != 0) {
    local_e8 = (**(code **)(*param_1 + 0x19c))(param_1);
    local_78 = param_1[0x33d];
    local_74 = param_1[0x33e];
    local_70 = param_1[0x33f];
    iVar3 = FUN_80149868(&local_e8);
    iVar3 = FUN_802550d4(iVar3);
    if (iVar3 != 0) {
      iVar3 = FUN_80149868(&local_e8);
      (**(code **)(*param_1 + 0x38))(param_1,&local_78,iVar3,&DAT_804890c8);
    }
    local_a8 = local_78;
    local_a4 = local_74;
    local_a0 = local_70;
    FUN_8015811c((int *)param_1[0x59b],&local_a8);
    dVar7 = (double)(**(code **)(*param_1 + 0x2c))(param_1);
    local_bc = (float)dVar7;
    local_c0 = FLOAT_80572bf8;
    local_b8 = FLOAT_80572bf8;
    local_b4 = FLOAT_80572bf8;
    local_ac = FLOAT_80572bf8;
    local_b0 = local_bc;
    FUN_801582b4((int *)param_1[0x59b],&local_b4);
  }
  param_1[0x352] = param_1[0x351];
  return;
}



// ===== 800b4be0 FUN_800b4be0 =====

/* WARNING: Removing unreachable block (ram,0x800b4ff0) */
/* WARNING: Removing unreachable block (ram,0x800b4bf0) */

double FUN_800b4be0(int *param_1,int *param_2,int param_3)

{
  float fVar1;
  int iVar2;
  int iVar3;
  bool bVar4;
  float fVar5;
  double dVar6;
  double dVar7;
  double dVar8;
  float local_48;
  float local_44;
  float local_40;
  float local_3c;
  float local_38;
  float local_34;
  float local_30;
  int local_2c;
  int local_28;
  float local_24;
  int local_20;
  int local_1c;
  
  if (param_3 == 0) {
    if ((param_1[0x3a2] & 0x800U) == 0) {
      dVar6 = (double)(**(code **)(*param_1 + 0x2c))();
      iVar2 = param_2[1];
      iVar3 = param_2[2];
      param_1[0x359] = *param_2;
      param_1[0x35a] = iVar2;
      param_1[0x35b] = iVar3;
      dVar7 = FUN_80234440((float *)(param_1 + 0x359));
      if ((double)FLOAT_80572bfc < dVar7) {
        bVar4 = false;
        if (((FLOAT_80572bf8 == (float)param_1[0x359]) && (FLOAT_80572bf8 == (float)param_1[0x35a]))
           && (FLOAT_80572bf8 == (float)param_1[0x35b])) {
          bVar4 = true;
        }
        if (!bVar4) {
          FUN_802343e4((float *)(param_1 + 0x359),(float *)(param_1 + 0x359));
        }
      }
      local_28 = param_1[0x359];
      local_30 = -(float)param_1[0x35b];
      local_2c = param_1[0x35a];
      param_1[0x35c] = (int)local_30;
      param_1[0x35d] = local_2c;
      param_1[0x35e] = local_28;
      dVar7 = FUN_80234440((float *)(param_1 + 0x359));
      if (dVar7 <= (double)FLOAT_80572bfc) {
        dVar7 = (double)FLOAT_80572bf8;
      }
      else {
        local_40 = FLOAT_80572bf8;
        local_44 = FLOAT_80572bf8;
        local_48 = FLOAT_80572bf8;
        FUN_802343e4((float *)(param_1 + 0x359),&local_48);
        dVar7 = thunk_FUN_8025f2dc((double)local_48,(double)local_40);
        if ((float)dVar7 <= FLOAT_80572c30) {
          dVar7 = thunk_FUN_8025f2dc((double)local_48,(double)local_40);
          if (FLOAT_80572c34 < (float)dVar7) {
            dVar7 = thunk_FUN_8025f2dc((double)local_48,(double)local_40);
            dVar7 = (double)(float)dVar7;
          }
          else {
            dVar7 = thunk_FUN_8025f2dc((double)local_48,(double)local_40);
            dVar7 = (double)(FLOAT_80572c1c + (float)dVar7);
          }
        }
        else {
          dVar7 = thunk_FUN_8025f2dc((double)local_48,(double)local_40);
          dVar7 = (double)((float)dVar7 - FLOAT_80572c1c);
        }
      }
      dVar7 = thunk_FUN_8025f54c((double)(float)(dVar7 - dVar6),DOUBLE_80572c80);
      fVar1 = (float)dVar7;
      if (FLOAT_80572c34 <= fVar1) {
        if (FLOAT_80572c30 <= fVar1) {
          fVar1 = fVar1 - FLOAT_80572c1c;
        }
      }
      else {
        fVar1 = FLOAT_80572c1c + fVar1;
      }
      dVar7 = (double)(float)param_1[0x357];
      fVar5 = (float)((double)((float)param_1[0x353] * (float)param_1[0x353] +
                              FLOAT_80572c04 * (float)(dVar7 * (double)ABS(fVar1))) / dVar7) *
              FLOAT_80572c88;
      if (fVar1 < FLOAT_80572bf8) {
        fVar5 = fVar5 * FLOAT_80572c20;
      }
      dVar8 = (double)(fVar1 - fVar5);
      if (dVar8 <= (double)FLOAT_80572bf8) {
        dVar7 = -dVar7;
        if ((double)(float)(dVar7 / (double)FLOAT_80572c00) < dVar8) {
          dVar7 = (double)(float)((double)FLOAT_80572c00 * dVar8);
        }
      }
      else if (dVar8 < (double)(float)(dVar7 / (double)FLOAT_80572c00)) {
        dVar7 = (double)(float)((double)FLOAT_80572c00 * dVar8);
      }
      dVar6 = (double)(float)(dVar6 + dVar7);
      (**(code **)(*param_1 + 0x24))(dVar6,param_1);
      return dVar6;
    }
  }
  else {
    iVar2 = param_2[1];
    iVar3 = param_2[2];
    param_1[0x359] = *param_2;
    param_1[0x35a] = iVar2;
    param_1[0x35b] = iVar3;
    dVar6 = FUN_80234440((float *)(param_1 + 0x359));
    if ((double)FLOAT_80572bfc < dVar6) {
      bVar4 = false;
      if (((FLOAT_80572bf8 == (float)param_1[0x359]) && (FLOAT_80572bf8 == (float)param_1[0x35a]))
         && (FLOAT_80572bf8 == (float)param_1[0x35b])) {
        bVar4 = true;
      }
      if (!bVar4) {
        FUN_802343e4((float *)(param_1 + 0x359),(float *)(param_1 + 0x359));
      }
    }
    local_1c = param_1[0x359];
    local_24 = -(float)param_1[0x35b];
    local_20 = param_1[0x35a];
    param_1[0x35c] = (int)local_24;
    param_1[0x35d] = local_20;
    param_1[0x35e] = local_1c;
    dVar6 = FUN_80234440((float *)(param_1 + 0x359));
    if (dVar6 <= (double)FLOAT_80572bfc) {
      dVar6 = (double)FLOAT_80572bf8;
    }
    else {
      local_34 = FLOAT_80572bf8;
      local_38 = FLOAT_80572bf8;
      local_3c = FLOAT_80572bf8;
      FUN_802343e4((float *)(param_1 + 0x359),&local_3c);
      dVar6 = thunk_FUN_8025f2dc((double)local_3c,(double)local_34);
      if ((float)dVar6 <= FLOAT_80572c30) {
        dVar6 = thunk_FUN_8025f2dc((double)local_3c,(double)local_34);
        if (FLOAT_80572c34 < (float)dVar6) {
          dVar6 = thunk_FUN_8025f2dc((double)local_3c,(double)local_34);
          dVar6 = (double)(float)dVar6;
        }
        else {
          dVar6 = thunk_FUN_8025f2dc((double)local_3c,(double)local_34);
          dVar6 = (double)(FLOAT_80572c1c + (float)dVar6);
        }
      }
      else {
        dVar6 = thunk_FUN_8025f2dc((double)local_3c,(double)local_34);
        dVar6 = (double)((float)dVar6 - FLOAT_80572c1c);
      }
    }
    (**(code **)(*param_1 + 0x24))(dVar6,param_1);
  }
  dVar6 = (double)(**(code **)(*param_1 + 0x2c))(param_1);
  return dVar6;
}



// ===== 800b5018 FUN_800b5018 =====

/* WARNING: Removing unreachable block (ram,0x800b50b0) */
/* WARNING: Removing unreachable block (ram,0x800b5028) */

void FUN_800b5018(double param_1,int param_2)

{
  float fVar1;
  uint uVar2;
  
  uVar2 = FUN_800b1048(param_2,1);
  fVar1 = FLOAT_80572bf8;
  if (uVar2 != 0) {
    param_1 = (double)(float)(param_1 * (double)FLOAT_80572c14);
  }
  if ((param_1 < (double)FLOAT_80572bf8) &&
     ((double)FLOAT_80572bf8 <= (double)*(float *)(param_2 + 0x10c))) {
    *(float *)(*(int *)(param_2 + 0x70) + 0x54) =
         *(float *)(*(int *)(*(int *)(param_2 + 0x70) + 0x48) + 0x18) - FLOAT_80572c00;
    *(float *)(*(int *)(param_2 + 0x70) + 0x60) = fVar1;
  }
  *(float *)(param_2 + 0x10c) = (float)param_1;
  *(float *)(*(int *)(param_2 + 0x70) + 0x58) = (float)param_1;
  if (*(int *)(param_2 + 0x1668) != 0) {
    *(undefined4 *)(*(int *)(param_2 + 0x1668) + 0x58) = *(undefined4 *)(param_2 + 0x10c);
  }
  return;
}



// ===== 800b50cc FUN_800b50cc =====

void FUN_800b50cc(int *param_1,int param_2,int param_3,int param_4)

{
  if (param_2 != -1) {
    FUN_80064c6c(param_1,param_2,param_3,param_4);
    *(undefined1 *)((int)param_1 + 0xebd) = 0;
    *(undefined1 *)(param_1 + 0x3af) = 0;
  }
  return;
}



// ===== 800b510c FUN_800b510c =====

void FUN_800b510c(int *param_1)

{
  (**(code **)(*param_1 + 0x54))();
  param_1[0x3b1] = 0;
  param_1[0x3b0] = 0;
  param_1[0x3a2] = param_1[0x3a2] | param_1[0x3a2] ^ 0x1000U;
  param_1[0x3a0] = 0;
  return;
}



// ===== 800b5164 FUN_800b5164 =====

undefined4 FUN_800b5164(void)

{
  return 0;
}



// ===== 800b516c FUN_800b516c =====

void FUN_800b516c(int param_1)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  
  puVar1 = (undefined4 *)(param_1 + 0x146c);
  iVar2 = 0;
  iVar3 = 5;
  do {
    *puVar1 = 0xffffffff;
    puVar1[1] = 0;
    puVar1[2] = 0;
    puVar1[3] = 0;
    puVar1[5] = 0;
    puVar1[6] = 0;
    puVar1[4] = 0;
    if (iVar2 == 9) {
      puVar1[8] = 0;
    }
    else {
      puVar1[8] = puVar1 + 9;
    }
    puVar1[9] = 0xffffffff;
    puVar1[10] = 0;
    puVar1[0xb] = 0;
    puVar1[0xc] = 0;
    puVar1[0xe] = 0;
    puVar1[0xf] = 0;
    puVar1[0xd] = 0;
    if (iVar2 == 8) {
      puVar1[0x11] = 0;
    }
    else {
      puVar1[0x11] = puVar1 + 0x12;
    }
    puVar1 = puVar1 + 0x12;
    iVar2 = iVar2 + 2;
    iVar3 = iVar3 + -1;
  } while (iVar3 != 0);
  *(int *)(param_1 + 0x15d4) = param_1 + 0x146c;
  *(undefined4 *)(param_1 + 0x15d8) = 0;
  return;
}



// ===== 800b5210 FUN_800b5210 =====

undefined4 FUN_800b5210(int param_1,int param_2)

{
  int *piVar1;
  
  piVar1 = *(int **)(param_1 + 0x15d8);
  if (piVar1 != (int *)0x0) {
    for (; piVar1 != (int *)0x0; piVar1 = (int *)piVar1[8]) {
      if (*piVar1 == param_2) {
        return 1;
      }
    }
  }
  return 0;
}



// ===== 800b5248 FUN_800b5248 =====

void FUN_800b5248(double param_1,int param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5,undefined4 param_6,undefined4 param_7)

{
  int iVar1;
  undefined4 *puVar2;
  
  puVar2 = *(undefined4 **)(param_2 + 0x15d4);
  if (puVar2 == (undefined4 *)0x0) {
    return;
  }
  *(undefined4 *)(param_2 + 0x15d4) = puVar2[8];
  *puVar2 = param_3;
  puVar2[1] = param_5;
  puVar2[2] = param_6;
  puVar2[8] = 0;
  puVar2[3] = 0;
  puVar2[4] = param_4;
  puVar2[5] = param_7;
  puVar2[6] = 0;
  puVar2[7] = (float)param_1;
  iVar1 = *(int *)(param_2 + 0x15d8);
  if (iVar1 == 0) {
    *(undefined4 **)(param_2 + 0x15d8) = puVar2;
    return;
  }
  while (*(int *)(iVar1 + 0x20) != 0) {
    iVar1 = *(int *)(iVar1 + 0x20);
  }
  *(undefined4 **)(iVar1 + 0x20) = puVar2;
  return;
}



// ===== 800b52b4 FUN_800b52b4 =====

void FUN_800b52b4(int param_1)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x15d8);
  if (iVar1 == 0) {
    return;
  }
  *(undefined4 *)(param_1 + 0x15d8) = *(undefined4 *)(iVar1 + 0x20);
  *(undefined4 *)(iVar1 + 0x20) = *(undefined4 *)(param_1 + 0x15d4);
  *(int *)(param_1 + 0x15d4) = iVar1;
  return;
}



// ===== 800b52d8 FUN_800b52d8 =====

/* WARNING: Removing unreachable block (ram,0x800b5a50) */
/* WARNING: Removing unreachable block (ram,0x800b52e8) */

void FUN_800b52d8(void)

{
  bool bVar1;
  bool bVar2;
  int iVar3;
  int *piVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  double dVar8;
  double dVar9;
  double in_f31;
  double in_ps31_1;
  int local_58;
  int local_54;
  int local_50;
  int local_4c;
  int local_48;
  int local_44;
  int local_40;
  float local_3c;
  int local_38;
  int local_34;
  undefined4 local_30;
  uint uStack_2c;
  float local_8;
  float fStack_4;
  
  local_8 = (float)in_f31;
  fStack_4 = (float)in_ps31_1;
  piVar4 = (int *)FUN_80255a08();
  iVar6 = piVar4[0x576];
  piVar4[0x3a2] = piVar4[0x3a2] ^ piVar4[0x3a2] & 0x1000U;
  if (iVar6 == 0) {
    uVar5 = FUN_800b2fdc((int)piVar4);
    if (uVar5 != 0) {
      *(byte *)(piVar4 + 0xd6) = *(byte *)(piVar4 + 0xd6) | 0x80;
      piVar4[0x51a] = piVar4[0x40];
    }
  }
  else {
    iVar7 = iVar6;
    if (((*(int *)(iVar6 + 0xc) != 0) && (*(int *)(iVar6 + 0x14) <= *(int *)(iVar6 + 0x18))) &&
       (((*(int *)(iVar6 + 4) == 0 && (uVar5 = FUN_800b2fdc((int)piVar4), uVar5 != 0)) ||
        ((*(int *)(iVar6 + 4) != 0 && (*(int *)(iVar6 + 8) <= piVar4[0x3a0])))))) {
      iVar7 = *(int *)(iVar6 + 0x20);
      if (iVar7 == 0) {
        piVar4[0x576] = 0;
        iVar7 = 0;
        *(int *)(iVar6 + 0x20) = piVar4[0x575];
        piVar4[0x575] = iVar6;
      }
      else {
        piVar4[0x576] = iVar7;
        *(int *)(iVar6 + 0x20) = piVar4[0x575];
        piVar4[0x575] = iVar6;
      }
      *(byte *)(piVar4 + 0xd6) = *(byte *)(piVar4 + 0xd6) | 0x80;
      piVar4[0x51a] = piVar4[0x40];
    }
    if (iVar7 != 0) {
      if (*(int *)(iVar7 + 0xc) == 0) {
        *(undefined4 *)(iVar7 + 0xc) = 1;
        if (*(int *)(iVar7 + 4) == 0) {
          FUN_800b510c(piVar4);
        }
        else {
          FUN_800b510c(piVar4);
        }
        (**(code **)(*piVar4 + 0x50))((double)*(float *)(iVar7 + 0x1c),piVar4);
        iVar3 = DAT_804890d0;
        iVar6 = DAT_804890cc;
        if (*(int *)(iVar7 + 0x10) != 0) {
          local_48 = DAT_804890c8;
          local_44 = DAT_804890cc;
          local_40 = DAT_804890d0;
          piVar4[0x346] = DAT_804890c8;
          piVar4[0x347] = iVar6;
          piVar4[0x348] = iVar3;
        }
      }
      else {
        *(int *)(iVar7 + 0x18) = *(int *)(iVar7 + 0x18) + 1;
      }
      piVar4[0x3a1] = *(int *)(iVar7 + 8);
    }
  }
  local_4c = (**(code **)(*piVar4 + 0x19c))(piVar4);
  local_3c = (float)piVar4[0x346];
  local_38 = piVar4[0x347];
  local_34 = piVar4[0x348];
  dVar8 = FUN_80234440(&local_3c);
  iVar6 = (**(code **)(*piVar4 + 0x70))(piVar4);
  if (iVar6 != 0) goto LAB_800b5a40;
  iVar7 = piVar4[0x40];
  bVar2 = false;
  iVar6 = (**(code **)(*piVar4 + 0x1d0))(piVar4);
  if ((iVar7 == iVar6) || (iVar6 = (**(code **)(*piVar4 + 0x1d4))(piVar4), iVar7 == iVar6)) {
    bVar1 = false;
    iVar6 = (**(code **)(*piVar4 + 0x1b8))(piVar4);
    if ((iVar7 == iVar6) || (iVar6 = (**(code **)(*piVar4 + 0x1bc))(piVar4), iVar7 == iVar6)) {
      bVar1 = true;
    }
    if (!bVar1) {
      bVar2 = true;
    }
  }
  if (!bVar2) {
    iVar7 = piVar4[0x40];
    bVar2 = false;
    iVar6 = (**(code **)(*piVar4 + 0x1b8))(piVar4);
    if ((iVar7 == iVar6) || (iVar6 = (**(code **)(*piVar4 + 0x1bc))(piVar4), iVar7 == iVar6)) {
      bVar2 = true;
    }
    if (bVar2) {
      if ((DOUBLE_80572c68 <= dVar8) &&
         (dVar9 = FUN_80234440((float *)(piVar4 + 0x349)), dVar9 <= dVar8)) {
        (**(code **)(*piVar4 + 0x1d0))(piVar4);
        FUN_800b510c(piVar4);
      }
      iVar6 = FUN_80149708(&local_4c);
      if (iVar6 != -1) {
        iVar7 = FUN_80149720(&local_4c);
        if ((iVar7 != -1) && (iVar7 <= piVar4[0x3b0])) {
          FUN_800aef78((int)piVar4,iVar6);
          piVar4[0x3b0] = 0;
        }
        piVar4[0x3b0] = piVar4[0x3b0] + 1;
      }
    }
    else {
      iVar6 = FUN_801497a8(&local_4c);
      if (iVar6 != -1) {
        iVar7 = FUN_801497c0(&local_4c);
        if ((iVar7 != -1) && (iVar7 <= piVar4[0x3b1])) {
          FUN_800aef78((int)piVar4,iVar6);
          piVar4[0x3b1] = 0;
        }
        piVar4[0x3b1] = piVar4[0x3b1] + 1;
      }
    }
    goto LAB_800b5a40;
  }
  if ((DOUBLE_80572c68 <= dVar8) || ((piVar4[0x3a2] & 0x20000U) != 0)) {
    iVar6 = (**(code **)(*piVar4 + 0x1d4))(piVar4);
    iVar7 = (**(code **)(*piVar4 + 0x1d0))(piVar4);
    if (iVar7 != iVar6) {
      local_50 = (**(code **)(*piVar4 + 0x19c))(piVar4);
      dVar9 = FUN_80149944(&local_50);
      if (dVar8 <= DOUBLE_80572c68 + dVar9) {
        iVar6 = (**(code **)(*piVar4 + 0x1d4))(piVar4);
        if (iVar6 == piVar4[0x40]) {
          (**(code **)(*piVar4 + 0x1d0))(piVar4);
          FUN_800b510c(piVar4);
        }
      }
      else {
        iVar6 = (**(code **)(*piVar4 + 0x1d0))(piVar4);
        if (iVar6 == piVar4[0x40]) {
          (**(code **)(*piVar4 + 0x1d4))(piVar4);
          FUN_800b510c(piVar4);
        }
      }
    }
  }
  else {
    dVar9 = FUN_80234440((float *)(piVar4 + 0x349));
    if (dVar9 <= dVar8) {
      dVar9 = FUN_80234440((float *)(piVar4 + 0x349));
      if (((double)FLOAT_80572bfc <= dVar9) || ((double)FLOAT_80572bfc <= dVar8)) goto LAB_800b5704;
    }
    (**(code **)(*piVar4 + 0x1b8))(piVar4);
    FUN_800b510c(piVar4);
  }
LAB_800b5704:
  iVar6 = (**(code **)(*piVar4 + 0x1d0))(piVar4);
  if (iVar6 == piVar4[0x40]) {
    local_54 = (**(code **)(*piVar4 + 0x19c))(piVar4);
    dVar9 = FUN_80149914(&local_54);
    FUN_800acaf8((double)(float)(dVar8 / dVar9),(double)FLOAT_80572c14,(double)FLOAT_80572c04);
    (**(code **)(*piVar4 + 0x50))(piVar4);
  }
  else {
    local_58 = (**(code **)(*piVar4 + 0x19c))(piVar4);
    dVar9 = FUN_8014992c(&local_58);
    FUN_800acaf8((double)(float)(dVar8 / dVar9),(double)FLOAT_80572c14,(double)FLOAT_80572c04);
    (**(code **)(*piVar4 + 0x50))(piVar4);
  }
  iVar6 = (**(code **)(*piVar4 + 0x1d0))(piVar4);
  if (iVar6 == piVar4[0x40]) {
    iVar6 = 0;
    dVar8 = DOUBLE_80572c08;
    do {
      if (((*(char *)((int)piVar4 + iVar6 + 0xebc) == '\0') &&
          (uVar5 = FUN_80149768(&local_4c,iVar6), uVar5 != 0xffffffff)) &&
         (iVar7 = FUN_80149738(&local_4c), iVar7 != -1)) {
        uStack_2c = uVar5 ^ 0x80000000;
        local_30 = 0x43300000;
        if ((float)((double)CONCAT44(0x43300000,uStack_2c) - dVar8) <=
            *(float *)(piVar4[0x1c] + 0x54)) {
          iVar7 = FUN_80149738(&local_4c);
          FUN_800aef78((int)piVar4,iVar7);
          *(undefined1 *)((int)piVar4 + iVar6 + 0xebc) = 1;
        }
      }
      iVar6 = iVar6 + 1;
    } while (iVar6 < 2);
  }
  else {
    iVar6 = 0;
    dVar8 = DOUBLE_80572c08;
    do {
      if (((*(char *)((int)piVar4 + iVar6 + 0xebc) == '\0') &&
          (uVar5 = FUN_80149788(&local_4c,iVar6), uVar5 != 0xffffffff)) &&
         (iVar7 = FUN_80149750(&local_4c), iVar7 != -1)) {
        uStack_2c = uVar5 ^ 0x80000000;
        local_30 = 0x43300000;
        if ((float)((double)CONCAT44(0x43300000,uStack_2c) - dVar8) <=
            *(float *)(piVar4[0x1c] + 0x54)) {
          iVar7 = FUN_80149750(&local_4c);
          FUN_800aef78((int)piVar4,iVar7);
          *(undefined1 *)((int)piVar4 + iVar6 + 0xebc) = 1;
        }
      }
      iVar6 = iVar6 + 1;
    } while (iVar6 < 2);
  }
LAB_800b5a40:
  piVar4[0x3a2] = piVar4[0x3a2] ^ piVar4[0x3a2] & 0x10000U;
  FUN_80255a54();
  return;
}



// ===== 800b5a70 FUN_800b5a70 =====

void FUN_800b5a70(undefined4 param_1,int param_2,int *param_3,int param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  
  iVar2 = *param_3;
  iVar3 = 0;
  iVar5 = 0xb3;
  iVar4 = DAT_8057073c;
  do {
    if (iVar4 < 0) {
      iVar4 = 0xb3;
    }
    if ((&DAT_8049e610)[iVar4 * 4] != 0) {
      if (param_2 <= iVar3) {
        iVar1 = *param_3 - iVar2;
        iVar2 = iVar2 + -1;
        iVar1 = iVar1 * 0xc;
        *(undefined4 *)(param_4 + iVar1) = (&DAT_8049e614)[iVar4 * 4];
        iVar1 = param_4 + iVar1;
        *(undefined4 *)(iVar1 + 4) = (&DAT_8049e618)[iVar4 * 4];
        *(undefined4 *)(iVar1 + 8) = (&DAT_8049e61c)[iVar4 * 4];
        if (iVar2 < 1) {
          return;
        }
      }
    }
    iVar3 = iVar3 + 1;
    iVar4 = iVar4 + -1;
    iVar5 = iVar5 + -1;
  } while (iVar5 != 0);
  *param_3 = *param_3 - iVar2;
  return;
}



// ===== 800b5b00 FUN_800b5b00 =====

int FUN_800b5b00(void)

{
  int iVar1;
  int iVar2;
  
  iVar2 = 0xb3;
  iVar1 = DAT_8057073c;
  while( true ) {
    iVar1 = iVar1 + -1;
    if (iVar1 < 0) {
      iVar1 = 0xb3;
    }
    if ((&DAT_8049e610)[iVar1 * 4] != 0) break;
    iVar2 = iVar2 + -1;
    if (iVar2 == 0) {
      return -1;
    }
  }
  return iVar1;
}



// ===== 800b5bf0 FUN_800b5bf0 =====

void FUN_800b5bf0(void)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  
  puVar3 = &DAT_8049f178;
  puVar2 = &DAT_8049f150;
  iVar1 = 0;
  do {
    if ((code *)*puVar3 != (code *)0x0) {
      (*(code *)*puVar3)(*puVar2);
      *puVar3 = 0;
    }
    iVar1 = iVar1 + 1;
    puVar2 = puVar2 + 1;
    puVar3 = puVar3 + 1;
  } while (iVar1 < 10);
  FUN_800b5c78();
  return;
}



// ===== 800b5c78 FUN_800b5c78 =====

void FUN_800b5c78(void)

{
  bool bVar1;
  int iVar2;
  float *pfVar3;
  double dVar4;
  float local_28;
  undefined4 local_24;
  undefined4 local_20;
  float local_1c;
  float local_18;
  float local_14;
  
  if (DAT_804863d8 != (int *)0x0) {
    bVar1 = false;
    pfVar3 = (float *)(**(code **)(*DAT_804863d8 + 0x28))();
    local_1c = *pfVar3;
    local_18 = pfVar3[1];
    local_14 = pfVar3[2];
    if (DAT_8057073c == -1) {
      bVar1 = true;
    }
    else {
      local_28 = (float)(&DAT_8049e614)[DAT_8057073c * 4];
      local_24 = (&DAT_8049e618)[DAT_8057073c * 4];
      local_20 = (&DAT_8049e61c)[DAT_8057073c * 4];
      FUN_802343a4(&local_28,&local_1c,&local_28);
      dVar4 = FUN_80234440(&local_28);
      if ((double)FLOAT_80572c2c <= dVar4) {
        bVar1 = true;
      }
    }
    if (bVar1) {
      DAT_8057073c = DAT_8057073c + 1;
      if (0xb3 < DAT_8057073c) {
        DAT_8057073c = 0;
      }
      iVar2 = DAT_8057073c;
      (&DAT_8049e610)[DAT_8057073c * 4] = 1;
      (&DAT_8049e614)[iVar2 * 4] = local_1c;
      (&DAT_8049e618)[iVar2 * 4] = local_18;
      (&DAT_8049e61c)[iVar2 * 4] = local_14;
    }
  }
  return;
}



// ===== 800b5d90 FUN_800b5d90 =====

void FUN_800b5d90(void)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  
  DAT_8057073c = 0xffffffff;
  puVar1 = &DAT_8049e610;
  iVar2 = 0;
  iVar3 = 0xb;
  do {
    *puVar1 = 0;
    iVar2 = iVar2 + 0x10;
    puVar1[4] = 0;
    puVar1[8] = 0;
    puVar1[0xc] = 0;
    puVar1[0x10] = 0;
    puVar1[0x14] = 0;
    puVar1[0x18] = 0;
    puVar1[0x1c] = 0;
    puVar1[0x20] = 0;
    puVar1[0x24] = 0;
    puVar1[0x28] = 0;
    puVar1[0x2c] = 0;
    puVar1[0x30] = 0;
    puVar1[0x34] = 0;
    puVar1[0x38] = 0;
    puVar1[0x3c] = 0;
    puVar1 = puVar1 + 0x40;
    iVar3 = iVar3 + -1;
  } while (iVar3 != 0);
  (&DAT_8049e610)[iVar2 * 4] = 0;
  (&DAT_8049e620)[iVar2 * 4] = 0;
  (&DAT_8049e630)[iVar2 * 4] = 0;
  (&DAT_8049e640)[iVar2 * 4] = 0;
  return;
}



// ===== 800b5e20 FUN_800b5e20 =====

void FUN_800b5e20(void)

{
  return;
}



// ===== 800b5e24 thunk_FUN_800b5d90 =====

void thunk_FUN_800b5d90(void)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  
  DAT_8057073c = 0xffffffff;
  puVar1 = &DAT_8049e610;
  iVar2 = 0;
  iVar3 = 0xb;
  do {
    *puVar1 = 0;
    iVar2 = iVar2 + 0x10;
    puVar1[4] = 0;
    puVar1[8] = 0;
    puVar1[0xc] = 0;
    puVar1[0x10] = 0;
    puVar1[0x14] = 0;
    puVar1[0x18] = 0;
    puVar1[0x1c] = 0;
    puVar1[0x20] = 0;
    puVar1[0x24] = 0;
    puVar1[0x28] = 0;
    puVar1[0x2c] = 0;
    puVar1[0x30] = 0;
    puVar1[0x34] = 0;
    puVar1[0x38] = 0;
    puVar1[0x3c] = 0;
    puVar1 = puVar1 + 0x40;
    iVar3 = iVar3 + -1;
  } while (iVar3 != 0);
  (&DAT_8049e610)[iVar2 * 4] = 0;
  (&DAT_8049e620)[iVar2 * 4] = 0;
  (&DAT_8049e630)[iVar2 * 4] = 0;
  (&DAT_8049e640)[iVar2 * 4] = 0;
  return;
}



// ===== 800b5e28 FUN_800b5e28 =====

/* WARNING: Removing unreachable block (ram,0x800b5f08) */
/* WARNING: Removing unreachable block (ram,0x800b5e38) */

void FUN_800b5e28(undefined4 param_1,undefined4 param_2,int param_3)

{
  bool bVar1;
  undefined4 uVar2;
  uint uVar3;
  undefined4 *puVar4;
  int iVar5;
  int iVar6;
  undefined4 *puVar7;
  double dVar8;
  double in_f31;
  double dVar9;
  double in_ps31_1;
  undefined8 uVar10;
  float local_38;
  undefined4 local_34;
  undefined4 local_30;
  float local_8;
  float fStack_4;
  
  local_8 = (float)in_f31;
  fStack_4 = (float)in_ps31_1;
  uVar10 = FUN_80255a08();
  puVar4 = (undefined4 *)((ulonglong)uVar10 >> 0x20);
  iVar5 = (int)uVar10;
  uVar2 = *(undefined4 *)(iVar5 + 0xcf8);
  dVar9 = (double)FLOAT_80572bf8;
  *puVar4 = *(undefined4 *)(iVar5 + 0xcf4);
  bVar1 = true;
  puVar4[1] = uVar2;
  puVar4[2] = *(undefined4 *)(iVar5 + 0xcfc);
  puVar7 = DAT_8046ad24;
  while (puVar7 != (undefined4 *)0x0) {
    iVar6 = puVar7[2];
    puVar7 = (undefined4 *)*puVar7;
    uVar3 = 2;
    if (param_3 == 0) {
      uVar3 = 4;
    }
    if ((*(uint *)(iVar6 + 0x30) & uVar3) != 0) {
      local_38 = *(float *)(iVar6 + 8);
      local_34 = *(undefined4 *)(iVar6 + 0xc);
      local_30 = *(undefined4 *)(iVar6 + 0x10);
      FUN_802343a4(&local_38,(float *)(iVar5 + 0xcf4),&local_38);
      dVar8 = FUN_80234440(&local_38);
      if ((bVar1) || (dVar8 < dVar9)) {
        bVar1 = false;
        *puVar4 = *(undefined4 *)(iVar6 + 8);
        puVar4[1] = *(undefined4 *)(iVar6 + 0xc);
        puVar4[2] = *(undefined4 *)(iVar6 + 0x10);
        dVar9 = dVar8;
      }
    }
  }
  FUN_80255a54();
  return;
}



// ===== 800b5f28 FUN_800b5f28 =====

/* WARNING: Removing unreachable block (ram,0x800b62d8) */
/* WARNING: Removing unreachable block (ram,0x800b62d0) */
/* WARNING: Removing unreachable block (ram,0x800b5f40) */
/* WARNING: Removing unreachable block (ram,0x800b5f38) */

void FUN_800b5f28(int *param_1)

{
  double dVar1;
  double dVar2;
  double dVar3;
  int local_1c8;
  float local_1c4;
  float local_1c0;
  float local_1bc;
  float local_1b8;
  float local_1b4;
  float local_1b0;
  float local_1a8;
  float local_1a4;
  float local_1a0;
  undefined4 local_19c;
  float local_198;
  int local_194;
  int local_190;
  float local_188;
  undefined4 local_184;
  undefined4 local_180;
  undefined4 local_17c;
  float local_178;
  float local_174;
  float local_170;
  int local_16c;
  float local_168;
  float local_164;
  float local_160;
  int local_15c;
  float local_158;
  float local_154;
  float local_150;
  int local_14c;
  float local_148;
  float local_144;
  float local_140;
  float local_13c;
  float local_138;
  float local_134;
  float local_130;
  float local_12c;
  float local_128;
  float local_124;
  float local_120;
  float local_11c;
  float local_118;
  float local_114;
  float local_110;
  float local_10c;
  float local_108;
  int local_104;
  float local_100;
  float local_fc;
  float local_f8;
  float local_f4;
  int local_f0;
  float local_ec;
  float local_e8;
  float local_e4;
  float local_e0;
  float local_dc;
  float local_d8;
  float local_d4;
  float local_d0;
  int local_cc;
  float local_c8;
  float local_c4;
  float local_c0;
  int local_bc;
  float local_b8;
  float local_b4;
  float local_b0;
  float local_ac;
  float local_a8;
  float local_a4;
  float local_a0;
  float local_9c;
  float local_98;
  float local_94;
  float local_90;
  float local_8c;
  float local_88;
  float local_84;
  float local_80;
  float local_7c;
  float local_78;
  float local_74;
  float local_70;
  float local_6c;
  float local_68;
  float local_64;
  float local_60;
  float local_5c;
  float local_58;
  float local_54;
  float local_50;
  float local_4c;
  float local_48;
  float local_44;
  float local_40;
  float local_3c;
  float local_38;
  float local_34;
  float local_30;
  float local_2c;
  
  FUN_8007e64c((int)param_1);
  local_48 = FLOAT_80572bf8;
  local_58 = FLOAT_80572c00;
  local_38 = FLOAT_80572bf8;
  local_54 = FLOAT_80572bf8;
  local_44 = FLOAT_80572c00;
  local_34 = FLOAT_80572bf8;
  local_50 = FLOAT_80572bf8;
  local_40 = FLOAT_80572bf8;
  local_30 = FLOAT_80572c00;
  local_4c = FLOAT_80572bf8;
  local_3c = FLOAT_80572bf8;
  local_2c = FLOAT_80572bf8;
  if (param_1[0x3a8] == 0) {
    local_108 = FLOAT_80572bf8;
    local_f8 = FLOAT_80572bf8;
    local_114 = FLOAT_80572bf8;
    local_f4 = FLOAT_80572bf8;
    local_110 = FLOAT_80572bf8;
    local_100 = FLOAT_80572bf8;
    local_10c = FLOAT_80572bf8;
    local_fc = FLOAT_80572bf8;
    local_ec = FLOAT_80572bf8;
    local_118 = (float)param_1[7];
    local_104 = param_1[8];
    local_f0 = param_1[9];
    FUN_802337a0(&local_118,&local_58,&local_58);
    local_138 = FLOAT_80572bf8;
    local_148 = FLOAT_80572c00;
    local_128 = FLOAT_80572bf8;
    local_144 = FLOAT_80572bf8;
    local_134 = FLOAT_80572c00;
    local_124 = FLOAT_80572bf8;
    local_140 = FLOAT_80572bf8;
    local_130 = FLOAT_80572bf8;
    local_120 = FLOAT_80572c00;
    local_13c = FLOAT_80572bf8;
    local_12c = FLOAT_80572bf8;
    local_11c = FLOAT_80572bf8;
    FUN_80233a2c((double)(float)param_1[5],&local_148,'y');
    FUN_802337a0(&local_148,&local_58,&local_58);
    local_168 = FLOAT_80572bf8;
    local_178 = FLOAT_80572c00;
    local_158 = FLOAT_80572bf8;
    local_174 = FLOAT_80572bf8;
    local_164 = FLOAT_80572c00;
    local_154 = FLOAT_80572bf8;
    local_170 = FLOAT_80572bf8;
    local_160 = FLOAT_80572bf8;
    local_150 = FLOAT_80572c00;
    local_16c = param_1[0x21];
    local_15c = param_1[0x22];
    local_14c = param_1[0x23];
    FUN_802337a0(&local_178,&local_58,&local_58);
  }
  else {
    local_1c8 = (**(code **)(*param_1 + 0x19c))(param_1);
    local_188 = DAT_80337c38;
    local_184 = DAT_80337c3c;
    local_180 = DAT_80337c40;
    local_17c = DAT_80337c44;
    dVar1 = FUN_80045764((double)(float)param_1[0x3a9],&local_188);
    dVar2 = FUN_801498fc(&local_1c8);
    local_88 = (float)(dVar2 * dVar1);
    local_78 = FLOAT_80572bf8;
    local_68 = FLOAT_80572bf8;
    local_84 = FLOAT_80572bf8;
    local_64 = FLOAT_80572bf8;
    local_80 = FLOAT_80572bf8;
    local_70 = FLOAT_80572bf8;
    local_7c = FLOAT_80572bf8;
    local_6c = FLOAT_80572bf8;
    local_5c = FLOAT_80572bf8;
    local_74 = local_88;
    local_60 = local_88;
    FUN_802337a0(&local_88,&local_58,&local_58);
    local_a8 = FLOAT_80572bf8;
    local_b8 = FLOAT_80572c00;
    local_98 = FLOAT_80572bf8;
    local_b4 = FLOAT_80572bf8;
    local_a4 = FLOAT_80572c00;
    local_94 = FLOAT_80572bf8;
    local_b0 = FLOAT_80572bf8;
    local_a0 = FLOAT_80572bf8;
    local_90 = FLOAT_80572c00;
    local_ac = FLOAT_80572bf8;
    local_9c = FLOAT_80572bf8;
    local_8c = FLOAT_80572bf8;
    FUN_80233a2c((double)(float)param_1[5],&local_b8,'y');
    FUN_802337a0(&local_b8,&local_58,&local_58);
    local_198 = (float)param_1[0x21];
    local_194 = param_1[0x22];
    local_190 = param_1[0x23];
    local_1a4 = -(float)param_1[0x2c];
    local_1a0 = -((float)param_1[0x2c] * FLOAT_80572c14);
    local_1a8 = 0.0;
    local_19c = 0;
    dVar1 = FUN_80045764((double)(float)param_1[0x3a9],&local_1a8);
    local_1bc = (float)dVar1;
    local_1b8 = FLOAT_80572bf8;
    local_1b4 = FLOAT_80572bf8;
    dVar3 = (double)(float)param_1[5];
    local_1c4 = FLOAT_80572bf8;
    local_1c0 = FLOAT_80572bf8;
    local_1b0 = local_1bc;
    dVar1 = FUN_80262704(dVar3);
    dVar2 = (double)(float)dVar1;
    dVar1 = FUN_80262b10(dVar3);
    local_1b8 = (float)((double)local_1c4 * dVar2 +
                       (double)(float)((double)local_1bc * (double)(float)dVar1));
    local_1b0 = (float)((double)local_1c4 * -(double)(float)dVar1 +
                       (double)(float)((double)local_1bc * dVar2));
    FUN_80234380(&local_198,&local_1b8,&local_198);
    local_e8 = FLOAT_80572c00;
    local_d8 = FLOAT_80572bf8;
    local_c8 = FLOAT_80572bf8;
    local_e4 = FLOAT_80572bf8;
    local_d4 = FLOAT_80572c00;
    local_c4 = FLOAT_80572bf8;
    local_e0 = FLOAT_80572bf8;
    local_d0 = FLOAT_80572bf8;
    local_c0 = FLOAT_80572c00;
    local_dc = local_198;
    local_cc = local_194;
    local_bc = local_190;
    FUN_802337a0(&local_e8,&local_58,&local_58);
  }
  FUN_800315c0((float *)param_1[0x59a],&local_58);
  FUN_800ae9b4((int)param_1);
  return;
}



// ===== 800b62f8 FUN_800b62f8 =====

/* WARNING: Removing unreachable block (ram,0x800b6450) */
/* WARNING: Removing unreachable block (ram,0x800b6308) */

void FUN_800b62f8(int param_1,uint param_2)

{
  double dVar1;
  float local_68;
  undefined4 local_64;
  undefined4 local_60;
  float local_5c;
  float local_58;
  undefined4 local_54;
  undefined4 local_50;
  float local_4c;
  float local_48;
  float local_44;
  float local_40;
  float local_3c;
  float local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  
  if (*(int *)(param_1 + 0xe94) != 0) {
    if (DAT_80571130 == 0) {
      if ((*(int *)(param_1 + 0xea0) == 0) || (*(int *)(param_1 + 0xcc) == 0)) {
        FUN_8007e6d4(param_1,param_2);
      }
      else {
        local_38 = DAT_80337c48;
        local_34 = DAT_80337c4c;
        local_30 = DAT_80337c50;
        local_2c = DAT_80337c54;
        dVar1 = FUN_80045764((double)*(float *)(param_1 + 0xea4),&local_38);
        local_48 = (float)dVar1;
        local_58 = DAT_803d27a0;
        local_54 = DAT_803d27a4;
        local_50 = DAT_803d27a8;
        local_4c = DAT_803d27ac;
        local_3c = DAT_803d27ac;
        local_44 = (float)dVar1;
        local_40 = (float)dVar1;
        FUN_8004a4fc(&local_48);
        FUN_800318a8(*(int *)(param_1 + 0x70),param_2);
        FUN_8004a4fc(&local_58);
        FUN_80253f64(1,3,1);
        local_68 = DAT_803d27a0;
        dVar1 = (double)DAT_803d27ac;
        local_64 = DAT_803d27a4;
        local_60 = DAT_803d27a8;
        local_5c = FLOAT_80572c14;
        FUN_8004a4fc(&local_68);
        FUN_800318a8(*(int *)(param_1 + 0x1668),param_2);
        local_5c = (float)dVar1;
        FUN_8004a4fc(&local_68);
      }
    }
    else if (*(char *)(param_1 + 0x368) != '\0') {
      FUN_8007e6d4(param_1,param_2);
    }
  }
  return;
}



// ===== 800b6480 FUN_800b6480 =====

void FUN_800b6480(int param_1)

{
  byte bVar1;
  
  bVar1 = FUN_800b2fe8(param_1);
  if (bVar1 != 0) {
    *(uint *)(param_1 + 0x148) = *(uint *)(param_1 + 0x148) & 0xbfffffff;
  }
  return;
}



// ===== 800b66e0 FUN_800b66e0 =====

void FUN_800b66e0(void)

{
  FUN_8016cfe4((undefined4 *)&DAT_805711d4);
  FUN_802551b8(&DAT_805711d4,FUN_8016d490,(undefined4 *)&DAT_8049e600);
  FUN_80255624(-0x7fb619f0,&LAB_800b673c,(undefined *)0x0,0x10,0xb4);
  return;
}



// ===== 800b6750 FUN_800b6750 =====

void FUN_800b6750(int param_1)

{
  int iVar1;
  
  if (*(int *)(param_1 + 4) == 0) {
    return;
  }
  if (*(int *)(param_1 + 0xc) == 0) {
    iVar1 = 0;
  }
  else {
    iVar1 = param_1 + *(int *)(param_1 + 0xc);
  }
  *(int *)(param_1 + 0xc) = iVar1;
  if (*(int *)(param_1 + 0x1c) == 0) {
    iVar1 = 0;
  }
  else {
    iVar1 = param_1 + *(int *)(param_1 + 0x1c);
  }
  *(int *)(param_1 + 0x1c) = iVar1;
  *(undefined4 *)(param_1 + 4) = 0;
  return;
}



// ===== 800b67a0 FUN_800b67a0 =====

/* WARNING: Removing unreachable block (ram,0x800b6af0) */
/* WARNING: Removing unreachable block (ram,0x800b67b0) */

undefined4 FUN_800b67a0(float *param_1,float *param_2,float *param_3)

{
  bool bVar1;
  undefined4 uVar2;
  int iVar3;
  double dVar4;
  double dVar5;
  float local_8c;
  float local_88;
  float local_84;
  float local_80;
  float local_7c;
  float local_78;
  float local_74;
  float local_70;
  float local_6c;
  float local_68;
  float local_64;
  float local_60;
  float local_5c;
  float local_58;
  float local_54;
  float local_50;
  float local_4c;
  float local_48;
  float local_44;
  float local_40;
  float local_3c;
  float local_38;
  float local_34;
  float local_30;
  float local_2c;
  float local_28;
  float local_24;
  
  bVar1 = false;
  if (((FLOAT_80572c90 == param_1[6]) && (FLOAT_80572c90 == param_1[7])) &&
     (FLOAT_80572c90 == param_1[8])) {
    bVar1 = true;
  }
  if (bVar1) {
    uVar2 = 0;
  }
  else {
    local_2c = *param_3;
    local_28 = param_3[1];
    local_24 = param_3[2];
    FUN_802343a4(&local_2c,param_2,&local_2c);
    bVar1 = false;
    if (((FLOAT_80572c90 == local_2c) && (FLOAT_80572c90 == local_28)) &&
       (FLOAT_80572c90 == local_24)) {
      bVar1 = true;
    }
    if (bVar1) {
      uVar2 = 0;
    }
    else {
      bVar1 = false;
      if (((FLOAT_80572c90 == local_2c) && (FLOAT_80572c90 == local_28)) &&
         (FLOAT_80572c90 == local_24)) {
        bVar1 = true;
      }
      if (!bVar1) {
        FUN_802343e4(&local_2c,&local_2c);
      }
      if (local_24 * param_1[8] + local_2c * param_1[6] + local_28 * param_1[7] <= FLOAT_80572c90) {
        local_44 = *param_2;
        local_40 = param_2[1];
        local_3c = param_2[2];
        local_50 = *param_3;
        local_4c = param_3[1];
        local_48 = param_3[2];
        local_30 = FLOAT_80572c90;
        local_34 = FLOAT_80572c90;
        local_38 = FLOAT_80572c90;
        iVar3 = FUN_80078e80(&local_38,0,param_1,param_1 + 6,&local_44,&local_50);
        if (iVar3 == 0) {
          uVar2 = 0;
        }
        else {
          local_78 = param_1[5];
          local_7c = param_1[1];
          local_80 = param_1[3];
          local_74 = local_80;
          local_70 = local_7c;
          local_6c = local_78;
          FUN_802343a4(&local_74,param_1,&local_74);
          local_2c = local_74;
          local_28 = local_70;
          local_24 = local_6c;
          local_5c = local_38;
          local_58 = local_34;
          local_54 = local_30;
          FUN_802343a4(&local_5c,param_1,&local_5c);
          dVar5 = (double)(local_54 * local_24 + local_5c * local_2c + local_58 * local_28);
          dVar4 = FUN_80234428(&local_2c);
          if ((dVar5 < (double)FLOAT_80572c90) || (dVar4 < dVar5)) {
            uVar2 = 0;
          }
          else {
            local_84 = param_1[2];
            local_88 = param_1[4];
            local_8c = *param_1;
            FUN_802343a4(&local_8c,param_1,&local_8c);
            local_2c = local_8c;
            local_28 = local_88;
            local_24 = local_84;
            local_68 = local_38;
            local_64 = local_34;
            local_60 = local_30;
            FUN_802343a4(&local_68,param_1 + 3,&local_68);
            dVar5 = (double)(local_54 * local_24 + local_5c * local_2c + local_58 * local_28);
            dVar4 = FUN_80234428(&local_2c);
            if ((dVar5 < (double)FLOAT_80572c90) || (dVar4 < dVar5)) {
              uVar2 = 0;
            }
            else {
              uVar2 = 1;
            }
          }
        }
      }
      else {
        uVar2 = 0;
      }
    }
  }
  return uVar2;
}



// ===== 800b6b18 FUN_800b6b18 =====

void FUN_800b6b18(void)

{
  float fVar1;
  undefined4 *puVar2;
  
  puVar2 = (undefined4 *)FUN_80255a0c();
  *puVar2 = 0x7f;
  FUN_80255624((int)(puVar2 + 6),FUN_800b6cf4,FUN_800b6d34,0x90,4);
  FUN_80255624((int)(puVar2 + 0x96),FUN_800b6cf4,FUN_800b6d34,0x90,4);
  FUN_80255624((int)(puVar2 + 0x128),FUN_800b6cf4,FUN_800b6d34,0x90,4);
  FUN_80079efc(puVar2 + 0x1be);
  fVar1 = FLOAT_80572c98;
  puVar2[0x1de] = FLOAT_80572c98;
  puVar2[0x1dd] = fVar1;
  puVar2[0x1dc] = fVar1;
  FUN_80079efc(puVar2 + 0x1e3);
  fVar1 = FLOAT_80572c98;
  puVar2[0x203] = FLOAT_80572c98;
  puVar2[0x202] = fVar1;
  puVar2[0x201] = fVar1;
  FUN_80255624((int)(puVar2 + 0x207),FUN_800b6d8c,FUN_800b6de8,0xfc,4);
  FUN_80255624((int)(puVar2 + 0x308),FUN_800b6cf4,FUN_800b6d34,0x90,6);
  FUN_80255624((int)(puVar2 + 0x3e0),FUN_800b6cf4,FUN_800b6d34,0x90,6);
  FUN_80255624((int)(puVar2 + 0x4b8),FUN_800b6cf4,FUN_800b6d34,0x90,2);
  FUN_80255624((int)(puVar2 + 0x500),FUN_800b6cf4,FUN_800b6d34,0x90,2);
  FUN_80255624((int)(puVar2 + 0x549),FUN_800b6cf4,FUN_800b6d34,0x90,2);
  FUN_80079efc(puVar2 + 0x592);
  fVar1 = FLOAT_80572c98;
  puVar2[0x5b2] = FLOAT_80572c98;
  puVar2[0x5b1] = fVar1;
  puVar2[0x5b0] = fVar1;
  FUN_80255624((int)(puVar2 + 0x5b6),FUN_800b6e50,FUN_800b6ef4,0x248,3);
  FUN_80079efc(puVar2 + 0x76e);
  fVar1 = FLOAT_80572c98;
  puVar2[0x78e] = FLOAT_80572c98;
  puVar2[0x78d] = fVar1;
  puVar2[0x78c] = fVar1;
  FUN_80255624((int)(puVar2 + 0x792),FUN_80079efc,FUN_80079f14,0x74,2);
  FUN_801ca694(puVar2 + 0x7cd);
  FUN_80255a58();
  return;
}



// ===== 800b6cf4 FUN_800b6cf4 =====

undefined4 * FUN_800b6cf4(undefined4 *param_1)

{
  float fVar1;
  
  FUN_80079efc(param_1);
  fVar1 = FLOAT_80572c98;
  param_1[0x20] = FLOAT_80572c98;
  param_1[0x1f] = fVar1;
  param_1[0x1e] = fVar1;
  return param_1;
}



// ===== 800b6d34 FUN_800b6d34 =====

int FUN_800b6d34(int param_1,int param_2)

{
  if ((param_1 != 0) && (FUN_80079f14(param_1,-1), 0 < param_2)) {
    FUN_80040cd4();
  }
  return param_1;
}



// ===== 800b6d8c FUN_800b6d8c =====

int FUN_800b6d8c(int param_1)

{
  float fVar1;
  
  fVar1 = FLOAT_80572c98;
  *(float *)(param_1 + 0xc) = FLOAT_80572c98;
  *(float *)(param_1 + 8) = fVar1;
  *(float *)(param_1 + 4) = fVar1;
  FUN_80255624(param_1 + 0x14,FUN_80079efc,FUN_80079f14,0x74,2);
  return param_1;
}



// ===== 800b6de8 FUN_800b6de8 =====

int FUN_800b6de8(int param_1,int param_2)

{
  if ((param_1 != 0) && (FUN_8025571c(param_1 + 0x14,FUN_80079f14,0x74,2), 0 < param_2)) {
    FUN_80040cd4();
  }
  return param_1;
}



// ===== 800b6e50 FUN_800b6e50 =====

undefined4 * FUN_800b6e50(undefined4 *param_1)

{
  float fVar1;
  
  FUN_80079efc(param_1);
  fVar1 = FLOAT_80572c98;
  param_1[0x20] = FLOAT_80572c98;
  param_1[0x1f] = fVar1;
  param_1[0x1e] = fVar1;
  FUN_80079efc(param_1 + 0x24);
  fVar1 = FLOAT_80572c98;
  param_1[0x44] = FLOAT_80572c98;
  param_1[0x43] = fVar1;
  param_1[0x42] = fVar1;
  FUN_80079efc(param_1 + 0x48);
  fVar1 = FLOAT_80572c98;
  param_1[0x68] = FLOAT_80572c98;
  param_1[0x67] = fVar1;
  param_1[0x66] = fVar1;
  FUN_80079efc(param_1 + 0x6c);
  fVar1 = FLOAT_80572c98;
  param_1[0x8c] = FLOAT_80572c98;
  param_1[0x8b] = fVar1;
  param_1[0x8a] = fVar1;
  return param_1;
}



// ===== 800b6ef4 FUN_800b6ef4 =====

int FUN_800b6ef4(int param_1,int param_2)

{
  if (param_1 != 0) {
    if (param_1 + 0x1b0 != 0) {
      FUN_80079f14(param_1 + 0x1b0,-1);
    }
    if (param_1 + 0x120 != 0) {
      FUN_80079f14(param_1 + 0x120,-1);
    }
    if (param_1 + 0x90 != 0) {
      FUN_80079f14(param_1 + 0x90,-1);
    }
    if (param_1 != 0) {
      FUN_80079f14(param_1,-1);
    }
    if (0 < param_2) {
      FUN_80040cd4();
    }
  }
  return param_1;
}



// ===== 800b6f88 FUN_800b6f88 =====

int FUN_800b6f88(int param_1,int param_2)

{
  if (param_1 != 0) {
    if (param_1 + 0x1f34 != 0) {
      FUN_80079f14(param_1 + 0x1f34,-1);
    }
    FUN_8025571c(param_1 + 0x1e48,FUN_80079f14,0x74,2);
    if (param_1 + 0x1db8 != 0) {
      FUN_80079f14(param_1 + 0x1db8,-1);
    }
    FUN_8025571c(param_1 + 0x16d8,FUN_800b6ef4,0x248,3);
    if (param_1 + 0x1648 != 0) {
      FUN_80079f14(param_1 + 0x1648,-1);
    }
    FUN_8025571c(param_1 + 0x1524,FUN_800b6d34,0x90,2);
    FUN_8025571c(param_1 + 0x1400,FUN_800b6d34,0x90,2);
    FUN_8025571c(param_1 + 0x12e0,FUN_800b6d34,0x90,2);
    FUN_8025571c(param_1 + 0xf80,FUN_800b6d34,0x90,6);
    FUN_8025571c(param_1 + 0xc20,FUN_800b6d34,0x90,6);
    FUN_8025571c(param_1 + 0x81c,FUN_800b6de8,0xfc,4);
    if (param_1 + 0x78c != 0) {
      FUN_80079f14(param_1 + 0x78c,-1);
    }
    if (param_1 + 0x6f8 != 0) {
      FUN_80079f14(param_1 + 0x6f8,-1);
    }
    FUN_8025571c(param_1 + 0x4a0,FUN_800b6d34,0x90,4);
    FUN_8025571c(param_1 + 600,FUN_800b6d34,0x90,4);
    FUN_8025571c(param_1 + 0x18,FUN_800b6d34,0x90,4);
    if (0 < param_2) {
      FUN_80040cd4();
    }
  }
  return param_1;
}



// ===== 800b7124 FUN_800b7124 =====

/* WARNING: Removing unreachable block (ram,0x800b82a0) */
/* WARNING: Removing unreachable block (ram,0x800b8298) */
/* WARNING: Removing unreachable block (ram,0x800b8290) */
/* WARNING: Removing unreachable block (ram,0x800b7144) */
/* WARNING: Removing unreachable block (ram,0x800b713c) */
/* WARNING: Removing unreachable block (ram,0x800b7134) */

void FUN_800b7124(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  float fVar1;
  float fVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  int *piVar10;
  undefined8 extraout_f1;
  undefined8 uVar11;
  double dVar12;
  double dVar13;
  double dVar14;
  double dVar15;
  double dVar16;
  double dVar17;
  
  iVar3 = FUN_802559fc();
  if (DAT_80571100 == 1) {
    *(float *)(iVar3 + 8) = FLOAT_80572c9c;
  }
  else {
    *(float *)(iVar3 + 8) = FLOAT_80572ca0;
  }
  uVar11 = extraout_f1;
  piVar4 = (int *)FUN_800545e4();
  iVar5 = FUN_80050dd4(uVar11,param_2,param_3,param_4,param_5,param_6,param_7,param_8,piVar4,0x553,1
                       ,0,0xffffffff);
  iVar6 = FUN_80045be0(iVar5);
  iVar6 = FUN_8004bf2c(iVar6,0);
  *(int *)(iVar3 + 0x8c) = iVar6;
  (**(code **)(*(int *)(iVar3 + 0x18) + 0xc))(iVar3 + 0x18);
  *(undefined4 *)(iVar3 + 0x74) = 1;
  dVar12 = (double)FLOAT_80572ca8;
  dVar14 = (double)FLOAT_80572cac;
  dVar16 = (double)FLOAT_80572cb0;
  (**(code **)(*(int *)(iVar3 + 0x18) + 0x1c))((double)FLOAT_80572ca4,iVar3 + 0x18);
  *(undefined4 *)(iVar3 + 0x40) = 0;
  *(undefined4 *)(iVar3 + 0x30) = *(undefined4 *)(iVar3 + 0x8c);
  piVar4 = (int *)FUN_800545e4();
  if (piVar4[4] == 0) {
    if (piVar4[8] == 0) {
      uVar11 = FUN_80040e98(*piVar4,iVar5);
    }
    else {
      uVar11 = FUN_80094ec0((int)(piVar4 + 9),iVar5);
    }
  }
  else {
    uVar11 = FUN_80040e98(*piVar4,iVar5);
  }
  piVar4 = (int *)FUN_800545e4();
  iVar5 = FUN_80050dd4(uVar11,dVar12,dVar14,dVar16,param_5,param_6,param_7,param_8,piVar4,0x555,1,0,
                       0xffffffff);
  iVar6 = FUN_80045be0(iVar5);
  iVar6 = FUN_8004bf2c(iVar6,0);
  *(int *)(iVar3 + 0x11c) = iVar6;
  (**(code **)(*(int *)(iVar3 + 0xa8) + 0xc))(iVar3 + 0xa8);
  *(undefined4 *)(iVar3 + 0x104) = 1;
  dVar12 = (double)FLOAT_80572cb8;
  dVar14 = (double)FLOAT_80572cbc;
  dVar16 = (double)FLOAT_80572cc0;
  (**(code **)(*(int *)(iVar3 + 0xa8) + 0x1c))((double)FLOAT_80572cb4,iVar3 + 0xa8);
  *(undefined4 *)(iVar3 + 0xd0) = 0;
  *(undefined4 *)(iVar3 + 0xc0) = *(undefined4 *)(iVar3 + 0x11c);
  piVar4 = (int *)FUN_800545e4();
  if (piVar4[4] == 0) {
    if (piVar4[8] == 0) {
      uVar11 = FUN_80040e98(*piVar4,iVar5);
    }
    else {
      uVar11 = FUN_80094ec0((int)(piVar4 + 9),iVar5);
    }
  }
  else {
    uVar11 = FUN_80040e98(*piVar4,iVar5);
  }
  piVar4 = (int *)FUN_800545e4();
  iVar5 = FUN_80050dd4(uVar11,dVar12,dVar14,dVar16,param_5,param_6,param_7,param_8,piVar4,0x556,1,0,
                       0xffffffff);
  iVar6 = FUN_80045be0(iVar5);
  iVar6 = FUN_8004bf2c(iVar6,0);
  *(int *)(iVar3 + 0x1ac) = iVar6;
  (**(code **)(*(int *)(iVar3 + 0x138) + 0xc))(iVar3 + 0x138);
  *(undefined4 *)(iVar3 + 0x194) = 1;
  dVar12 = (double)FLOAT_80572cc4;
  dVar14 = (double)FLOAT_80572cbc;
  dVar16 = (double)FLOAT_80572cc0;
  (**(code **)(*(int *)(iVar3 + 0x138) + 0x1c))((double)FLOAT_80572cb4,iVar3 + 0x138);
  *(undefined4 *)(iVar3 + 0x160) = 0;
  *(undefined4 *)(iVar3 + 0x150) = *(undefined4 *)(iVar3 + 0x1ac);
  piVar4 = (int *)FUN_800545e4();
  if (piVar4[4] == 0) {
    if (piVar4[8] == 0) {
      uVar11 = FUN_80040e98(*piVar4,iVar5);
    }
    else {
      uVar11 = FUN_80094ec0((int)(piVar4 + 9),iVar5);
    }
  }
  else {
    uVar11 = FUN_80040e98(*piVar4,iVar5);
  }
  piVar4 = (int *)FUN_800545e4();
  iVar5 = FUN_80050dd4(uVar11,dVar12,dVar14,dVar16,param_5,param_6,param_7,param_8,piVar4,0x558,1,0,
                       0xffffffff);
  iVar6 = FUN_80045be0(iVar5);
  iVar6 = FUN_8004bf2c(iVar6,0);
  *(int *)(iVar3 + 0x23c) = iVar6;
  (**(code **)(*(int *)(iVar3 + 0x1c8) + 0xc))(iVar3 + 0x1c8);
  dVar16 = (double)FLOAT_80572cd0;
  *(undefined4 *)(iVar3 + 0x224) = 1;
  dVar14 = (double)FLOAT_80572ccc;
  dVar12 = dVar16;
  (**(code **)(*(int *)(iVar3 + 0x1c8) + 0x1c))((double)FLOAT_80572cc8,iVar3 + 0x1c8);
  *(undefined4 *)(iVar3 + 0x1f0) = 0;
  *(undefined4 *)(iVar3 + 0x1e0) = *(undefined4 *)(iVar3 + 0x23c);
  piVar4 = (int *)FUN_800545e4();
  if (piVar4[4] == 0) {
    if (piVar4[8] == 0) {
      uVar11 = FUN_80040e98(*piVar4,iVar5);
    }
    else {
      uVar11 = FUN_80094ec0((int)(piVar4 + 9),iVar5);
    }
  }
  else {
    uVar11 = FUN_80040e98(*piVar4,iVar5);
  }
  piVar4 = (int *)FUN_800545e4();
  iVar5 = FUN_80050dd4(uVar11,dVar14,dVar16,dVar12,param_5,param_6,param_7,param_8,piVar4,0x554,1,0,
                       0xffffffff);
  iVar6 = FUN_80045be0(iVar5);
  iVar6 = FUN_8004bf2c(iVar6,0);
  *(int *)(iVar3 + 0x2cc) = iVar6;
  (**(code **)(*(int *)(iVar3 + 600) + 0xc))(iVar3 + 600);
  dVar12 = (double)FLOAT_80572ca8;
  dVar14 = (double)FLOAT_80572cac;
  dVar16 = (double)FLOAT_80572cb0;
  (**(code **)(*(int *)(iVar3 + 600) + 0x1c))((double)FLOAT_80572cd4,iVar3 + 600);
  *(undefined4 *)(iVar3 + 0x280) = 0;
  *(undefined4 *)(iVar3 + 0x270) = *(undefined4 *)(iVar3 + 0x2cc);
  piVar4 = (int *)FUN_800545e4();
  if (piVar4[4] == 0) {
    if (piVar4[8] == 0) {
      uVar11 = FUN_80040e98(*piVar4,iVar5);
    }
    else {
      uVar11 = FUN_80094ec0((int)(piVar4 + 9),iVar5);
    }
  }
  else {
    uVar11 = FUN_80040e98(*piVar4,iVar5);
  }
  piVar4 = (int *)FUN_800545e4();
  iVar5 = FUN_80050dd4(uVar11,dVar12,dVar14,dVar16,param_5,param_6,param_7,param_8,piVar4,0x555,1,0,
                       0xffffffff);
  iVar6 = FUN_80045be0(iVar5);
  iVar6 = FUN_8004bf2c(iVar6,0);
  *(int *)(iVar3 + 0x35c) = iVar6;
  (**(code **)(*(int *)(iVar3 + 0x2e8) + 0xc))(iVar3 + 0x2e8);
  dVar12 = (double)FLOAT_80572cb8;
  dVar14 = (double)FLOAT_80572cbc;
  dVar16 = (double)FLOAT_80572cc0;
  (**(code **)(*(int *)(iVar3 + 0x2e8) + 0x1c))((double)FLOAT_80572cd8,iVar3 + 0x2e8);
  *(undefined4 *)(iVar3 + 0x310) = 0;
  *(undefined4 *)(iVar3 + 0x300) = *(undefined4 *)(iVar3 + 0x35c);
  piVar4 = (int *)FUN_800545e4();
  if (piVar4[4] == 0) {
    if (piVar4[8] == 0) {
      uVar11 = FUN_80040e98(*piVar4,iVar5);
    }
    else {
      uVar11 = FUN_80094ec0((int)(piVar4 + 9),iVar5);
    }
  }
  else {
    uVar11 = FUN_80040e98(*piVar4,iVar5);
  }
  piVar4 = (int *)FUN_800545e4();
  iVar5 = FUN_80050dd4(uVar11,dVar12,dVar14,dVar16,param_5,param_6,param_7,param_8,piVar4,0x556,1,0,
                       0xffffffff);
  iVar6 = FUN_80045be0(iVar5);
  iVar6 = FUN_8004bf2c(iVar6,0);
  *(int *)(iVar3 + 0x3ec) = iVar6;
  (**(code **)(*(int *)(iVar3 + 0x378) + 0xc))(iVar3 + 0x378);
  (**(code **)(*(int *)(iVar3 + 0x378) + 0x1c))
            ((double)FLOAT_80572cd8,(double)FLOAT_80572cc4,(double)FLOAT_80572cbc,
             (double)FLOAT_80572cc0,iVar3 + 0x378);
  *(undefined4 *)(iVar3 + 0x3a0) = 0;
  *(undefined4 *)(iVar3 + 0x390) = *(undefined4 *)(iVar3 + 0x3ec);
  piVar4 = (int *)FUN_800545e4();
  if (piVar4[4] == 0) {
    if (piVar4[8] == 0) {
      FUN_80040e98(*piVar4,iVar5);
    }
    else {
      FUN_80094ec0((int)(piVar4 + 9),iVar5);
    }
  }
  else {
    FUN_80040e98(*piVar4,iVar5);
  }
  *(undefined4 *)(iVar3 + 0x47c) = 0xffffffff;
  (**(code **)(*(int *)(iVar3 + 0x408) + 0xc))(iVar3 + 0x408);
  dVar16 = (double)FLOAT_80572cd0;
  dVar14 = (double)FLOAT_80572ccc;
  dVar12 = dVar16;
  (**(code **)(*(int *)(iVar3 + 0x408) + 0x1c))((double)FLOAT_80572cdc,iVar3 + 0x408);
  *(undefined4 *)(iVar3 + 0x430) = 0;
  piVar4 = (int *)FUN_800545e4();
  if (piVar4[4] == 0) {
    if (piVar4[8] == 0) {
      uVar11 = FUN_80040e98(*piVar4,iVar5);
    }
    else {
      uVar11 = FUN_80094ec0((int)(piVar4 + 9),iVar5);
    }
  }
  else {
    uVar11 = FUN_80040e98(*piVar4,iVar5);
  }
  piVar4 = (int *)FUN_800545e4();
  iVar6 = FUN_80050dd4(uVar11,dVar14,dVar16,dVar12,param_5,param_6,param_7,param_8,piVar4,0x5ca,1,0,
                       0xffffffff);
  iVar5 = FUN_80045be0(iVar6);
  iVar5 = FUN_8004bf2c(iVar5,0);
  *(int *)(iVar3 + 0xc94) = iVar5;
  piVar10 = (int *)(iVar3 + 0xc20);
  dVar14 = (double)FLOAT_80572cbc;
  piVar4 = (int *)(iVar3 + 0xf80);
  dVar16 = (double)FLOAT_80572ce8;
  iVar8 = 0;
  uVar9 = 0;
  iVar5 = iVar3;
  dVar12 = DOUBLE_80572d08;
  do {
    (**(code **)(*piVar10 + 0xc))(piVar10);
    (**(code **)(*piVar10 + 0x1c))
              ((double)(float)(dVar14 + (double)(float)((double)CONCAT44(0x43300000,
                                                                         uVar9 ^ 0x80000000) -
                                                       dVar12)),(double)FLOAT_80572ce0,
               (double)FLOAT_80572ce4,(double)FLOAT_80572ce4,piVar10);
    iVar7 = *(int *)(iVar3 + 0xc94);
    *(int *)(iVar5 + 0xc38) = iVar7;
    if ((iVar7 != 0) && (iVar7 = FUN_8004c630(iVar7), iVar8 < iVar7)) {
      *(int *)(iVar5 + 0xc3c) = iVar8;
    }
    *(undefined4 *)(iVar5 + 0xc48) = 0;
    (**(code **)(*piVar4 + 0xc))(piVar4);
    dVar15 = (double)FLOAT_80572ce4;
    dVar13 = (double)FLOAT_80572cc4;
    dVar17 = dVar15;
    (**(code **)(*piVar4 + 0x1c))
              ((double)(float)(dVar16 + (double)(float)((double)CONCAT44(0x43300000,
                                                                         uVar9 ^ 0x80000000) -
                                                       dVar12)),piVar4);
    iVar7 = *(int *)(iVar3 + 0xc94);
    *(int *)(iVar5 + 0xf98) = iVar7;
    if ((iVar7 != 0) && (iVar7 = FUN_8004c630(iVar7), iVar8 < iVar7)) {
      *(int *)(iVar5 + 0xf9c) = iVar8;
    }
    iVar8 = iVar8 + 1;
    *(undefined4 *)(iVar5 + 0xfa8) = 0;
    piVar10 = piVar10 + 0x24;
    uVar9 = uVar9 + 0x10;
    iVar5 = iVar5 + 0x90;
    piVar4 = piVar4 + 0x24;
  } while (iVar8 < 6);
  piVar4 = (int *)FUN_800545e4();
  if (piVar4[4] == 0) {
    if (piVar4[8] == 0) {
      uVar11 = FUN_80040e98(*piVar4,iVar6);
    }
    else {
      uVar11 = FUN_80094ec0((int)(piVar4 + 9),iVar6);
    }
  }
  else {
    uVar11 = FUN_80040e98(*piVar4,iVar6);
  }
  piVar4 = (int *)FUN_800545e4();
  iVar5 = FUN_80050dd4(uVar11,dVar13,dVar15,dVar17,param_5,param_6,param_7,param_8,piVar4,0x55a,1,0,
                       0xffffffff);
  iVar6 = FUN_80045be0(iVar5);
  iVar6 = FUN_8004bf2c(iVar6,0);
  *(int *)(iVar3 + 0x514) = iVar6;
  (**(code **)(*(int *)(iVar3 + 0x4a0) + 0xc))(iVar3 + 0x4a0);
  dVar14 = (double)FLOAT_80572cf0;
  dVar16 = (double)FLOAT_80572cf4;
  dVar12 = dVar14;
  (**(code **)(*(int *)(iVar3 + 0x4a0) + 0x1c))((double)FLOAT_80572cec,iVar3 + 0x4a0);
  *(undefined4 *)(iVar3 + 0x4c8) = 0;
  *(undefined4 *)(iVar3 + 0x4b8) = *(undefined4 *)(iVar3 + 0x514);
  piVar4 = (int *)FUN_800545e4();
  if (piVar4[4] == 0) {
    if (piVar4[8] == 0) {
      uVar11 = FUN_80040e98(*piVar4,iVar5);
    }
    else {
      uVar11 = FUN_80094ec0((int)(piVar4 + 9),iVar5);
    }
  }
  else {
    uVar11 = FUN_80040e98(*piVar4,iVar5);
  }
  piVar4 = (int *)FUN_800545e4();
  iVar5 = FUN_80050dd4(uVar11,dVar14,dVar16,dVar12,param_5,param_6,param_7,param_8,piVar4,0x55b,1,0,
                       0xffffffff);
  iVar6 = FUN_80045be0(iVar5);
  iVar6 = FUN_8004bf2c(iVar6,0);
  *(int *)(iVar3 + 0x5a4) = iVar6;
  (**(code **)(*(int *)(iVar3 + 0x530) + 0xc))(iVar3 + 0x530);
  dVar14 = (double)FLOAT_80572cf0;
  dVar16 = (double)FLOAT_80572cf4;
  dVar12 = dVar14;
  (**(code **)(*(int *)(iVar3 + 0x530) + 0x1c))((double)FLOAT_80572cec,iVar3 + 0x530);
  *(undefined4 *)(iVar3 + 0x558) = 0;
  *(undefined4 *)(iVar3 + 0x548) = *(undefined4 *)(iVar3 + 0x5a4);
  piVar4 = (int *)FUN_800545e4();
  if (piVar4[4] == 0) {
    if (piVar4[8] == 0) {
      uVar11 = FUN_80040e98(*piVar4,iVar5);
    }
    else {
      uVar11 = FUN_80094ec0((int)(piVar4 + 9),iVar5);
    }
  }
  else {
    uVar11 = FUN_80040e98(*piVar4,iVar5);
  }
  piVar4 = (int *)FUN_800545e4();
  iVar5 = FUN_80050dd4(uVar11,dVar14,dVar16,dVar12,param_5,param_6,param_7,param_8,piVar4,0x55c,1,0,
                       0xffffffff);
  iVar6 = FUN_80045be0(iVar5);
  iVar6 = FUN_8004bf2c(iVar6,0);
  *(int *)(iVar3 + 0x634) = iVar6;
  (**(code **)(*(int *)(iVar3 + 0x5c0) + 0xc))(iVar3 + 0x5c0);
  dVar14 = (double)FLOAT_80572cf0;
  dVar16 = (double)FLOAT_80572cf4;
  dVar12 = dVar14;
  (**(code **)(*(int *)(iVar3 + 0x5c0) + 0x1c))((double)FLOAT_80572cec,iVar3 + 0x5c0);
  *(undefined4 *)(iVar3 + 0x5e8) = 0;
  *(undefined4 *)(iVar3 + 0x5d8) = *(undefined4 *)(iVar3 + 0x634);
  piVar4 = (int *)FUN_800545e4();
  if (piVar4[4] == 0) {
    if (piVar4[8] == 0) {
      uVar11 = FUN_80040e98(*piVar4,iVar5);
    }
    else {
      uVar11 = FUN_80094ec0((int)(piVar4 + 9),iVar5);
    }
  }
  else {
    uVar11 = FUN_80040e98(*piVar4,iVar5);
  }
  piVar4 = (int *)FUN_800545e4();
  iVar5 = FUN_80050dd4(uVar11,dVar14,dVar16,dVar12,param_5,param_6,param_7,param_8,piVar4,0x55d,1,0,
                       0xffffffff);
  iVar6 = FUN_80045be0(iVar5);
  iVar6 = FUN_8004bf2c(iVar6,0);
  *(int *)(iVar3 + 0x6c4) = iVar6;
  (**(code **)(*(int *)(iVar3 + 0x650) + 0xc))(iVar3 + 0x650);
  dVar14 = (double)FLOAT_80572cf0;
  dVar16 = (double)FLOAT_80572cf4;
  dVar12 = dVar14;
  (**(code **)(*(int *)(iVar3 + 0x650) + 0x1c))((double)FLOAT_80572cec,iVar3 + 0x650);
  *(undefined4 *)(iVar3 + 0x678) = 0;
  *(undefined4 *)(iVar3 + 0x668) = *(undefined4 *)(iVar3 + 0x6c4);
  piVar4 = (int *)FUN_800545e4();
  if (piVar4[4] == 0) {
    if (piVar4[8] == 0) {
      uVar11 = FUN_80040e98(*piVar4,iVar5);
    }
    else {
      uVar11 = FUN_80094ec0((int)(piVar4 + 9),iVar5);
    }
  }
  else {
    uVar11 = FUN_80040e98(*piVar4,iVar5);
  }
  piVar4 = (int *)FUN_800545e4();
  iVar5 = FUN_80050dd4(uVar11,dVar14,dVar16,dVar12,param_5,param_6,param_7,param_8,piVar4,0x569,1,0,
                       0xffffffff);
  iVar6 = FUN_80045be0(iVar5);
  iVar6 = FUN_8004bf2c(iVar6,0);
  *(int *)(iVar3 + 0x6e4) = iVar6;
  piVar4 = (int *)FUN_800545e4();
  if (piVar4[4] == 0) {
    if (piVar4[8] == 0) {
      uVar11 = FUN_80040e98(*piVar4,iVar5);
    }
    else {
      uVar11 = FUN_80094ec0((int)(piVar4 + 9),iVar5);
    }
  }
  else {
    uVar11 = FUN_80040e98(*piVar4,iVar5);
  }
  piVar4 = (int *)FUN_800545e4();
  iVar5 = FUN_80050dd4(uVar11,dVar14,dVar16,dVar12,param_5,param_6,param_7,param_8,piVar4,0x56a,1,0,
                       0xffffffff);
  iVar6 = FUN_80045be0(iVar5);
  iVar6 = FUN_8004bf2c(iVar6,0);
  *(int *)(iVar3 + 0x6e8) = iVar6;
  piVar4 = (int *)FUN_800545e4();
  if (piVar4[4] == 0) {
    if (piVar4[8] == 0) {
      uVar11 = FUN_80040e98(*piVar4,iVar5);
    }
    else {
      uVar11 = FUN_80094ec0((int)(piVar4 + 9),iVar5);
    }
  }
  else {
    uVar11 = FUN_80040e98(*piVar4,iVar5);
  }
  piVar4 = (int *)FUN_800545e4();
  iVar5 = FUN_80050dd4(uVar11,dVar14,dVar16,dVar12,param_5,param_6,param_7,param_8,piVar4,0x56b,1,0,
                       0xffffffff);
  iVar6 = FUN_80045be0(iVar5);
  iVar6 = FUN_8004bf2c(iVar6,0);
  *(int *)(iVar3 + 0x6ec) = iVar6;
  piVar4 = (int *)FUN_800545e4();
  if (piVar4[4] == 0) {
    if (piVar4[8] == 0) {
      uVar11 = FUN_80040e98(*piVar4,iVar5);
    }
    else {
      uVar11 = FUN_80094ec0((int)(piVar4 + 9),iVar5);
    }
  }
  else {
    uVar11 = FUN_80040e98(*piVar4,iVar5);
  }
  piVar4 = (int *)FUN_800545e4();
  iVar5 = FUN_80050dd4(uVar11,dVar14,dVar16,dVar12,param_5,param_6,param_7,param_8,piVar4,0x56c,1,0,
                       0xffffffff);
  iVar6 = FUN_80045be0(iVar5);
  iVar6 = FUN_8004bf2c(iVar6,0);
  *(int *)(iVar3 + 0x6f0) = iVar6;
  piVar4 = (int *)FUN_800545e4();
  if (piVar4[4] == 0) {
    if (piVar4[8] == 0) {
      uVar11 = FUN_80040e98(*piVar4,iVar5);
    }
    else {
      uVar11 = FUN_80094ec0((int)(piVar4 + 9),iVar5);
    }
  }
  else {
    uVar11 = FUN_80040e98(*piVar4,iVar5);
  }
  piVar4 = (int *)FUN_800545e4();
  iVar5 = FUN_80050dd4(uVar11,dVar14,dVar16,dVar12,param_5,param_6,param_7,param_8,piVar4,0x56d,1,0,
                       0xffffffff);
  iVar6 = FUN_80045be0(iVar5);
  iVar6 = FUN_8004bf2c(iVar6,0);
  *(int *)(iVar3 + 0x6f4) = iVar6;
  piVar4 = (int *)FUN_800545e4();
  if (piVar4[4] == 0) {
    if (piVar4[8] == 0) {
      FUN_80040e98(*piVar4,iVar5);
    }
    else {
      FUN_80094ec0((int)(piVar4 + 9),iVar5);
    }
  }
  else {
    FUN_80040e98(*piVar4,iVar5);
  }
  (**(code **)(*(int *)(iVar3 + 0x6f8) + 0xc))(iVar3 + 0x6f8);
  dVar16 = (double)FLOAT_80572d00;
  dVar14 = (double)FLOAT_80572cfc;
  dVar12 = dVar16;
  uVar11 = (**(code **)(*(int *)(iVar3 + 0x6f8) + 0x1c))((double)FLOAT_80572cf8,iVar3 + 0x6f8);
  *(undefined4 *)(iVar3 + 0x720) = 0;
  *(undefined4 *)(iVar3 + 0x710) = *(undefined4 *)(iVar3 + 0x514);
  uVar11 = FUN_800bb85c(uVar11,dVar14,dVar16,dVar12,param_5,param_6,param_7,param_8);
  uVar11 = FUN_800bc548(uVar11,dVar14,dVar16,dVar12,param_5,param_6,param_7,param_8);
  uVar11 = FUN_800bcf20(uVar11,dVar14,dVar16,dVar12,param_5,param_6,param_7,param_8);
  FUN_800be348(uVar11,dVar14,dVar16,dVar12,param_5,param_6,param_7,param_8,iVar3);
  fVar1 = FLOAT_80572c98;
  iVar6 = 2;
  iVar5 = iVar3;
  do {
    *(undefined4 *)(iVar5 + 0x9c) = *(undefined4 *)(iVar5 + 0x2c);
    *(undefined4 *)(iVar5 + 0xa0) = *(undefined4 *)(iVar5 + 0x28);
    *(undefined4 *)(iVar5 + 0x90) = *(undefined4 *)(iVar5 + 0x1c);
    *(undefined4 *)(iVar5 + 0x94) = *(undefined4 *)(iVar5 + 0x20);
    *(float *)(iVar5 + 0xa4) = fVar1;
    *(undefined4 *)(iVar5 + 0x2dc) = *(undefined4 *)(iVar5 + 0x26c);
    *(undefined4 *)(iVar5 + 0x2e0) = *(undefined4 *)(iVar5 + 0x268);
    *(undefined4 *)(iVar5 + 0x2d0) = *(undefined4 *)(iVar5 + 0x25c);
    *(undefined4 *)(iVar5 + 0x2d4) = *(undefined4 *)(iVar5 + 0x260);
    *(float *)(iVar5 + 0x2e4) = fVar1;
    *(undefined4 *)(iVar5 + 300) = *(undefined4 *)(iVar5 + 0xbc);
    *(undefined4 *)(iVar5 + 0x130) = *(undefined4 *)(iVar5 + 0xb8);
    *(undefined4 *)(iVar5 + 0x120) = *(undefined4 *)(iVar5 + 0xac);
    *(undefined4 *)(iVar5 + 0x124) = *(undefined4 *)(iVar5 + 0xb0);
    *(float *)(iVar5 + 0x134) = fVar1;
    *(undefined4 *)(iVar5 + 0x36c) = *(undefined4 *)(iVar5 + 0x2fc);
    *(undefined4 *)(iVar5 + 0x370) = *(undefined4 *)(iVar5 + 0x2f8);
    *(undefined4 *)(iVar5 + 0x360) = *(undefined4 *)(iVar5 + 0x2ec);
    *(undefined4 *)(iVar5 + 0x364) = *(undefined4 *)(iVar5 + 0x2f0);
    *(float *)(iVar5 + 0x374) = fVar1;
    fVar2 = FLOAT_80572c98;
    iVar5 = iVar5 + 0x120;
    iVar6 = iVar6 + -1;
  } while (iVar6 != 0);
  iVar6 = 2;
  iVar5 = iVar3;
  do {
    *(undefined4 *)(iVar5 + 0xca4) = *(undefined4 *)(iVar5 + 0xc34);
    *(undefined4 *)(iVar5 + 0xca8) = *(undefined4 *)(iVar5 + 0xc30);
    *(undefined4 *)(iVar5 + 0xc98) = *(undefined4 *)(iVar5 + 0xc24);
    *(undefined4 *)(iVar5 + 0xc9c) = *(undefined4 *)(iVar5 + 0xc28);
    *(float *)(iVar5 + 0xcac) = fVar2;
    *(undefined4 *)(iVar5 + 0x1004) = *(undefined4 *)(iVar5 + 0xf94);
    *(undefined4 *)(iVar5 + 0x1008) = *(undefined4 *)(iVar5 + 0xf90);
    *(undefined4 *)(iVar5 + 0xff8) = *(undefined4 *)(iVar5 + 0xf84);
    *(undefined4 *)(iVar5 + 0xffc) = *(undefined4 *)(iVar5 + 0xf88);
    *(float *)(iVar5 + 0x100c) = fVar2;
    *(undefined4 *)(iVar5 + 0xd34) = *(undefined4 *)(iVar5 + 0xcc4);
    *(undefined4 *)(iVar5 + 0xd38) = *(undefined4 *)(iVar5 + 0xcc0);
    *(undefined4 *)(iVar5 + 0xd28) = *(undefined4 *)(iVar5 + 0xcb4);
    *(undefined4 *)(iVar5 + 0xd2c) = *(undefined4 *)(iVar5 + 0xcb8);
    *(float *)(iVar5 + 0xd3c) = fVar2;
    *(undefined4 *)(iVar5 + 0x1094) = *(undefined4 *)(iVar5 + 0x1024);
    *(undefined4 *)(iVar5 + 0x1098) = *(undefined4 *)(iVar5 + 0x1020);
    *(undefined4 *)(iVar5 + 0x1088) = *(undefined4 *)(iVar5 + 0x1014);
    *(undefined4 *)(iVar5 + 0x108c) = *(undefined4 *)(iVar5 + 0x1018);
    *(float *)(iVar5 + 0x109c) = fVar2;
    *(undefined4 *)(iVar5 + 0xdc4) = *(undefined4 *)(iVar5 + 0xd54);
    *(undefined4 *)(iVar5 + 0xdc8) = *(undefined4 *)(iVar5 + 0xd50);
    *(undefined4 *)(iVar5 + 0xdb8) = *(undefined4 *)(iVar5 + 0xd44);
    *(undefined4 *)(iVar5 + 0xdbc) = *(undefined4 *)(iVar5 + 0xd48);
    *(float *)(iVar5 + 0xdcc) = fVar2;
    *(undefined4 *)(iVar5 + 0x1124) = *(undefined4 *)(iVar5 + 0x10b4);
    *(undefined4 *)(iVar5 + 0x1128) = *(undefined4 *)(iVar5 + 0x10b0);
    *(undefined4 *)(iVar5 + 0x1118) = *(undefined4 *)(iVar5 + 0x10a4);
    *(undefined4 *)(iVar5 + 0x111c) = *(undefined4 *)(iVar5 + 0x10a8);
    *(float *)(iVar5 + 0x112c) = fVar2;
    fVar1 = FLOAT_80572c98;
    iVar5 = iVar5 + 0x1b0;
    iVar6 = iVar6 + -1;
  } while (iVar6 != 0);
  *(undefined4 *)(iVar3 + 0x524) = *(undefined4 *)(iVar3 + 0x4b4);
  *(undefined4 *)(iVar3 + 0x528) = *(undefined4 *)(iVar3 + 0x4b0);
  *(undefined4 *)(iVar3 + 0x518) = *(undefined4 *)(iVar3 + 0x4a4);
  *(undefined4 *)(iVar3 + 0x51c) = *(undefined4 *)(iVar3 + 0x4a8);
  *(float *)(iVar3 + 0x52c) = fVar1;
  *(undefined4 *)(iVar3 + 0x5b4) = *(undefined4 *)(iVar3 + 0x544);
  *(undefined4 *)(iVar3 + 0x5b8) = *(undefined4 *)(iVar3 + 0x540);
  *(undefined4 *)(iVar3 + 0x5a8) = *(undefined4 *)(iVar3 + 0x534);
  *(undefined4 *)(iVar3 + 0x5ac) = *(undefined4 *)(iVar3 + 0x538);
  *(float *)(iVar3 + 0x5bc) = fVar1;
  *(undefined4 *)(iVar3 + 0x644) = *(undefined4 *)(iVar3 + 0x5d4);
  *(undefined4 *)(iVar3 + 0x648) = *(undefined4 *)(iVar3 + 0x5d0);
  *(undefined4 *)(iVar3 + 0x638) = *(undefined4 *)(iVar3 + 0x5c4);
  *(undefined4 *)(iVar3 + 0x63c) = *(undefined4 *)(iVar3 + 0x5c8);
  *(float *)(iVar3 + 0x64c) = fVar1;
  *(undefined4 *)(iVar3 + 0x6d4) = *(undefined4 *)(iVar3 + 0x664);
  *(undefined4 *)(iVar3 + 0x6d8) = *(undefined4 *)(iVar3 + 0x660);
  *(undefined4 *)(iVar3 + 0x6c8) = *(undefined4 *)(iVar3 + 0x654);
  *(undefined4 *)(iVar3 + 0x6cc) = *(undefined4 *)(iVar3 + 0x658);
  *(float *)(iVar3 + 0x6dc) = fVar1;
  *(float *)(iVar3 + 0x6e0) = fVar1;
  *(undefined4 *)(iVar3 + 0x77c) = *(undefined4 *)(iVar3 + 0x70c);
  *(undefined4 *)(iVar3 + 0x780) = *(undefined4 *)(iVar3 + 0x708);
  *(undefined4 *)(iVar3 + 0x770) = *(undefined4 *)(iVar3 + 0x6fc);
  *(undefined4 *)(iVar3 + 0x774) = *(undefined4 *)(iVar3 + 0x700);
  *(float *)(iVar3 + 0x784) = fVar1;
  *(undefined4 *)(iVar3 + 0x810) = *(undefined4 *)(iVar3 + 0x7a0);
  *(undefined4 *)(iVar3 + 0x814) = *(undefined4 *)(iVar3 + 0x79c);
  *(undefined4 *)(iVar3 + 0x804) = *(undefined4 *)(iVar3 + 0x790);
  *(undefined4 *)(iVar3 + 0x808) = *(undefined4 *)(iVar3 + 0x794);
  *(float *)(iVar3 + 0x818) = fVar1;
  *(float *)(iVar3 + 0xc) = fVar1;
  *(undefined4 *)(iVar3 + 0x10) = 0;
  *(undefined4 *)(iVar3 + 0x14) = 0;
  *(undefined4 *)(iVar3 + 0x498) = 0xab;
  *(undefined4 *)(iVar3 + 0x49c) = 0x46;
  *(undefined4 *)(iVar3 + 0x1520) = 0;
  FUN_801ca6d4((int *)(iVar3 + 0x1f34));
  *(float *)(iVar3 + 4) = FLOAT_80572c98;
  FUN_80255a48();
  return;
}



// ===== 800b82c0 FUN_800b82c0 =====

void FUN_800b82c0(int param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  iVar4 = 0;
  iVar3 = param_1;
  do {
    *(undefined4 *)(iVar3 + 0x40) = 0;
    FUN_8004bc54(*(int *)(iVar3 + 0x8c));
    *(undefined4 *)(iVar3 + 0x8c) = 0xffffffff;
    *(undefined4 *)(iVar3 + 0x280) = 0;
    FUN_8004bc54(*(int *)(iVar3 + 0x2cc));
    iVar4 = iVar4 + 1;
    *(undefined4 *)(iVar3 + 0x2cc) = 0xffffffff;
    iVar3 = iVar3 + 0x90;
  } while (iVar4 < 4);
  FUN_8004bc54(*(int *)(param_1 + 0xc94));
  *(undefined4 *)(param_1 + 0xc94) = 0xffffffff;
  iVar4 = 0;
  iVar3 = param_1;
  do {
    *(undefined4 *)(iVar3 + 0x4c8) = 0;
    FUN_8004bc54(*(int *)(iVar3 + 0x514));
    iVar4 = iVar4 + 1;
    *(undefined4 *)(iVar3 + 0x514) = 0xffffffff;
    iVar3 = iVar3 + 0x90;
  } while (iVar4 < 4);
  *(undefined4 *)(param_1 + 0x720) = 0;
  iVar4 = 0;
  iVar3 = param_1;
  do {
    FUN_8004bc54(*(int *)(iVar3 + 0x6e4));
    iVar4 = iVar4 + 1;
    *(undefined4 *)(iVar3 + 0x6e4) = 0xffffffff;
    iVar3 = iVar3 + 4;
  } while (iVar4 < 5);
  iVar4 = 0;
  iVar3 = param_1;
  do {
    if (*(int **)(iVar3 + 0x81c) != (int *)0x0) {
      iVar2 = **(int **)(iVar3 + 0x81c);
      if (iVar2 != 0) {
        FUN_800beee0(&DAT_80472f48,iVar2);
      }
      iVar2 = *(int *)(iVar3 + 0x81c);
      if (iVar2 != 0) {
        piVar1 = (int *)FUN_800545e4();
        if (piVar1[4] == 0) {
          if (piVar1[8] == 0) {
            FUN_80040e98(*piVar1,iVar2);
          }
          else {
            FUN_80094ec0((int)(piVar1 + 9),iVar2);
          }
        }
        else {
          FUN_80040e98(*piVar1,iVar2);
        }
      }
      *(undefined4 *)(iVar3 + 0x81c) = 0;
    }
    *(undefined4 *)(iVar3 + 0x858) = 0;
    iVar4 = iVar4 + 1;
    *(undefined4 *)(iVar3 + 0x8cc) = 0;
    iVar3 = iVar3 + 0xfc;
  } while (iVar4 < 4);
  FUN_8004bc54(*(int *)(param_1 + 0x1354));
  *(undefined4 *)(param_1 + 0x1354) = 0xffffffff;
  FUN_8004bc54(*(int *)(param_1 + 0x1db0));
  *(undefined4 *)(param_1 + 0x1db0) = 0xffffffff;
  FUN_8004bc54(*(int *)(param_1 + 0x1e2c));
  *(undefined4 *)(param_1 + 0x1e2c) = 0xffffffff;
  FUN_8004bc54(*(int *)(param_1 + 0x788));
  *(undefined4 *)(param_1 + 0x788) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x7b4) = 0;
  FUN_8004bc54(*(int *)(param_1 + 0x800));
  *(undefined4 *)(param_1 + 0x800) = 0xffffffff;
  FUN_801ca768(param_1 + 0x1f34);
  return;
}



// ===== 800b8498 FUN_800b8498 =====

void FUN_800b8498(int param_1)

{
  int *piVar1;
  
  if (param_1 != 0) {
    piVar1 = (int *)FUN_800545e4();
    if (piVar1[4] == 0) {
      if (piVar1[8] == 0) {
        FUN_80040e98(*piVar1,param_1);
      }
      else {
        FUN_80094ec0((int)(piVar1 + 9),param_1);
      }
    }
    else {
      FUN_80040e98(*piVar1,param_1);
    }
  }
  return;
}



// ===== 800b8524 FUN_800b8524 =====

void FUN_800b8524(undefined8 param_1,double param_2,double param_3,double param_4,double param_5,
                 double param_6,double param_7,double param_8,uint *param_9,undefined4 param_10,
                 undefined4 param_11,undefined4 param_12,undefined4 param_13,undefined4 param_14,
                 undefined4 param_15,undefined4 param_16)

{
  bool bVar1;
  char cVar2;
  byte bVar3;
  undefined4 extraout_r4;
  undefined4 extraout_r4_00;
  undefined4 extraout_r4_01;
  undefined4 extraout_r4_02;
  undefined4 extraout_r4_03;
  undefined4 extraout_r4_04;
  undefined4 extraout_r4_05;
  undefined4 extraout_r4_06;
  undefined4 extraout_r4_07;
  undefined4 uVar4;
  undefined4 extraout_r4_08;
  undefined4 extraout_r4_09;
  undefined4 extraout_r4_10;
  undefined8 uVar5;
  
  FUN_8025326c(0);
  FUN_8025326c(1);
  FUN_8025326c(2);
  uVar5 = FUN_8025326c(3);
  uVar4 = extraout_r4;
  if ((*param_9 & 1) != 0) {
    uVar5 = FUN_800baefc((int)param_9);
    uVar4 = extraout_r4_00;
  }
  if ((*param_9 & 2) != 0) {
    if (DAT_80571140 != 0) {
      if ((*(int *)(DAT_80571140 + 0x1bc) != 0x60) && (*(int *)(DAT_80571140 + 0x1bc) != 0x61)) {
        uVar5 = FUN_800bb0cc((int)param_9);
        uVar4 = extraout_r4_01;
      }
    }
  }
  if ((*param_9 & 4) != 0) {
    uVar5 = FUN_800bac9c(uVar5,param_2,param_3,param_4,param_5,param_6,param_7,param_8,(int)param_9,
                         uVar4,param_11,param_12,param_13,param_14,param_15,param_16);
    uVar4 = extraout_r4_02;
  }
  if ((*param_9 & 8) != 0) {
    uVar5 = FUN_800bbc34();
    uVar4 = extraout_r4_03;
  }
  if ((*param_9 & 0x10) != 0) {
    bVar1 = false;
    if ((0x275 < *(int *)(DAT_804863d8 + 0x5c0)) && (*(int *)(DAT_804863d8 + 0x5c0) < 0x27b)) {
      bVar1 = true;
    }
    if (bVar1) {
      uVar5 = FUN_800bc86c((int)param_9);
      uVar4 = extraout_r4_04;
    }
  }
  if ((*param_9 & 0x20) != 0) {
    FUN_800bd47c();
    uVar5 = FUN_800be018((int)param_9);
    uVar4 = extraout_r4_05;
  }
  if ((DAT_8057118c & 0x4000) != 0) {
    uVar5 = FUN_800be544(uVar5,param_2,param_3,param_4,param_5,param_6,param_7,param_8,(int)param_9)
    ;
    uVar4 = extraout_r4_06;
  }
  if ((*param_9 & 0x40) != 0) {
    if (param_9[0x548] != 0) {
      if (param_9[4] == 0) {
        uVar5 = FUN_800bccb4((int)param_9);
        uVar4 = extraout_r4_07;
      }
    }
  }
  cVar2 = FUN_80194c94();
  if (cVar2 != '\0') {
    uVar5 = FUN_80194c88();
    uVar4 = extraout_r4_08;
  }
  cVar2 = FUN_801e8a08();
  if (cVar2 != '\0') {
    uVar5 = FUN_801e89fc();
    uVar4 = extraout_r4_09;
  }
  if (DAT_804c093c != '\b') {
    uVar5 = FUN_801733e0(uVar5,param_2,param_3,param_4,param_5,param_6,param_7,param_8);
    uVar4 = extraout_r4_10;
  }
  bVar3 = FUN_80224e8c();
  if (bVar3 != 0) {
    FUN_80224e80(uVar5,param_2,param_3,param_4,param_5,param_6,param_7,param_8,(uint)bVar3,uVar4,
                 param_11,param_12,param_13,param_14,param_15,param_16);
  }
  FUN_801caa7c((int)(param_9 + 0x7cd));
  return;
}



// ===== 800b86c8 FUN_800b86c8 =====

void FUN_800b86c8(int param_1)

{
  FUN_800b91fc(param_1);
  FUN_800b9c40(param_1);
  FUN_80224e74();
  FUN_801ca900(param_1 + 0x1f34);
  return;
}



// ===== 800b8708 FUN_800b8708 =====

void FUN_800b8708(int param_1)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x10);
  if (iVar1 != 3) {
    if (2 < iVar1) {
      return;
    }
    if (iVar1 != 0) {
      return;
    }
  }
  *(undefined4 *)(param_1 + 0x10) = 1;
  return;
}



// ===== 800b872c FUN_800b872c =====

void FUN_800b872c(int param_1)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x10);
  if (iVar1 == 3) {
    return;
  }
  if (2 < iVar1) {
    return;
  }
  if (iVar1 == 0) {
    return;
  }
  if (iVar1 < 0) {
    return;
  }
  *(undefined4 *)(param_1 + 0x10) = 3;
  return;
}



// ===== 800b8754 FUN_800b8754 =====

/* WARNING: Removing unreachable block (ram,0x800b8c98) */
/* WARNING: Removing unreachable block (ram,0x800b8c90) */
/* WARNING: Removing unreachable block (ram,0x800b8c88) */
/* WARNING: Removing unreachable block (ram,0x800b8c80) */
/* WARNING: Removing unreachable block (ram,0x800b8c78) */
/* WARNING: Removing unreachable block (ram,0x800b8c70) */
/* WARNING: Removing unreachable block (ram,0x800b8c68) */
/* WARNING: Removing unreachable block (ram,0x800b8c60) */
/* WARNING: Removing unreachable block (ram,0x800b8c58) */
/* WARNING: Removing unreachable block (ram,0x800b8c50) */
/* WARNING: Removing unreachable block (ram,0x800b8c48) */
/* WARNING: Removing unreachable block (ram,0x800b8c40) */
/* WARNING: Removing unreachable block (ram,0x800b8c38) */
/* WARNING: Removing unreachable block (ram,0x800b8c30) */
/* WARNING: Removing unreachable block (ram,0x800b8c28) */
/* WARNING: Removing unreachable block (ram,0x800b8c20) */
/* WARNING: Removing unreachable block (ram,0x800b8c18) */
/* WARNING: Removing unreachable block (ram,0x800b87dc) */
/* WARNING: Removing unreachable block (ram,0x800b87d4) */
/* WARNING: Removing unreachable block (ram,0x800b87cc) */
/* WARNING: Removing unreachable block (ram,0x800b87c4) */
/* WARNING: Removing unreachable block (ram,0x800b87bc) */
/* WARNING: Removing unreachable block (ram,0x800b87b4) */
/* WARNING: Removing unreachable block (ram,0x800b87ac) */
/* WARNING: Removing unreachable block (ram,0x800b87a4) */
/* WARNING: Removing unreachable block (ram,0x800b879c) */
/* WARNING: Removing unreachable block (ram,0x800b8794) */
/* WARNING: Removing unreachable block (ram,0x800b878c) */
/* WARNING: Removing unreachable block (ram,0x800b8784) */
/* WARNING: Removing unreachable block (ram,0x800b877c) */
/* WARNING: Removing unreachable block (ram,0x800b8774) */
/* WARNING: Removing unreachable block (ram,0x800b876c) */
/* WARNING: Removing unreachable block (ram,0x800b8764) */
/* WARNING: Removing unreachable block (ram,0x800b875c) */

void FUN_800b8754(int param_1)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  int iVar13;
  int iVar14;
  
  fVar12 = FLOAT_80572d14;
  fVar11 = FLOAT_80572d10;
  while (*(float *)(param_1 + 4) < fVar12) {
    fVar1 = *(float *)(param_1 + 0xa4) - fVar11;
    fVar2 = *(float *)(param_1 + 0x134) - fVar11;
    fVar3 = *(float *)(param_1 + 0x1c4) - fVar11;
    fVar4 = *(float *)(param_1 + 0x254) - fVar11;
    fVar5 = *(float *)(param_1 + 0xcac) - fVar11;
    fVar6 = *(float *)(param_1 + 0xd3c) - fVar11;
    fVar7 = *(float *)(param_1 + 0xdcc) - fVar11;
    fVar8 = *(float *)(param_1 + 0xe5c) - fVar11;
    fVar9 = *(float *)(param_1 + 0xeec) - fVar11;
    fVar10 = *(float *)(param_1 + 0xf7c) - fVar11;
    *(float *)(param_1 + 0xa4) = fVar1;
    *(float *)(param_1 + 0x1c) = *(float *)(param_1 + 0x90) + fVar1;
    *(undefined4 *)(param_1 + 0x20) = *(undefined4 *)(param_1 + 0x94);
    *(float *)(param_1 + 0x134) = fVar2;
    *(float *)(param_1 + 0xac) = *(float *)(param_1 + 0x120) + fVar2;
    *(undefined4 *)(param_1 + 0xb0) = *(undefined4 *)(param_1 + 0x124);
    *(float *)(param_1 + 0x1c4) = fVar3;
    *(float *)(param_1 + 0x13c) = *(float *)(param_1 + 0x1b0) + fVar3;
    *(undefined4 *)(param_1 + 0x140) = *(undefined4 *)(param_1 + 0x1b4);
    *(float *)(param_1 + 0x254) = fVar4;
    *(float *)(param_1 + 0x1cc) = *(float *)(param_1 + 0x240) + fVar4;
    *(undefined4 *)(param_1 + 0x1d0) = *(undefined4 *)(param_1 + 0x244);
    *(float *)(param_1 + 0xcac) = fVar5;
    *(float *)(param_1 + 0xc24) = *(float *)(param_1 + 0xc98) + fVar5;
    *(undefined4 *)(param_1 + 0xc28) = *(undefined4 *)(param_1 + 0xc9c);
    *(float *)(param_1 + 0xd3c) = fVar6;
    *(float *)(param_1 + 0xcb4) = *(float *)(param_1 + 0xd28) + fVar6;
    *(undefined4 *)(param_1 + 0xcb8) = *(undefined4 *)(param_1 + 0xd2c);
    *(float *)(param_1 + 0xdcc) = fVar7;
    *(float *)(param_1 + 0xd44) = *(float *)(param_1 + 0xdb8) + fVar7;
    *(undefined4 *)(param_1 + 0xd48) = *(undefined4 *)(param_1 + 0xdbc);
    *(float *)(param_1 + 0xe5c) = fVar8;
    *(float *)(param_1 + 0xdd4) = *(float *)(param_1 + 0xe48) + fVar8;
    *(undefined4 *)(param_1 + 0xdd8) = *(undefined4 *)(param_1 + 0xe4c);
    *(float *)(param_1 + 0xeec) = fVar9;
    *(float *)(param_1 + 0xe64) = *(float *)(param_1 + 0xed8) + fVar9;
    *(undefined4 *)(param_1 + 0xe68) = *(undefined4 *)(param_1 + 0xedc);
    *(float *)(param_1 + 0xf7c) = fVar10;
    fVar1 = *(float *)(param_1 + 0x374) + fVar11;
    fVar2 = *(float *)(param_1 + 0x404) + fVar11;
    fVar3 = *(float *)(param_1 + 0x2e4) + fVar11;
    fVar4 = *(float *)(param_1 + 0x494) + fVar11;
    fVar5 = *(float *)(param_1 + 0x100c) + fVar11;
    fVar6 = *(float *)(param_1 + 0x109c) + fVar11;
    fVar7 = *(float *)(param_1 + 0x112c) + fVar11;
    fVar8 = *(float *)(param_1 + 0x11bc) + fVar11;
    fVar9 = *(float *)(param_1 + 0x124c) + fVar11;
    *(float *)(param_1 + 0xef4) = *(float *)(param_1 + 0xf68) + fVar10;
    *(undefined4 *)(param_1 + 0xef8) = *(undefined4 *)(param_1 + 0xf6c);
    *(float *)(param_1 + 0x2e4) = fVar3;
    *(float *)(param_1 + 0x25c) = *(float *)(param_1 + 0x2d0) + fVar3;
    *(undefined4 *)(param_1 + 0x260) = *(undefined4 *)(param_1 + 0x2d4);
    *(float *)(param_1 + 0x374) = fVar1;
    *(float *)(param_1 + 0x2ec) = *(float *)(param_1 + 0x360) + fVar1;
    *(undefined4 *)(param_1 + 0x2f0) = *(undefined4 *)(param_1 + 0x364);
    *(float *)(param_1 + 0x404) = fVar2;
    *(float *)(param_1 + 0x37c) = *(float *)(param_1 + 0x3f0) + fVar2;
    *(undefined4 *)(param_1 + 0x380) = *(undefined4 *)(param_1 + 0x3f4);
    *(float *)(param_1 + 0x494) = fVar4;
    *(float *)(param_1 + 0x40c) = *(float *)(param_1 + 0x480) + fVar4;
    *(undefined4 *)(param_1 + 0x410) = *(undefined4 *)(param_1 + 0x484);
    *(float *)(param_1 + 0x100c) = fVar5;
    *(float *)(param_1 + 0xf84) = *(float *)(param_1 + 0xff8) + fVar5;
    *(undefined4 *)(param_1 + 0xf88) = *(undefined4 *)(param_1 + 0xffc);
    *(float *)(param_1 + 0x109c) = fVar6;
    *(float *)(param_1 + 0x1014) = *(float *)(param_1 + 0x1088) + fVar6;
    *(undefined4 *)(param_1 + 0x1018) = *(undefined4 *)(param_1 + 0x108c);
    *(float *)(param_1 + 0x112c) = fVar7;
    *(float *)(param_1 + 0x10a4) = *(float *)(param_1 + 0x1118) + fVar7;
    *(undefined4 *)(param_1 + 0x10a8) = *(undefined4 *)(param_1 + 0x111c);
    *(float *)(param_1 + 0x11bc) = fVar8;
    *(float *)(param_1 + 0x1134) = *(float *)(param_1 + 0x11a8) + fVar8;
    *(undefined4 *)(param_1 + 0x1138) = *(undefined4 *)(param_1 + 0x11ac);
    *(float *)(param_1 + 0x124c) = fVar9;
    fVar1 = *(float *)(param_1 + 0x12dc) + fVar11;
    fVar2 = *(float *)(param_1 + 0x6e0) - fVar11;
    fVar3 = *(float *)(param_1 + 0x818) + fVar11;
    fVar4 = *(float *)(param_1 + 0x136c) - fVar11;
    fVar5 = *(float *)(param_1 + 0x13fc) - fVar11;
    *(float *)(param_1 + 0x11c4) = *(float *)(param_1 + 0x1238) + fVar9;
    *(undefined4 *)(param_1 + 0x11c8) = *(undefined4 *)(param_1 + 0x123c);
    *(float *)(param_1 + 0x12dc) = fVar1;
    *(float *)(param_1 + 0x1254) = *(float *)(param_1 + 0x12c8) + fVar1;
    *(undefined4 *)(param_1 + 0x1258) = *(undefined4 *)(param_1 + 0x12cc);
    *(float *)(param_1 + 0x6e0) = fVar2;
    *(float *)(param_1 + 0x4a4) = *(float *)(param_1 + 0x518) + *(float *)(param_1 + 0x52c);
    *(float *)(param_1 + 0x4a8) = fVar2 + *(float *)(param_1 + 0x51c);
    *(float *)(param_1 + 0x534) = *(float *)(param_1 + 0x5a8) + *(float *)(param_1 + 0x5bc);
    *(float *)(param_1 + 0x538) = fVar2 + *(float *)(param_1 + 0x5ac);
    *(float *)(param_1 + 0x5c4) = *(float *)(param_1 + 0x638) + *(float *)(param_1 + 0x64c);
    *(float *)(param_1 + 0x5c8) = fVar2 + *(float *)(param_1 + 0x63c);
    *(float *)(param_1 + 0x654) = *(float *)(param_1 + 0x6c8) + *(float *)(param_1 + 0x6dc);
    *(float *)(param_1 + 0x658) = fVar2 + *(float *)(param_1 + 0x6cc);
    *(float *)(param_1 + 0x6fc) = *(float *)(param_1 + 0x770) + *(float *)(param_1 + 0x784);
    *(float *)(param_1 + 0x700) = *(float *)(param_1 + 0x774) + fVar2;
    *(float *)(param_1 + 0x818) = fVar3;
    *(float *)(param_1 + 0x790) = *(float *)(param_1 + 0x804) + fVar3;
    *(undefined4 *)(param_1 + 0x794) = *(undefined4 *)(param_1 + 0x808);
    *(float *)(param_1 + 0x136c) = fVar4;
    *(float *)(param_1 + 0x12e4) = *(float *)(param_1 + 0x1358) + fVar4;
    *(undefined4 *)(param_1 + 0x12e8) = *(undefined4 *)(param_1 + 0x135c);
    *(float *)(param_1 + 0x13fc) = fVar5;
    *(float *)(param_1 + 0x1374) = *(float *)(param_1 + 0x13e8) + fVar5;
    *(undefined4 *)(param_1 + 0x1378) = *(undefined4 *)(param_1 + 0x13ec);
    iVar14 = 3;
    iVar13 = param_1;
    do {
      fVar1 = *(float *)(iVar13 + 0x1764) - fVar11;
      *(float *)(iVar13 + 0x1764) = fVar1;
      *(float *)(iVar13 + 0x16dc) = *(float *)(iVar13 + 0x1750) + fVar1;
      *(undefined4 *)(iVar13 + 0x16e0) = *(undefined4 *)(iVar13 + 0x1754);
      fVar1 = *(float *)(iVar13 + 0x17f4) - fVar11;
      *(float *)(iVar13 + 0x17f4) = fVar1;
      *(float *)(iVar13 + 0x176c) = *(float *)(iVar13 + 0x17e0) + fVar1;
      *(undefined4 *)(iVar13 + 6000) = *(undefined4 *)(iVar13 + 0x17e4);
      fVar1 = *(float *)(iVar13 + 0x1884) - fVar11;
      *(float *)(iVar13 + 0x1884) = fVar1;
      *(float *)(iVar13 + 0x17fc) = *(float *)(iVar13 + 0x1870) + fVar1;
      *(undefined4 *)(iVar13 + 0x1800) = *(undefined4 *)(iVar13 + 0x1874);
      fVar1 = *(float *)(iVar13 + 0x1914) - fVar11;
      *(float *)(iVar13 + 0x1914) = fVar1;
      *(float *)(iVar13 + 0x188c) = *(float *)(iVar13 + 0x1900) + fVar1;
      *(undefined4 *)(iVar13 + 0x1890) = *(undefined4 *)(iVar13 + 0x1904);
      iVar13 = iVar13 + 0x248;
      iVar14 = iVar14 + -1;
    } while (iVar14 != 0);
    *(float *)(param_1 + 4) = *(float *)(param_1 + 4) + fVar11;
  }
  *(undefined4 *)(param_1 + 0x10) = 2;
  return;
}



// ===== 800b8ca8 FUN_800b8ca8 =====

/* WARNING: Removing unreachable block (ram,0x800b91ec) */
/* WARNING: Removing unreachable block (ram,0x800b91e4) */
/* WARNING: Removing unreachable block (ram,0x800b91dc) */
/* WARNING: Removing unreachable block (ram,0x800b91d4) */
/* WARNING: Removing unreachable block (ram,0x800b91cc) */
/* WARNING: Removing unreachable block (ram,0x800b91c4) */
/* WARNING: Removing unreachable block (ram,0x800b91bc) */
/* WARNING: Removing unreachable block (ram,0x800b91b4) */
/* WARNING: Removing unreachable block (ram,0x800b91ac) */
/* WARNING: Removing unreachable block (ram,0x800b91a4) */
/* WARNING: Removing unreachable block (ram,0x800b919c) */
/* WARNING: Removing unreachable block (ram,0x800b9194) */
/* WARNING: Removing unreachable block (ram,0x800b918c) */
/* WARNING: Removing unreachable block (ram,0x800b9184) */
/* WARNING: Removing unreachable block (ram,0x800b917c) */
/* WARNING: Removing unreachable block (ram,0x800b9174) */
/* WARNING: Removing unreachable block (ram,0x800b916c) */
/* WARNING: Removing unreachable block (ram,0x800b8d30) */
/* WARNING: Removing unreachable block (ram,0x800b8d28) */
/* WARNING: Removing unreachable block (ram,0x800b8d20) */
/* WARNING: Removing unreachable block (ram,0x800b8d18) */
/* WARNING: Removing unreachable block (ram,0x800b8d10) */
/* WARNING: Removing unreachable block (ram,0x800b8d08) */
/* WARNING: Removing unreachable block (ram,0x800b8d00) */
/* WARNING: Removing unreachable block (ram,0x800b8cf8) */
/* WARNING: Removing unreachable block (ram,0x800b8cf0) */
/* WARNING: Removing unreachable block (ram,0x800b8ce8) */
/* WARNING: Removing unreachable block (ram,0x800b8ce0) */
/* WARNING: Removing unreachable block (ram,0x800b8cd8) */
/* WARNING: Removing unreachable block (ram,0x800b8cd0) */
/* WARNING: Removing unreachable block (ram,0x800b8cc8) */
/* WARNING: Removing unreachable block (ram,0x800b8cc0) */
/* WARNING: Removing unreachable block (ram,0x800b8cb8) */
/* WARNING: Removing unreachable block (ram,0x800b8cb0) */

void FUN_800b8ca8(int param_1)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  double dVar12;
  int iVar13;
  int iVar14;
  
  dVar12 = DOUBLE_80572d18;
  fVar11 = FLOAT_80572d10;
  while (dVar12 < (double)*(float *)(param_1 + 4)) {
    fVar1 = *(float *)(param_1 + 0xa4) + fVar11;
    fVar2 = *(float *)(param_1 + 0x134) + fVar11;
    fVar3 = *(float *)(param_1 + 0x1c4) + fVar11;
    fVar4 = *(float *)(param_1 + 0x254) + fVar11;
    fVar5 = *(float *)(param_1 + 0xcac) + fVar11;
    fVar6 = *(float *)(param_1 + 0xd3c) + fVar11;
    fVar7 = *(float *)(param_1 + 0xdcc) + fVar11;
    fVar8 = *(float *)(param_1 + 0xe5c) + fVar11;
    fVar9 = *(float *)(param_1 + 0xeec) + fVar11;
    fVar10 = *(float *)(param_1 + 0xf7c) + fVar11;
    *(float *)(param_1 + 0xa4) = fVar1;
    *(float *)(param_1 + 0x1c) = *(float *)(param_1 + 0x90) + fVar1;
    *(undefined4 *)(param_1 + 0x20) = *(undefined4 *)(param_1 + 0x94);
    *(float *)(param_1 + 0x134) = fVar2;
    *(float *)(param_1 + 0xac) = *(float *)(param_1 + 0x120) + fVar2;
    *(undefined4 *)(param_1 + 0xb0) = *(undefined4 *)(param_1 + 0x124);
    *(float *)(param_1 + 0x1c4) = fVar3;
    *(float *)(param_1 + 0x13c) = *(float *)(param_1 + 0x1b0) + fVar3;
    *(undefined4 *)(param_1 + 0x140) = *(undefined4 *)(param_1 + 0x1b4);
    *(float *)(param_1 + 0x254) = fVar4;
    *(float *)(param_1 + 0x1cc) = *(float *)(param_1 + 0x240) + fVar4;
    *(undefined4 *)(param_1 + 0x1d0) = *(undefined4 *)(param_1 + 0x244);
    *(float *)(param_1 + 0xcac) = fVar5;
    *(float *)(param_1 + 0xc24) = *(float *)(param_1 + 0xc98) + fVar5;
    *(undefined4 *)(param_1 + 0xc28) = *(undefined4 *)(param_1 + 0xc9c);
    *(float *)(param_1 + 0xd3c) = fVar6;
    *(float *)(param_1 + 0xcb4) = *(float *)(param_1 + 0xd28) + fVar6;
    *(undefined4 *)(param_1 + 0xcb8) = *(undefined4 *)(param_1 + 0xd2c);
    *(float *)(param_1 + 0xdcc) = fVar7;
    *(float *)(param_1 + 0xd44) = *(float *)(param_1 + 0xdb8) + fVar7;
    *(undefined4 *)(param_1 + 0xd48) = *(undefined4 *)(param_1 + 0xdbc);
    *(float *)(param_1 + 0xe5c) = fVar8;
    *(float *)(param_1 + 0xdd4) = *(float *)(param_1 + 0xe48) + fVar8;
    *(undefined4 *)(param_1 + 0xdd8) = *(undefined4 *)(param_1 + 0xe4c);
    *(float *)(param_1 + 0xeec) = fVar9;
    *(float *)(param_1 + 0xe64) = *(float *)(param_1 + 0xed8) + fVar9;
    *(undefined4 *)(param_1 + 0xe68) = *(undefined4 *)(param_1 + 0xedc);
    *(float *)(param_1 + 0xf7c) = fVar10;
    fVar1 = *(float *)(param_1 + 0x374) - fVar11;
    fVar2 = *(float *)(param_1 + 0x404) - fVar11;
    fVar3 = *(float *)(param_1 + 0x2e4) - fVar11;
    fVar4 = *(float *)(param_1 + 0x494) - fVar11;
    fVar5 = *(float *)(param_1 + 0x100c) - fVar11;
    fVar6 = *(float *)(param_1 + 0x109c) - fVar11;
    fVar7 = *(float *)(param_1 + 0x112c) - fVar11;
    fVar8 = *(float *)(param_1 + 0x11bc) - fVar11;
    fVar9 = *(float *)(param_1 + 0x124c) - fVar11;
    *(float *)(param_1 + 0xef4) = *(float *)(param_1 + 0xf68) + fVar10;
    *(undefined4 *)(param_1 + 0xef8) = *(undefined4 *)(param_1 + 0xf6c);
    *(float *)(param_1 + 0x2e4) = fVar3;
    *(float *)(param_1 + 0x25c) = *(float *)(param_1 + 0x2d0) + fVar3;
    *(undefined4 *)(param_1 + 0x260) = *(undefined4 *)(param_1 + 0x2d4);
    *(float *)(param_1 + 0x374) = fVar1;
    *(float *)(param_1 + 0x2ec) = *(float *)(param_1 + 0x360) + fVar1;
    *(undefined4 *)(param_1 + 0x2f0) = *(undefined4 *)(param_1 + 0x364);
    *(float *)(param_1 + 0x404) = fVar2;
    *(float *)(param_1 + 0x37c) = *(float *)(param_1 + 0x3f0) + fVar2;
    *(undefined4 *)(param_1 + 0x380) = *(undefined4 *)(param_1 + 0x3f4);
    *(float *)(param_1 + 0x494) = fVar4;
    *(float *)(param_1 + 0x40c) = *(float *)(param_1 + 0x480) + fVar4;
    *(undefined4 *)(param_1 + 0x410) = *(undefined4 *)(param_1 + 0x484);
    *(float *)(param_1 + 0x100c) = fVar5;
    *(float *)(param_1 + 0xf84) = *(float *)(param_1 + 0xff8) + fVar5;
    *(undefined4 *)(param_1 + 0xf88) = *(undefined4 *)(param_1 + 0xffc);
    *(float *)(param_1 + 0x109c) = fVar6;
    *(float *)(param_1 + 0x1014) = *(float *)(param_1 + 0x1088) + fVar6;
    *(undefined4 *)(param_1 + 0x1018) = *(undefined4 *)(param_1 + 0x108c);
    *(float *)(param_1 + 0x112c) = fVar7;
    *(float *)(param_1 + 0x10a4) = *(float *)(param_1 + 0x1118) + fVar7;
    *(undefined4 *)(param_1 + 0x10a8) = *(undefined4 *)(param_1 + 0x111c);
    *(float *)(param_1 + 0x11bc) = fVar8;
    *(float *)(param_1 + 0x1134) = *(float *)(param_1 + 0x11a8) + fVar8;
    *(undefined4 *)(param_1 + 0x1138) = *(undefined4 *)(param_1 + 0x11ac);
    *(float *)(param_1 + 0x124c) = fVar9;
    fVar1 = *(float *)(param_1 + 0x12dc) - fVar11;
    fVar2 = *(float *)(param_1 + 0x6e0) + fVar11;
    fVar3 = *(float *)(param_1 + 0x818) - fVar11;
    fVar4 = *(float *)(param_1 + 0x136c) + fVar11;
    fVar5 = *(float *)(param_1 + 0x13fc) + fVar11;
    *(float *)(param_1 + 0x11c4) = *(float *)(param_1 + 0x1238) + fVar9;
    *(undefined4 *)(param_1 + 0x11c8) = *(undefined4 *)(param_1 + 0x123c);
    *(float *)(param_1 + 0x12dc) = fVar1;
    *(float *)(param_1 + 0x1254) = *(float *)(param_1 + 0x12c8) + fVar1;
    *(undefined4 *)(param_1 + 0x1258) = *(undefined4 *)(param_1 + 0x12cc);
    *(float *)(param_1 + 0x6e0) = fVar2;
    *(float *)(param_1 + 0x4a4) = *(float *)(param_1 + 0x518) + *(float *)(param_1 + 0x52c);
    *(float *)(param_1 + 0x4a8) = fVar2 + *(float *)(param_1 + 0x51c);
    *(float *)(param_1 + 0x534) = *(float *)(param_1 + 0x5a8) + *(float *)(param_1 + 0x5bc);
    *(float *)(param_1 + 0x538) = fVar2 + *(float *)(param_1 + 0x5ac);
    *(float *)(param_1 + 0x5c4) = *(float *)(param_1 + 0x638) + *(float *)(param_1 + 0x64c);
    *(float *)(param_1 + 0x5c8) = fVar2 + *(float *)(param_1 + 0x63c);
    *(float *)(param_1 + 0x654) = *(float *)(param_1 + 0x6c8) + *(float *)(param_1 + 0x6dc);
    *(float *)(param_1 + 0x658) = fVar2 + *(float *)(param_1 + 0x6cc);
    *(float *)(param_1 + 0x6fc) = *(float *)(param_1 + 0x770) + *(float *)(param_1 + 0x784);
    *(float *)(param_1 + 0x700) = *(float *)(param_1 + 0x774) + fVar2;
    *(float *)(param_1 + 0x818) = fVar3;
    *(float *)(param_1 + 0x790) = *(float *)(param_1 + 0x804) + fVar3;
    *(undefined4 *)(param_1 + 0x794) = *(undefined4 *)(param_1 + 0x808);
    *(float *)(param_1 + 0x136c) = fVar4;
    *(float *)(param_1 + 0x12e4) = *(float *)(param_1 + 0x1358) + fVar4;
    *(undefined4 *)(param_1 + 0x12e8) = *(undefined4 *)(param_1 + 0x135c);
    *(float *)(param_1 + 0x13fc) = fVar5;
    *(float *)(param_1 + 0x1374) = *(float *)(param_1 + 0x13e8) + fVar5;
    *(undefined4 *)(param_1 + 0x1378) = *(undefined4 *)(param_1 + 0x13ec);
    iVar14 = 3;
    iVar13 = param_1;
    do {
      fVar1 = *(float *)(iVar13 + 0x1764) + fVar11;
      *(float *)(iVar13 + 0x1764) = fVar1;
      *(float *)(iVar13 + 0x16dc) = *(float *)(iVar13 + 0x1750) + fVar1;
      *(undefined4 *)(iVar13 + 0x16e0) = *(undefined4 *)(iVar13 + 0x1754);
      fVar1 = *(float *)(iVar13 + 0x17f4) + fVar11;
      *(float *)(iVar13 + 0x17f4) = fVar1;
      *(float *)(iVar13 + 0x176c) = *(float *)(iVar13 + 0x17e0) + fVar1;
      *(undefined4 *)(iVar13 + 6000) = *(undefined4 *)(iVar13 + 0x17e4);
      fVar1 = *(float *)(iVar13 + 0x1884) + fVar11;
      *(float *)(iVar13 + 0x1884) = fVar1;
      *(float *)(iVar13 + 0x17fc) = *(float *)(iVar13 + 0x1870) + fVar1;
      *(undefined4 *)(iVar13 + 0x1800) = *(undefined4 *)(iVar13 + 0x1874);
      fVar1 = *(float *)(iVar13 + 0x1914) + fVar11;
      *(float *)(iVar13 + 0x1914) = fVar1;
      *(float *)(iVar13 + 0x188c) = *(float *)(iVar13 + 0x1900) + fVar1;
      *(undefined4 *)(iVar13 + 0x1890) = *(undefined4 *)(iVar13 + 0x1904);
      iVar13 = iVar13 + 0x248;
      iVar14 = iVar14 + -1;
    } while (iVar14 != 0);
    *(float *)(param_1 + 4) = *(float *)(param_1 + 4) - fVar11;
  }
  *(undefined4 *)(param_1 + 0x10) = 0;
  return;
}



// ===== 800b91fc FUN_800b91fc =====

/* WARNING: Removing unreachable block (ram,0x800b9c30) */
/* WARNING: Removing unreachable block (ram,0x800b9c28) */
/* WARNING: Removing unreachable block (ram,0x800b9c20) */
/* WARNING: Removing unreachable block (ram,0x800b9c18) */
/* WARNING: Removing unreachable block (ram,0x800b9c10) */
/* WARNING: Removing unreachable block (ram,0x800b9c08) */
/* WARNING: Removing unreachable block (ram,0x800b9c00) */
/* WARNING: Removing unreachable block (ram,0x800b9bf8) */
/* WARNING: Removing unreachable block (ram,0x800b9bf0) */
/* WARNING: Removing unreachable block (ram,0x800b9be8) */
/* WARNING: Removing unreachable block (ram,0x800b9be0) */
/* WARNING: Removing unreachable block (ram,0x800b9bd8) */
/* WARNING: Removing unreachable block (ram,0x800b9bd0) */
/* WARNING: Removing unreachable block (ram,0x800b9bc8) */
/* WARNING: Removing unreachable block (ram,0x800b9bc0) */
/* WARNING: Removing unreachable block (ram,0x800b9bb8) */
/* WARNING: Removing unreachable block (ram,0x800b9bb0) */
/* WARNING: Removing unreachable block (ram,0x800b9ba8) */
/* WARNING: Removing unreachable block (ram,0x800b928c) */
/* WARNING: Removing unreachable block (ram,0x800b9284) */
/* WARNING: Removing unreachable block (ram,0x800b927c) */
/* WARNING: Removing unreachable block (ram,0x800b9274) */
/* WARNING: Removing unreachable block (ram,0x800b926c) */
/* WARNING: Removing unreachable block (ram,0x800b9264) */
/* WARNING: Removing unreachable block (ram,0x800b925c) */
/* WARNING: Removing unreachable block (ram,0x800b9254) */
/* WARNING: Removing unreachable block (ram,0x800b924c) */
/* WARNING: Removing unreachable block (ram,0x800b9244) */
/* WARNING: Removing unreachable block (ram,0x800b923c) */
/* WARNING: Removing unreachable block (ram,0x800b9234) */
/* WARNING: Removing unreachable block (ram,0x800b922c) */
/* WARNING: Removing unreachable block (ram,0x800b9224) */
/* WARNING: Removing unreachable block (ram,0x800b921c) */
/* WARNING: Removing unreachable block (ram,0x800b9214) */
/* WARNING: Removing unreachable block (ram,0x800b920c) */
/* WARNING: Removing unreachable block (ram,0x800b9204) */

void FUN_800b91fc(int param_1)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  int iVar11;
  int iVar12;
  
  fVar10 = FLOAT_80572d10;
  iVar11 = *(int *)(param_1 + 0x10);
  if (iVar11 != 2) {
    if (iVar11 < 2) {
      if ((iVar11 != 0) && (-1 < iVar11)) {
        if (FLOAT_80572d14 <= *(float *)(param_1 + 4)) {
          *(undefined4 *)(param_1 + 0x10) = 2;
        }
        else {
          fVar1 = *(float *)(param_1 + 0xa4) - FLOAT_80572d10;
          fVar2 = *(float *)(param_1 + 0x134) - FLOAT_80572d10;
          fVar3 = *(float *)(param_1 + 0x1c4) - FLOAT_80572d10;
          fVar4 = *(float *)(param_1 + 0x254) - FLOAT_80572d10;
          fVar5 = *(float *)(param_1 + 0xcac) - FLOAT_80572d10;
          fVar6 = *(float *)(param_1 + 0xd3c) - FLOAT_80572d10;
          fVar7 = *(float *)(param_1 + 0xdcc) - FLOAT_80572d10;
          fVar8 = *(float *)(param_1 + 0xe5c) - FLOAT_80572d10;
          fVar9 = *(float *)(param_1 + 0xeec) - FLOAT_80572d10;
          *(float *)(param_1 + 0xa4) = fVar1;
          *(float *)(param_1 + 0x1c) = *(float *)(param_1 + 0x90) + fVar1;
          *(undefined4 *)(param_1 + 0x20) = *(undefined4 *)(param_1 + 0x94);
          *(float *)(param_1 + 0x134) = fVar2;
          *(float *)(param_1 + 0xac) = *(float *)(param_1 + 0x120) + fVar2;
          *(undefined4 *)(param_1 + 0xb0) = *(undefined4 *)(param_1 + 0x124);
          *(float *)(param_1 + 0x1c4) = fVar3;
          *(float *)(param_1 + 0x13c) = *(float *)(param_1 + 0x1b0) + fVar3;
          *(undefined4 *)(param_1 + 0x140) = *(undefined4 *)(param_1 + 0x1b4);
          *(float *)(param_1 + 0x254) = fVar4;
          *(float *)(param_1 + 0x1cc) = *(float *)(param_1 + 0x240) + fVar4;
          *(undefined4 *)(param_1 + 0x1d0) = *(undefined4 *)(param_1 + 0x244);
          *(float *)(param_1 + 0xcac) = fVar5;
          *(float *)(param_1 + 0xc24) = *(float *)(param_1 + 0xc98) + fVar5;
          *(undefined4 *)(param_1 + 0xc28) = *(undefined4 *)(param_1 + 0xc9c);
          *(float *)(param_1 + 0xd3c) = fVar6;
          *(float *)(param_1 + 0xcb4) = *(float *)(param_1 + 0xd28) + fVar6;
          *(undefined4 *)(param_1 + 0xcb8) = *(undefined4 *)(param_1 + 0xd2c);
          *(float *)(param_1 + 0xdcc) = fVar7;
          *(float *)(param_1 + 0xd44) = *(float *)(param_1 + 0xdb8) + fVar7;
          *(undefined4 *)(param_1 + 0xd48) = *(undefined4 *)(param_1 + 0xdbc);
          *(float *)(param_1 + 0xe5c) = fVar8;
          *(float *)(param_1 + 0xdd4) = *(float *)(param_1 + 0xe48) + fVar8;
          *(undefined4 *)(param_1 + 0xdd8) = *(undefined4 *)(param_1 + 0xe4c);
          *(float *)(param_1 + 0xeec) = fVar9;
          fVar1 = *(float *)(param_1 + 0xf7c) - fVar10;
          fVar2 = *(float *)(param_1 + 0x2e4) + fVar10;
          fVar3 = *(float *)(param_1 + 0x374) + fVar10;
          fVar4 = *(float *)(param_1 + 0x404) + fVar10;
          fVar5 = *(float *)(param_1 + 0x494) + fVar10;
          fVar6 = *(float *)(param_1 + 0x100c) + fVar10;
          fVar7 = *(float *)(param_1 + 0x109c) + fVar10;
          fVar8 = *(float *)(param_1 + 0x112c) + fVar10;
          *(float *)(param_1 + 0xe64) = *(float *)(param_1 + 0xed8) + fVar9;
          *(undefined4 *)(param_1 + 0xe68) = *(undefined4 *)(param_1 + 0xedc);
          *(float *)(param_1 + 0xf7c) = fVar1;
          *(float *)(param_1 + 0xef4) = *(float *)(param_1 + 0xf68) + fVar1;
          *(undefined4 *)(param_1 + 0xef8) = *(undefined4 *)(param_1 + 0xf6c);
          *(float *)(param_1 + 0x2e4) = fVar2;
          *(float *)(param_1 + 0x25c) = *(float *)(param_1 + 0x2d0) + fVar2;
          *(undefined4 *)(param_1 + 0x260) = *(undefined4 *)(param_1 + 0x2d4);
          *(float *)(param_1 + 0x374) = fVar3;
          *(float *)(param_1 + 0x2ec) = *(float *)(param_1 + 0x360) + fVar3;
          *(undefined4 *)(param_1 + 0x2f0) = *(undefined4 *)(param_1 + 0x364);
          *(float *)(param_1 + 0x404) = fVar4;
          *(float *)(param_1 + 0x37c) = *(float *)(param_1 + 0x3f0) + fVar4;
          *(undefined4 *)(param_1 + 0x380) = *(undefined4 *)(param_1 + 0x3f4);
          *(float *)(param_1 + 0x494) = fVar5;
          *(float *)(param_1 + 0x40c) = *(float *)(param_1 + 0x480) + fVar5;
          *(undefined4 *)(param_1 + 0x410) = *(undefined4 *)(param_1 + 0x484);
          *(float *)(param_1 + 0x100c) = fVar6;
          *(float *)(param_1 + 0xf84) = *(float *)(param_1 + 0xff8) + fVar6;
          *(undefined4 *)(param_1 + 0xf88) = *(undefined4 *)(param_1 + 0xffc);
          *(float *)(param_1 + 0x109c) = fVar7;
          *(float *)(param_1 + 0x1014) = *(float *)(param_1 + 0x1088) + fVar7;
          *(undefined4 *)(param_1 + 0x1018) = *(undefined4 *)(param_1 + 0x108c);
          *(float *)(param_1 + 0x112c) = fVar8;
          *(float *)(param_1 + 0x10a4) = *(float *)(param_1 + 0x1118) + fVar8;
          fVar1 = *(float *)(param_1 + 0x6e0) - fVar10;
          fVar2 = *(float *)(param_1 + 0x124c) + fVar10;
          fVar3 = *(float *)(param_1 + 0x12dc) + fVar10;
          fVar4 = *(float *)(param_1 + 0x136c) - fVar10;
          fVar5 = *(float *)(param_1 + 0x13fc) - fVar10;
          fVar6 = *(float *)(param_1 + 0x11bc) + fVar10;
          fVar7 = *(float *)(param_1 + 0x818) + fVar10;
          *(undefined4 *)(param_1 + 0x10a8) = *(undefined4 *)(param_1 + 0x111c);
          *(float *)(param_1 + 0x4a4) = *(float *)(param_1 + 0x518) + *(float *)(param_1 + 0x52c);
          *(float *)(param_1 + 0x11bc) = fVar6;
          *(float *)(param_1 + 0x1134) = *(float *)(param_1 + 0x11a8) + fVar6;
          *(undefined4 *)(param_1 + 0x1138) = *(undefined4 *)(param_1 + 0x11ac);
          *(float *)(param_1 + 0x124c) = fVar2;
          *(float *)(param_1 + 0x11c4) = *(float *)(param_1 + 0x1238) + fVar2;
          *(undefined4 *)(param_1 + 0x11c8) = *(undefined4 *)(param_1 + 0x123c);
          *(float *)(param_1 + 0x12dc) = fVar3;
          *(float *)(param_1 + 0x1254) = *(float *)(param_1 + 0x12c8) + fVar3;
          *(undefined4 *)(param_1 + 0x1258) = *(undefined4 *)(param_1 + 0x12cc);
          *(float *)(param_1 + 0x6e0) = fVar1;
          *(float *)(param_1 + 0x4a8) = fVar1 + *(float *)(param_1 + 0x51c);
          *(float *)(param_1 + 0x534) = *(float *)(param_1 + 0x5a8) + *(float *)(param_1 + 0x5bc);
          *(float *)(param_1 + 0x538) = fVar1 + *(float *)(param_1 + 0x5ac);
          *(float *)(param_1 + 0x5c4) = *(float *)(param_1 + 0x638) + *(float *)(param_1 + 0x64c);
          *(float *)(param_1 + 0x5c8) = fVar1 + *(float *)(param_1 + 0x63c);
          *(float *)(param_1 + 0x654) = *(float *)(param_1 + 0x6c8) + *(float *)(param_1 + 0x6dc);
          *(float *)(param_1 + 0x658) = fVar1 + *(float *)(param_1 + 0x6cc);
          *(float *)(param_1 + 0x6fc) = *(float *)(param_1 + 0x770) + *(float *)(param_1 + 0x784);
          *(float *)(param_1 + 0x700) = *(float *)(param_1 + 0x774) + fVar1;
          *(float *)(param_1 + 0x818) = fVar7;
          *(float *)(param_1 + 0x790) = *(float *)(param_1 + 0x804) + fVar7;
          *(undefined4 *)(param_1 + 0x794) = *(undefined4 *)(param_1 + 0x808);
          *(float *)(param_1 + 0x1dbc) = *(float *)(param_1 + 0x1e30) + *(float *)(param_1 + 0x1e44)
          ;
          *(float *)(param_1 + 0x1dc0) = *(float *)(param_1 + 0x1e34) - fVar1;
          *(float *)(param_1 + 0x136c) = fVar4;
          *(float *)(param_1 + 0x12e4) = *(float *)(param_1 + 0x1358) + fVar4;
          *(undefined4 *)(param_1 + 0x12e8) = *(undefined4 *)(param_1 + 0x135c);
          *(float *)(param_1 + 0x13fc) = fVar5;
          *(float *)(param_1 + 0x1374) = *(float *)(param_1 + 0x13e8) + fVar5;
          *(undefined4 *)(param_1 + 0x1378) = *(undefined4 *)(param_1 + 0x13ec);
          iVar12 = 3;
          iVar11 = param_1;
          do {
            fVar1 = *(float *)(iVar11 + 0x1764) - fVar10;
            *(float *)(iVar11 + 0x1764) = fVar1;
            *(float *)(iVar11 + 0x16dc) = *(float *)(iVar11 + 0x1750) + fVar1;
            *(undefined4 *)(iVar11 + 0x16e0) = *(undefined4 *)(iVar11 + 0x1754);
            fVar1 = *(float *)(iVar11 + 0x17f4) - fVar10;
            *(float *)(iVar11 + 0x17f4) = fVar1;
            *(float *)(iVar11 + 0x176c) = *(float *)(iVar11 + 0x17e0) + fVar1;
            *(undefined4 *)(iVar11 + 6000) = *(undefined4 *)(iVar11 + 0x17e4);
            fVar1 = *(float *)(iVar11 + 0x1884) - fVar10;
            *(float *)(iVar11 + 0x1884) = fVar1;
            *(float *)(iVar11 + 0x17fc) = *(float *)(iVar11 + 0x1870) + fVar1;
            *(undefined4 *)(iVar11 + 0x1800) = *(undefined4 *)(iVar11 + 0x1874);
            fVar1 = *(float *)(iVar11 + 0x1914) - fVar10;
            *(float *)(iVar11 + 0x1914) = fVar1;
            *(float *)(iVar11 + 0x188c) = *(float *)(iVar11 + 0x1900) + fVar1;
            *(undefined4 *)(iVar11 + 0x1890) = *(undefined4 *)(iVar11 + 0x1904);
            iVar11 = iVar11 + 0x248;
            iVar12 = iVar12 + -1;
          } while (iVar12 != 0);
          *(float *)(param_1 + 4) = *(float *)(param_1 + 4) + FLOAT_80572d10;
        }
      }
    }
    else if (iVar11 < 4) {
      if ((double)*(float *)(param_1 + 4) <= DOUBLE_80572d18) {
        *(undefined4 *)(param_1 + 0x10) = 0;
      }
      else {
        fVar1 = *(float *)(param_1 + 0xa4) + FLOAT_80572d10;
        fVar2 = *(float *)(param_1 + 0x134) + FLOAT_80572d10;
        fVar3 = *(float *)(param_1 + 0x1c4) + FLOAT_80572d10;
        fVar4 = *(float *)(param_1 + 0x254) + FLOAT_80572d10;
        fVar5 = *(float *)(param_1 + 0xcac) + FLOAT_80572d10;
        fVar6 = *(float *)(param_1 + 0xd3c) + FLOAT_80572d10;
        fVar7 = *(float *)(param_1 + 0xdcc) + FLOAT_80572d10;
        fVar8 = *(float *)(param_1 + 0xe5c) + FLOAT_80572d10;
        fVar9 = *(float *)(param_1 + 0xeec) + FLOAT_80572d10;
        *(float *)(param_1 + 0xa4) = fVar1;
        *(float *)(param_1 + 0x1c) = *(float *)(param_1 + 0x90) + fVar1;
        *(undefined4 *)(param_1 + 0x20) = *(undefined4 *)(param_1 + 0x94);
        *(float *)(param_1 + 0x134) = fVar2;
        *(float *)(param_1 + 0xac) = *(float *)(param_1 + 0x120) + fVar2;
        *(undefined4 *)(param_1 + 0xb0) = *(undefined4 *)(param_1 + 0x124);
        *(float *)(param_1 + 0x1c4) = fVar3;
        *(float *)(param_1 + 0x13c) = *(float *)(param_1 + 0x1b0) + fVar3;
        *(undefined4 *)(param_1 + 0x140) = *(undefined4 *)(param_1 + 0x1b4);
        *(float *)(param_1 + 0x254) = fVar4;
        *(float *)(param_1 + 0x1cc) = *(float *)(param_1 + 0x240) + fVar4;
        *(undefined4 *)(param_1 + 0x1d0) = *(undefined4 *)(param_1 + 0x244);
        *(float *)(param_1 + 0xcac) = fVar5;
        *(float *)(param_1 + 0xc24) = *(float *)(param_1 + 0xc98) + fVar5;
        *(undefined4 *)(param_1 + 0xc28) = *(undefined4 *)(param_1 + 0xc9c);
        *(float *)(param_1 + 0xd3c) = fVar6;
        *(float *)(param_1 + 0xcb4) = *(float *)(param_1 + 0xd28) + fVar6;
        *(undefined4 *)(param_1 + 0xcb8) = *(undefined4 *)(param_1 + 0xd2c);
        *(float *)(param_1 + 0xdcc) = fVar7;
        *(float *)(param_1 + 0xd44) = *(float *)(param_1 + 0xdb8) + fVar7;
        *(undefined4 *)(param_1 + 0xd48) = *(undefined4 *)(param_1 + 0xdbc);
        *(float *)(param_1 + 0xe5c) = fVar8;
        *(float *)(param_1 + 0xdd4) = *(float *)(param_1 + 0xe48) + fVar8;
        *(undefined4 *)(param_1 + 0xdd8) = *(undefined4 *)(param_1 + 0xe4c);
        *(float *)(param_1 + 0xeec) = fVar9;
        fVar1 = *(float *)(param_1 + 0xf7c) + fVar10;
        fVar2 = *(float *)(param_1 + 0x2e4) - fVar10;
        fVar3 = *(float *)(param_1 + 0x374) - fVar10;
        fVar4 = *(float *)(param_1 + 0x404) - fVar10;
        fVar5 = *(float *)(param_1 + 0x494) - fVar10;
        fVar6 = *(float *)(param_1 + 0x100c) - fVar10;
        fVar7 = *(float *)(param_1 + 0x109c) - fVar10;
        fVar8 = *(float *)(param_1 + 0x112c) - fVar10;
        *(float *)(param_1 + 0xe64) = *(float *)(param_1 + 0xed8) + fVar9;
        *(undefined4 *)(param_1 + 0xe68) = *(undefined4 *)(param_1 + 0xedc);
        *(float *)(param_1 + 0xf7c) = fVar1;
        *(float *)(param_1 + 0xef4) = *(float *)(param_1 + 0xf68) + fVar1;
        *(undefined4 *)(param_1 + 0xef8) = *(undefined4 *)(param_1 + 0xf6c);
        *(float *)(param_1 + 0x2e4) = fVar2;
        *(float *)(param_1 + 0x25c) = *(float *)(param_1 + 0x2d0) + fVar2;
        *(undefined4 *)(param_1 + 0x260) = *(undefined4 *)(param_1 + 0x2d4);
        *(float *)(param_1 + 0x374) = fVar3;
        *(float *)(param_1 + 0x2ec) = *(float *)(param_1 + 0x360) + fVar3;
        *(undefined4 *)(param_1 + 0x2f0) = *(undefined4 *)(param_1 + 0x364);
        *(float *)(param_1 + 0x404) = fVar4;
        *(float *)(param_1 + 0x37c) = *(float *)(param_1 + 0x3f0) + fVar4;
        *(undefined4 *)(param_1 + 0x380) = *(undefined4 *)(param_1 + 0x3f4);
        *(float *)(param_1 + 0x494) = fVar5;
        *(float *)(param_1 + 0x40c) = *(float *)(param_1 + 0x480) + fVar5;
        *(undefined4 *)(param_1 + 0x410) = *(undefined4 *)(param_1 + 0x484);
        *(float *)(param_1 + 0x100c) = fVar6;
        *(float *)(param_1 + 0xf84) = *(float *)(param_1 + 0xff8) + fVar6;
        *(undefined4 *)(param_1 + 0xf88) = *(undefined4 *)(param_1 + 0xffc);
        *(float *)(param_1 + 0x109c) = fVar7;
        *(float *)(param_1 + 0x1014) = *(float *)(param_1 + 0x1088) + fVar7;
        *(undefined4 *)(param_1 + 0x1018) = *(undefined4 *)(param_1 + 0x108c);
        *(float *)(param_1 + 0x112c) = fVar8;
        *(float *)(param_1 + 0x10a4) = *(float *)(param_1 + 0x1118) + fVar8;
        fVar1 = *(float *)(param_1 + 0x6e0) + fVar10;
        fVar2 = *(float *)(param_1 + 0x124c) - fVar10;
        fVar3 = *(float *)(param_1 + 0x12dc) - fVar10;
        fVar4 = *(float *)(param_1 + 0x136c) + fVar10;
        fVar5 = *(float *)(param_1 + 0x13fc) + fVar10;
        fVar6 = *(float *)(param_1 + 0x11bc) - fVar10;
        fVar7 = *(float *)(param_1 + 0x818) - fVar10;
        *(undefined4 *)(param_1 + 0x10a8) = *(undefined4 *)(param_1 + 0x111c);
        *(float *)(param_1 + 0x4a4) = *(float *)(param_1 + 0x518) + *(float *)(param_1 + 0x52c);
        *(float *)(param_1 + 0x11bc) = fVar6;
        *(float *)(param_1 + 0x1134) = *(float *)(param_1 + 0x11a8) + fVar6;
        *(undefined4 *)(param_1 + 0x1138) = *(undefined4 *)(param_1 + 0x11ac);
        *(float *)(param_1 + 0x124c) = fVar2;
        *(float *)(param_1 + 0x11c4) = *(float *)(param_1 + 0x1238) + fVar2;
        *(undefined4 *)(param_1 + 0x11c8) = *(undefined4 *)(param_1 + 0x123c);
        *(float *)(param_1 + 0x12dc) = fVar3;
        *(float *)(param_1 + 0x1254) = *(float *)(param_1 + 0x12c8) + fVar3;
        *(undefined4 *)(param_1 + 0x1258) = *(undefined4 *)(param_1 + 0x12cc);
        *(float *)(param_1 + 0x6e0) = fVar1;
        *(float *)(param_1 + 0x4a8) = fVar1 + *(float *)(param_1 + 0x51c);
        *(float *)(param_1 + 0x534) = *(float *)(param_1 + 0x5a8) + *(float *)(param_1 + 0x5bc);
        *(float *)(param_1 + 0x538) = fVar1 + *(float *)(param_1 + 0x5ac);
        *(float *)(param_1 + 0x5c4) = *(float *)(param_1 + 0x638) + *(float *)(param_1 + 0x64c);
        *(float *)(param_1 + 0x5c8) = fVar1 + *(float *)(param_1 + 0x63c);
        *(float *)(param_1 + 0x654) = *(float *)(param_1 + 0x6c8) + *(float *)(param_1 + 0x6dc);
        *(float *)(param_1 + 0x658) = fVar1 + *(float *)(param_1 + 0x6cc);
        *(float *)(param_1 + 0x6fc) = *(float *)(param_1 + 0x770) + *(float *)(param_1 + 0x784);
        *(float *)(param_1 + 0x700) = *(float *)(param_1 + 0x774) + fVar1;
        *(float *)(param_1 + 0x818) = fVar7;
        *(float *)(param_1 + 0x790) = *(float *)(param_1 + 0x804) + fVar7;
        *(undefined4 *)(param_1 + 0x794) = *(undefined4 *)(param_1 + 0x808);
        *(float *)(param_1 + 0x1dbc) = *(float *)(param_1 + 0x1e30) + *(float *)(param_1 + 0x1e44);
        *(float *)(param_1 + 0x1dc0) = *(float *)(param_1 + 0x1e34) - fVar1;
        *(float *)(param_1 + 0x136c) = fVar4;
        *(float *)(param_1 + 0x12e4) = *(float *)(param_1 + 0x1358) + fVar4;
        *(undefined4 *)(param_1 + 0x12e8) = *(undefined4 *)(param_1 + 0x135c);
        *(float *)(param_1 + 0x13fc) = fVar5;
        *(float *)(param_1 + 0x1374) = *(float *)(param_1 + 0x13e8) + fVar5;
        *(undefined4 *)(param_1 + 0x1378) = *(undefined4 *)(param_1 + 0x13ec);
        iVar12 = 3;
        iVar11 = param_1;
        do {
          fVar1 = *(float *)(iVar11 + 0x1764) + fVar10;
          *(float *)(iVar11 + 0x1764) = fVar1;
          *(float *)(iVar11 + 0x16dc) = *(float *)(iVar11 + 0x1750) + fVar1;
          *(undefined4 *)(iVar11 + 0x16e0) = *(undefined4 *)(iVar11 + 0x1754);
          fVar1 = *(float *)(iVar11 + 0x17f4) + fVar10;
          *(float *)(iVar11 + 0x17f4) = fVar1;
          *(float *)(iVar11 + 0x176c) = *(float *)(iVar11 + 0x17e0) + fVar1;
          *(undefined4 *)(iVar11 + 6000) = *(undefined4 *)(iVar11 + 0x17e4);
          fVar1 = *(float *)(iVar11 + 0x1884) + fVar10;
          *(float *)(iVar11 + 0x1884) = fVar1;
          *(float *)(iVar11 + 0x17fc) = *(float *)(iVar11 + 0x1870) + fVar1;
          *(undefined4 *)(iVar11 + 0x1800) = *(undefined4 *)(iVar11 + 0x1874);
          fVar1 = *(float *)(iVar11 + 0x1914) + fVar10;
          *(float *)(iVar11 + 0x1914) = fVar1;
          *(float *)(iVar11 + 0x188c) = *(float *)(iVar11 + 0x1900) + fVar1;
          *(undefined4 *)(iVar11 + 0x1890) = *(undefined4 *)(iVar11 + 0x1904);
          iVar11 = iVar11 + 0x248;
          iVar12 = iVar12 + -1;
        } while (iVar12 != 0);
        *(float *)(param_1 + 4) = *(float *)(param_1 + 4) - FLOAT_80572d10;
      }
    }
  }
  return;
}



// ===== 800b9c40 FUN_800b9c40 =====

/* WARNING: Removing unreachable block (ram,0x800bac08) */
/* WARNING: Removing unreachable block (ram,0x800bac00) */
/* WARNING: Removing unreachable block (ram,0x800babf8) */
/* WARNING: Removing unreachable block (ram,0x800babf0) */
/* WARNING: Removing unreachable block (ram,0x800babe8) */
/* WARNING: Removing unreachable block (ram,0x800babe0) */
/* WARNING: Removing unreachable block (ram,0x800babd8) */
/* WARNING: Removing unreachable block (ram,0x800babd0) */
/* WARNING: Removing unreachable block (ram,0x800babc8) */
/* WARNING: Removing unreachable block (ram,0x800babc0) */
/* WARNING: Removing unreachable block (ram,0x800b9c98) */
/* WARNING: Removing unreachable block (ram,0x800b9c90) */
/* WARNING: Removing unreachable block (ram,0x800b9c88) */
/* WARNING: Removing unreachable block (ram,0x800b9c80) */
/* WARNING: Removing unreachable block (ram,0x800b9c78) */
/* WARNING: Removing unreachable block (ram,0x800b9c70) */
/* WARNING: Removing unreachable block (ram,0x800b9c68) */
/* WARNING: Removing unreachable block (ram,0x800b9c60) */
/* WARNING: Removing unreachable block (ram,0x800b9c58) */
/* WARNING: Removing unreachable block (ram,0x800b9c50) */

void FUN_800b9c40(int param_1)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  float fVar7;
  float fVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  double dVar12;
  double dVar13;
  double dVar14;
  double dVar15;
  double dVar16;
  double dVar17;
  double dVar18;
  double dVar19;
  double dVar20;
  double dVar21;
  double dVar22;
  
  fVar1 = FLOAT_80572d24;
  if ((DAT_80571100 == 1) && (*(int *)(param_1 + 0x14) == 0)) {
    *(float *)(param_1 + 8) = FLOAT_80572c9c;
    fVar3 = FLOAT_80572d28;
    fVar2 = FLOAT_80572d20;
    iVar11 = 2;
    iVar10 = param_1;
    do {
      *(float *)(iVar10 + 0x2c) = *(float *)(param_1 + 8) * *(float *)(iVar10 + 0x9c);
      *(undefined4 *)(iVar10 + 0x28) = *(undefined4 *)(iVar10 + 0xa0);
      fVar4 = fVar2 * (fVar1 - *(float *)(iVar10 + 0x90)) + *(float *)(iVar10 + 0xa4);
      *(float *)(iVar10 + 0xa4) = fVar4;
      *(float *)(iVar10 + 0x1c) = *(float *)(iVar10 + 0x90) + fVar4;
      *(undefined4 *)(iVar10 + 0x20) = *(undefined4 *)(iVar10 + 0x94);
      *(float *)(iVar10 + 0x26c) = *(float *)(param_1 + 8) * *(float *)(iVar10 + 0x2dc);
      *(undefined4 *)(iVar10 + 0x268) = *(undefined4 *)(iVar10 + 0x2e0);
      fVar4 = fVar2 * (fVar3 - *(float *)(iVar10 + 0x2d0)) + *(float *)(iVar10 + 0x2e4);
      *(float *)(iVar10 + 0x2e4) = fVar4;
      *(float *)(iVar10 + 0x25c) = *(float *)(iVar10 + 0x2d0) + fVar4;
      *(undefined4 *)(iVar10 + 0x260) = *(undefined4 *)(iVar10 + 0x2d4);
      *(float *)(iVar10 + 0xbc) = *(float *)(param_1 + 8) * *(float *)(iVar10 + 300);
      *(undefined4 *)(iVar10 + 0xb8) = *(undefined4 *)(iVar10 + 0x130);
      fVar4 = fVar2 * (fVar1 - *(float *)(iVar10 + 0x120)) + *(float *)(iVar10 + 0x134);
      *(float *)(iVar10 + 0x134) = fVar4;
      *(float *)(iVar10 + 0xac) = *(float *)(iVar10 + 0x120) + fVar4;
      *(undefined4 *)(iVar10 + 0xb0) = *(undefined4 *)(iVar10 + 0x124);
      *(float *)(iVar10 + 0x2fc) = *(float *)(param_1 + 8) * *(float *)(iVar10 + 0x36c);
      *(undefined4 *)(iVar10 + 0x2f8) = *(undefined4 *)(iVar10 + 0x370);
      fVar4 = fVar2 * (fVar3 - *(float *)(iVar10 + 0x360)) + *(float *)(iVar10 + 0x374);
      *(float *)(iVar10 + 0x374) = fVar4;
      *(float *)(iVar10 + 0x2ec) = *(float *)(iVar10 + 0x360) + fVar4;
      *(undefined4 *)(iVar10 + 0x2f0) = *(undefined4 *)(iVar10 + 0x364);
      fVar8 = FLOAT_80572d28;
      fVar7 = FLOAT_80572d24;
      fVar4 = FLOAT_80572d20;
      iVar10 = iVar10 + 0x120;
      iVar11 = iVar11 + -1;
    } while (iVar11 != 0);
    iVar11 = 3;
    iVar10 = param_1;
    do {
      *(float *)(iVar10 + 0xc34) = *(float *)(param_1 + 8) * *(float *)(iVar10 + 0xca4);
      *(undefined4 *)(iVar10 + 0xc30) = *(undefined4 *)(iVar10 + 0xca8);
      fVar1 = fVar4 * (fVar7 - *(float *)(iVar10 + 0xc98)) + *(float *)(iVar10 + 0xcac);
      *(float *)(iVar10 + 0xcac) = fVar1;
      *(float *)(iVar10 + 0xc24) = *(float *)(iVar10 + 0xc98) + fVar1;
      *(undefined4 *)(iVar10 + 0xc28) = *(undefined4 *)(iVar10 + 0xc9c);
      *(float *)(iVar10 + 0xf94) = *(float *)(param_1 + 8) * *(float *)(iVar10 + 0x1004);
      *(undefined4 *)(iVar10 + 0xf90) = *(undefined4 *)(iVar10 + 0x1008);
      fVar1 = fVar4 * (fVar8 - *(float *)(iVar10 + 0xff8)) + *(float *)(iVar10 + 0x100c);
      *(float *)(iVar10 + 0x100c) = fVar1;
      *(float *)(iVar10 + 0xf84) = *(float *)(iVar10 + 0xff8) + fVar1;
      *(undefined4 *)(iVar10 + 0xf88) = *(undefined4 *)(iVar10 + 0xffc);
      *(float *)(iVar10 + 0xcc4) = *(float *)(param_1 + 8) * *(float *)(iVar10 + 0xd34);
      *(undefined4 *)(iVar10 + 0xcc0) = *(undefined4 *)(iVar10 + 0xd38);
      fVar1 = fVar4 * (fVar7 - *(float *)(iVar10 + 0xd28)) + *(float *)(iVar10 + 0xd3c);
      *(float *)(iVar10 + 0xd3c) = fVar1;
      *(float *)(iVar10 + 0xcb4) = *(float *)(iVar10 + 0xd28) + fVar1;
      *(undefined4 *)(iVar10 + 0xcb8) = *(undefined4 *)(iVar10 + 0xd2c);
      *(float *)(iVar10 + 0x1024) = *(float *)(param_1 + 8) * *(float *)(iVar10 + 0x1094);
      *(undefined4 *)(iVar10 + 0x1020) = *(undefined4 *)(iVar10 + 0x1098);
      fVar1 = fVar4 * (fVar8 - *(float *)(iVar10 + 0x1088)) + *(float *)(iVar10 + 0x109c);
      *(float *)(iVar10 + 0x109c) = fVar1;
      *(float *)(iVar10 + 0x1014) = *(float *)(iVar10 + 0x1088) + fVar1;
      *(undefined4 *)(iVar10 + 0x1018) = *(undefined4 *)(iVar10 + 0x108c);
      iVar10 = iVar10 + 0x120;
      iVar11 = iVar11 + -1;
    } while (iVar11 != 0);
    iVar11 = 0;
    dVar21 = (double)FLOAT_80572d28;
    dVar22 = (double)FLOAT_80572d20;
    fVar1 = (float)(dVar22 * (double)(FLOAT_80572d2c - *(float *)(param_1 + 0x159c)) +
                   (double)*(float *)(param_1 + 0x15b0));
    fVar2 = (float)(dVar22 * (double)(FLOAT_80572d2c - *(float *)(param_1 + 0x162c)) +
                   (double)*(float *)(param_1 + 0x1640));
    fVar3 = (float)(dVar22 * (double)(float)(dVar21 - (double)*(float *)(param_1 + 0x804)) +
                   (double)*(float *)(param_1 + 0x818));
    fVar4 = (float)(dVar22 * (double)(FLOAT_80572d2c - *(float *)(param_1 + 0x16c0)) +
                   (double)*(float *)(param_1 + 0x16d4));
    *(float *)(param_1 + 0x1640) = fVar2;
    dVar20 = (double)FLOAT_80572d30;
    *(float *)(param_1 + 0x15b8) = *(float *)(param_1 + 0x162c) + fVar2;
    dVar19 = (double)FLOAT_80572ce4;
    *(undefined4 *)(param_1 + 0x15bc) = *(undefined4 *)(param_1 + 0x1630);
    dVar18 = DOUBLE_80572d08;
    *(float *)(param_1 + 0x15b0) = fVar1;
    dVar17 = (double)FLOAT_80572d34;
    *(float *)(param_1 + 0x1528) = *(float *)(param_1 + 0x159c) + fVar1;
    dVar16 = (double)FLOAT_80572d3c;
    *(undefined4 *)(param_1 + 0x152c) = *(undefined4 *)(param_1 + 0x15a0);
    dVar15 = (double)FLOAT_80572d38;
    *(float *)(param_1 + 0x16d4) = fVar4;
    dVar14 = (double)FLOAT_80572d24;
    *(float *)(param_1 + 0x164c) = *(float *)(param_1 + 0x16c0) + fVar4;
    *(undefined4 *)(param_1 + 0x1650) = *(undefined4 *)(param_1 + 0x16c4);
    *(float *)(param_1 + 0x7a0) = *(float *)(param_1 + 0x810) * *(float *)(param_1 + 8);
    *(undefined4 *)(param_1 + 0x79c) = *(undefined4 *)(param_1 + 0x814);
    *(float *)(param_1 + 0x818) = fVar3;
    *(float *)(param_1 + 0x790) = (float)((double)*(float *)(param_1 + 0x804) + (double)fVar3);
    *(undefined4 *)(param_1 + 0x794) = *(undefined4 *)(param_1 + 0x808);
    iVar10 = param_1;
    do {
      if (*(int *)(iVar10 + 0x81c) != 0) {
        fVar1 = (float)(dVar22 * (double)(float)(dVar21 - (double)*(float *)(iVar10 + 0x820)) +
                       (double)*(float *)(iVar10 + 0x82c));
        *(float *)(iVar10 + 0x82c) = fVar1;
        uVar5 = *(undefined4 *)(iVar10 + 0x828);
        uVar6 = *(undefined4 *)(iVar10 + 0x824);
        iVar9 = *(int *)(iVar10 + 0x81c);
        *(float *)(iVar9 + 4) = *(float *)(iVar10 + 0x820) + fVar1;
        *(undefined4 *)(iVar9 + 8) = uVar6;
        *(undefined4 *)(iVar9 + 0xc) = uVar5;
        *(float *)(iVar10 + 0x844) = (float)(dVar20 * (double)*(float *)(param_1 + 8));
        *(float *)(iVar10 + 0x840) = (float)dVar19;
        *(float *)(iVar10 + 0x8b8) = (float)(dVar20 * (double)*(float *)(param_1 + 8));
        *(float *)(iVar10 + 0x8b4) = (float)dVar19;
        dVar12 = FUN_80262704((double)(float)(dVar17 * (double)(float)((double)(CONCAT44(0x43300000,
                                                                                         iVar11) ^
                                                                               0x80000000) - dVar18)
                                             ));
        *(float *)(iVar10 + 0x834) =
             (float)((double)*(float *)(param_1 + 8) * (double)*(float *)(iVar10 + 0x82c) +
                    (double)(float)(dVar14 * (double)*(float *)(param_1 + 8) +
                                   (double)*(float *)(iVar10 + 0x820)));
        *(float *)(iVar10 + 0x838) = (float)(dVar16 * (double)(float)dVar12 + dVar15);
        dVar12 = FUN_80262704((double)(float)(dVar17 * (double)(float)((double)(CONCAT44(0x43300000,
                                                                                         iVar11) ^
                                                                               0x80000000) - dVar18)
                                             ));
        dVar13 = (double)*(float *)(param_1 + 8);
        *(float *)(iVar10 + 0x8a8) =
             -(float)(dVar20 * dVar13 -
                     (double)(float)(dVar13 * (double)*(float *)(iVar10 + 0x82c) +
                                    (double)(float)(dVar14 * dVar13 +
                                                   (double)*(float *)(iVar10 + 0x820))));
        *(float *)(iVar10 + 0x8ac) = (float)(dVar16 * (double)(float)dVar12 + dVar15);
      }
      fVar2 = FLOAT_80572d2c;
      fVar1 = FLOAT_80572d20;
      iVar11 = iVar11 + 1;
      iVar10 = iVar10 + 0xfc;
    } while (iVar11 < 4);
    fVar3 = FLOAT_80572d20 * (FLOAT_80572d2c - *(float *)(param_1 + 0x1e30)) +
            *(float *)(param_1 + 0x1e44);
    *(undefined4 *)(param_1 + 0x1dc8) = *(undefined4 *)(param_1 + 0x1e40);
    *(float *)(param_1 + 0x1e44) = fVar3;
    *(float *)(param_1 + 0x1dcc) = *(float *)(param_1 + 0x1e3c) * *(float *)(param_1 + 8);
    *(float *)(param_1 + 0x1dbc) = *(float *)(param_1 + 0x1e30) + fVar3;
    *(undefined4 *)(param_1 + 0x1dc0) = *(undefined4 *)(param_1 + 0x1e34);
    iVar11 = 2;
    iVar10 = param_1;
    do {
      *(float *)(iVar10 + 0x4b4) = *(float *)(param_1 + 8) * *(float *)(iVar10 + 0x524);
      *(undefined4 *)(iVar10 + 0x4b0) = *(undefined4 *)(iVar10 + 0x528);
      fVar4 = fVar1 * (fVar2 - *(float *)(iVar10 + 0x518)) + *(float *)(iVar10 + 0x52c);
      *(float *)(iVar10 + 0x52c) = fVar4;
      fVar3 = *(float *)(param_1 + 0x6e0);
      *(float *)(iVar10 + 0x4a4) = *(float *)(iVar10 + 0x518) + fVar4;
      *(float *)(iVar10 + 0x4a8) = fVar3 + *(float *)(iVar10 + 0x51c);
      *(float *)(iVar10 + 0x544) = *(float *)(param_1 + 8) * *(float *)(iVar10 + 0x5b4);
      *(undefined4 *)(iVar10 + 0x540) = *(undefined4 *)(iVar10 + 0x5b8);
      fVar4 = fVar1 * (fVar2 - *(float *)(iVar10 + 0x5a8)) + *(float *)(iVar10 + 0x5bc);
      *(float *)(iVar10 + 0x5bc) = fVar4;
      fVar3 = *(float *)(param_1 + 0x6e0);
      *(float *)(iVar10 + 0x534) = *(float *)(iVar10 + 0x5a8) + fVar4;
      *(float *)(iVar10 + 0x538) = fVar3 + *(float *)(iVar10 + 0x5ac);
      fVar3 = FLOAT_80572d20;
      iVar10 = iVar10 + 0x120;
      iVar11 = iVar11 + -1;
    } while (iVar11 != 0);
    fVar1 = FLOAT_80572d20 * (FLOAT_80572d2c - *(float *)(param_1 + 0x770)) +
            *(float *)(param_1 + 0x784);
    *(undefined4 *)(param_1 + 0x708) = *(undefined4 *)(param_1 + 0x780);
    fVar2 = FLOAT_80572d24;
    *(float *)(param_1 + 0x70c) = *(float *)(param_1 + 0x77c) * *(float *)(param_1 + 8);
    *(float *)(param_1 + 0x784) = fVar1;
    *(float *)(param_1 + 0x6fc) = *(float *)(param_1 + 0x770) + fVar1;
    *(float *)(param_1 + 0x700) = *(float *)(param_1 + 0x774) + *(float *)(param_1 + 0x6e0);
    *(float *)(param_1 + 0x12f4) = *(float *)(param_1 + 8) * *(float *)(param_1 + 0x1364);
    *(undefined4 *)(param_1 + 0x12f0) = *(undefined4 *)(param_1 + 0x1368);
    fVar1 = fVar3 * (fVar2 - *(float *)(param_1 + 0x1358)) + *(float *)(param_1 + 0x136c);
    *(float *)(param_1 + 0x136c) = fVar1;
    *(float *)(param_1 + 0x12e4) = *(float *)(param_1 + 0x1358) + fVar1;
    *(undefined4 *)(param_1 + 0x12e8) = *(undefined4 *)(param_1 + 0x135c);
    *(float *)(param_1 + 0x1384) = *(float *)(param_1 + 8) * *(float *)(param_1 + 0x13f4);
    *(undefined4 *)(param_1 + 0x1380) = *(undefined4 *)(param_1 + 0x13f8);
    fVar1 = fVar3 * (fVar2 - *(float *)(param_1 + 0x13e8)) + *(float *)(param_1 + 0x13fc);
    *(float *)(param_1 + 0x13fc) = fVar1;
    *(float *)(param_1 + 0x1374) = *(float *)(param_1 + 0x13e8) + fVar1;
    *(undefined4 *)(param_1 + 0x1378) = *(undefined4 *)(param_1 + 0x13ec);
    *(float *)(param_1 + 0x1414) = *(float *)(param_1 + 8) * *(float *)(param_1 + 0x1484);
    *(undefined4 *)(param_1 + 0x1410) = *(undefined4 *)(param_1 + 0x1488);
    fVar1 = fVar3 * (fVar2 - *(float *)(param_1 + 0x1478)) + *(float *)(param_1 + 0x148c);
    *(float *)(param_1 + 0x148c) = fVar1;
    *(float *)(param_1 + 0x1404) = *(float *)(param_1 + 0x1478) + fVar1;
    *(undefined4 *)(param_1 + 0x1408) = *(undefined4 *)(param_1 + 0x147c);
    *(float *)(param_1 + 0x14a4) = *(float *)(param_1 + 8) * *(float *)(param_1 + 0x1514);
    *(undefined4 *)(param_1 + 0x14a0) = *(undefined4 *)(param_1 + 0x1518);
    fVar1 = fVar3 * (fVar2 - *(float *)(param_1 + 0x1508)) + *(float *)(param_1 + 0x151c);
    *(float *)(param_1 + 0x151c) = fVar1;
    *(float *)(param_1 + 0x1494) = *(float *)(param_1 + 0x1508) + fVar1;
    *(undefined4 *)(param_1 + 0x1498) = *(undefined4 *)(param_1 + 0x150c);
    iVar11 = 3;
    iVar10 = param_1;
    do {
      *(float *)(iVar10 + 0x16ec) = *(float *)(param_1 + 8) * *(float *)(iVar10 + 0x175c);
      *(undefined4 *)(iVar10 + 0x16e8) = *(undefined4 *)(iVar10 + 0x1760);
      fVar1 = fVar3 * (fVar2 - *(float *)(iVar10 + 0x1750)) + *(float *)(iVar10 + 0x1764);
      *(float *)(iVar10 + 0x1764) = fVar1;
      *(float *)(iVar10 + 0x16dc) = *(float *)(iVar10 + 0x1750) + fVar1;
      *(undefined4 *)(iVar10 + 0x16e0) = *(undefined4 *)(iVar10 + 0x1754);
      *(float *)(iVar10 + 0x177c) = *(float *)(param_1 + 8) * *(float *)(iVar10 + 0x17ec);
      *(undefined4 *)(iVar10 + 0x1778) = *(undefined4 *)(iVar10 + 0x17f0);
      fVar1 = fVar3 * (fVar2 - *(float *)(iVar10 + 0x17e0)) + *(float *)(iVar10 + 0x17f4);
      *(float *)(iVar10 + 0x17f4) = fVar1;
      *(float *)(iVar10 + 0x176c) = *(float *)(iVar10 + 0x17e0) + fVar1;
      *(undefined4 *)(iVar10 + 6000) = *(undefined4 *)(iVar10 + 0x17e4);
      *(float *)(iVar10 + 0x180c) = *(float *)(param_1 + 8) * *(float *)(iVar10 + 0x187c);
      *(undefined4 *)(iVar10 + 0x1808) = *(undefined4 *)(iVar10 + 0x1880);
      fVar1 = fVar3 * (fVar2 - *(float *)(iVar10 + 0x1870)) + *(float *)(iVar10 + 0x1884);
      *(float *)(iVar10 + 0x1884) = fVar1;
      *(float *)(iVar10 + 0x17fc) = *(float *)(iVar10 + 0x1870) + fVar1;
      *(undefined4 *)(iVar10 + 0x1800) = *(undefined4 *)(iVar10 + 0x1874);
      *(float *)(iVar10 + 0x189c) = *(float *)(param_1 + 8) * *(float *)(iVar10 + 0x190c);
      *(undefined4 *)(iVar10 + 0x1898) = *(undefined4 *)(iVar10 + 0x1910);
      fVar1 = fVar3 * (fVar2 - *(float *)(iVar10 + 0x1900)) + *(float *)(iVar10 + 0x1914);
      *(float *)(iVar10 + 0x1914) = fVar1;
      *(float *)(iVar10 + 0x188c) = *(float *)(iVar10 + 0x1900) + fVar1;
      *(undefined4 *)(iVar10 + 0x1890) = *(undefined4 *)(iVar10 + 0x1904);
      fVar1 = FLOAT_80572d40;
      iVar10 = iVar10 + 0x248;
      iVar11 = iVar11 + -1;
    } while (iVar11 != 0);
    *(undefined4 *)(param_1 + 0x14) = 1;
    *(float *)(param_1 + 0xc) = *(float *)(param_1 + 0xc) + fVar1;
  }
  fVar1 = FLOAT_80572d24;
  if ((DAT_80571100 == 0) && (*(int *)(param_1 + 0x14) == 1)) {
    *(float *)(param_1 + 8) = FLOAT_80572ca0;
    fVar3 = FLOAT_80572d28;
    fVar2 = FLOAT_80572d20;
    iVar11 = 2;
    iVar10 = param_1;
    do {
      *(float *)(iVar10 + 0x2c) = *(float *)(param_1 + 8) * *(float *)(iVar10 + 0x9c);
      *(undefined4 *)(iVar10 + 0x28) = *(undefined4 *)(iVar10 + 0xa0);
      fVar4 = -(fVar2 * (fVar1 - *(float *)(iVar10 + 0x90)) - *(float *)(iVar10 + 0xa4));
      *(float *)(iVar10 + 0xa4) = fVar4;
      *(float *)(iVar10 + 0x1c) = *(float *)(iVar10 + 0x90) + fVar4;
      *(undefined4 *)(iVar10 + 0x20) = *(undefined4 *)(iVar10 + 0x94);
      *(float *)(iVar10 + 0x26c) = *(float *)(param_1 + 8) * *(float *)(iVar10 + 0x2dc);
      *(undefined4 *)(iVar10 + 0x268) = *(undefined4 *)(iVar10 + 0x2e0);
      fVar4 = -(fVar2 * (fVar3 - *(float *)(iVar10 + 0x2d0)) - *(float *)(iVar10 + 0x2e4));
      *(float *)(iVar10 + 0x2e4) = fVar4;
      *(float *)(iVar10 + 0x25c) = *(float *)(iVar10 + 0x2d0) + fVar4;
      *(undefined4 *)(iVar10 + 0x260) = *(undefined4 *)(iVar10 + 0x2d4);
      *(float *)(iVar10 + 0xbc) = *(float *)(param_1 + 8) * *(float *)(iVar10 + 300);
      *(undefined4 *)(iVar10 + 0xb8) = *(undefined4 *)(iVar10 + 0x130);
      fVar4 = -(fVar2 * (fVar1 - *(float *)(iVar10 + 0x120)) - *(float *)(iVar10 + 0x134));
      *(float *)(iVar10 + 0x134) = fVar4;
      *(float *)(iVar10 + 0xac) = *(float *)(iVar10 + 0x120) + fVar4;
      *(undefined4 *)(iVar10 + 0xb0) = *(undefined4 *)(iVar10 + 0x124);
      *(float *)(iVar10 + 0x2fc) = *(float *)(param_1 + 8) * *(float *)(iVar10 + 0x36c);
      *(undefined4 *)(iVar10 + 0x2f8) = *(undefined4 *)(iVar10 + 0x370);
      fVar4 = -(fVar2 * (fVar3 - *(float *)(iVar10 + 0x360)) - *(float *)(iVar10 + 0x374));
      *(float *)(iVar10 + 0x374) = fVar4;
      *(float *)(iVar10 + 0x2ec) = *(float *)(iVar10 + 0x360) + fVar4;
      *(undefined4 *)(iVar10 + 0x2f0) = *(undefined4 *)(iVar10 + 0x364);
      fVar8 = FLOAT_80572d28;
      fVar7 = FLOAT_80572d24;
      fVar4 = FLOAT_80572d20;
      iVar10 = iVar10 + 0x120;
      iVar11 = iVar11 + -1;
    } while (iVar11 != 0);
    iVar11 = 3;
    iVar10 = param_1;
    do {
      *(float *)(iVar10 + 0xc34) = *(float *)(param_1 + 8) * *(float *)(iVar10 + 0xca4);
      *(undefined4 *)(iVar10 + 0xc30) = *(undefined4 *)(iVar10 + 0xca8);
      fVar1 = -(fVar4 * (fVar7 - *(float *)(iVar10 + 0xc98)) - *(float *)(iVar10 + 0xcac));
      *(float *)(iVar10 + 0xcac) = fVar1;
      *(float *)(iVar10 + 0xc24) = *(float *)(iVar10 + 0xc98) + fVar1;
      *(undefined4 *)(iVar10 + 0xc28) = *(undefined4 *)(iVar10 + 0xc9c);
      *(float *)(iVar10 + 0xf94) = *(float *)(param_1 + 8) * *(float *)(iVar10 + 0x1004);
      *(undefined4 *)(iVar10 + 0xf90) = *(undefined4 *)(iVar10 + 0x1008);
      fVar1 = -(fVar4 * (fVar8 - *(float *)(iVar10 + 0xff8)) - *(float *)(iVar10 + 0x100c));
      *(float *)(iVar10 + 0x100c) = fVar1;
      *(float *)(iVar10 + 0xf84) = *(float *)(iVar10 + 0xff8) + fVar1;
      *(undefined4 *)(iVar10 + 0xf88) = *(undefined4 *)(iVar10 + 0xffc);
      *(float *)(iVar10 + 0xcc4) = *(float *)(param_1 + 8) * *(float *)(iVar10 + 0xd34);
      *(undefined4 *)(iVar10 + 0xcc0) = *(undefined4 *)(iVar10 + 0xd38);
      fVar1 = -(fVar4 * (fVar7 - *(float *)(iVar10 + 0xd28)) - *(float *)(iVar10 + 0xd3c));
      *(float *)(iVar10 + 0xd3c) = fVar1;
      *(float *)(iVar10 + 0xcb4) = *(float *)(iVar10 + 0xd28) + fVar1;
      *(undefined4 *)(iVar10 + 0xcb8) = *(undefined4 *)(iVar10 + 0xd2c);
      *(float *)(iVar10 + 0x1024) = *(float *)(param_1 + 8) * *(float *)(iVar10 + 0x1094);
      *(undefined4 *)(iVar10 + 0x1020) = *(undefined4 *)(iVar10 + 0x1098);
      fVar1 = -(fVar4 * (fVar8 - *(float *)(iVar10 + 0x1088)) - *(float *)(iVar10 + 0x109c));
      *(float *)(iVar10 + 0x109c) = fVar1;
      *(float *)(iVar10 + 0x1014) = *(float *)(iVar10 + 0x1088) + fVar1;
      *(undefined4 *)(iVar10 + 0x1018) = *(undefined4 *)(iVar10 + 0x108c);
      iVar10 = iVar10 + 0x120;
      iVar11 = iVar11 + -1;
    } while (iVar11 != 0);
    iVar11 = 0;
    dVar16 = (double)FLOAT_80572d28;
    dVar15 = (double)FLOAT_80572d20;
    fVar3 = -(float)(dVar15 * (double)(FLOAT_80572d2c - *(float *)(param_1 + 0x159c)) -
                    (double)*(float *)(param_1 + 0x15b0));
    fVar2 = -(float)(dVar15 * (double)(FLOAT_80572d2c - *(float *)(param_1 + 0x162c)) -
                    (double)*(float *)(param_1 + 0x1640));
    dVar14 = -(double)(float)(dVar15 * (double)(float)(dVar16 - (double)*(float *)(param_1 + 0x804))
                             - (double)*(float *)(param_1 + 0x818));
    fVar1 = -(float)(dVar15 * (double)(FLOAT_80572d2c - *(float *)(param_1 + 0x16c0)) -
                    (double)*(float *)(param_1 + 0x16d4));
    *(float *)(param_1 + 0x1640) = fVar2;
    dVar17 = (double)FLOAT_80572d30;
    *(float *)(param_1 + 0x15b8) = *(float *)(param_1 + 0x162c) + fVar2;
    dVar19 = (double)FLOAT_80572ce4;
    *(undefined4 *)(param_1 + 0x15bc) = *(undefined4 *)(param_1 + 0x1630);
    dVar18 = DOUBLE_80572d08;
    *(float *)(param_1 + 0x15b0) = fVar3;
    dVar20 = (double)FLOAT_80572d34;
    *(float *)(param_1 + 0x1528) = *(float *)(param_1 + 0x159c) + fVar3;
    dVar21 = (double)FLOAT_80572d3c;
    *(undefined4 *)(param_1 + 0x152c) = *(undefined4 *)(param_1 + 0x15a0);
    dVar22 = (double)FLOAT_80572d38;
    *(float *)(param_1 + 0x16d4) = fVar1;
    dVar12 = (double)FLOAT_80572d24;
    *(float *)(param_1 + 0x164c) = *(float *)(param_1 + 0x16c0) + fVar1;
    *(undefined4 *)(param_1 + 0x1650) = *(undefined4 *)(param_1 + 0x16c4);
    *(float *)(param_1 + 0x7a0) = *(float *)(param_1 + 0x810) * *(float *)(param_1 + 8);
    *(undefined4 *)(param_1 + 0x79c) = *(undefined4 *)(param_1 + 0x814);
    *(float *)(param_1 + 0x818) = (float)dVar14;
    *(float *)(param_1 + 0x790) = (float)((double)*(float *)(param_1 + 0x804) + dVar14);
    *(undefined4 *)(param_1 + 0x794) = *(undefined4 *)(param_1 + 0x808);
    iVar10 = param_1;
    do {
      if (*(int *)(iVar10 + 0x81c) != 0) {
        fVar1 = -(float)(dVar15 * (double)(float)(dVar16 - (double)*(float *)(iVar10 + 0x820)) -
                        (double)*(float *)(iVar10 + 0x82c));
        *(float *)(iVar10 + 0x82c) = fVar1;
        uVar5 = *(undefined4 *)(iVar10 + 0x828);
        uVar6 = *(undefined4 *)(iVar10 + 0x824);
        iVar9 = *(int *)(iVar10 + 0x81c);
        *(float *)(iVar9 + 4) = *(float *)(iVar10 + 0x820) + fVar1;
        *(undefined4 *)(iVar9 + 8) = uVar6;
        *(undefined4 *)(iVar9 + 0xc) = uVar5;
        *(float *)(iVar10 + 0x844) = (float)(dVar17 * (double)*(float *)(param_1 + 8));
        *(float *)(iVar10 + 0x840) = (float)dVar19;
        *(float *)(iVar10 + 0x8b8) = (float)(dVar17 * (double)*(float *)(param_1 + 8));
        *(float *)(iVar10 + 0x8b4) = (float)dVar19;
        dVar14 = FUN_80262704((double)(float)(dVar20 * (double)(float)((double)(CONCAT44(0x43300000,
                                                                                         iVar11) ^
                                                                               0x80000000) - dVar18)
                                             ));
        *(float *)(iVar10 + 0x834) =
             (float)(dVar12 * (double)*(float *)(param_1 + 8) + (double)*(float *)(iVar10 + 0x820))
             + *(float *)(iVar10 + 0x82c);
        *(float *)(iVar10 + 0x838) = (float)(dVar21 * (double)(float)dVar14 + dVar22);
        dVar14 = FUN_80262704((double)(float)(dVar20 * (double)(float)((double)(CONCAT44(0x43300000,
                                                                                         iVar11) ^
                                                                               0x80000000) - dVar18)
                                             ));
        *(float *)(iVar10 + 0x8a8) =
             -(float)(dVar17 * (double)*(float *)(param_1 + 8) -
                     (double)((float)(dVar12 * (double)*(float *)(param_1 + 8) +
                                     (double)*(float *)(iVar10 + 0x820)) +
                             *(float *)(iVar10 + 0x82c)));
        *(float *)(iVar10 + 0x8ac) = (float)(dVar21 * (double)(float)dVar14 + dVar22);
      }
      fVar2 = FLOAT_80572d2c;
      fVar1 = FLOAT_80572d20;
      iVar11 = iVar11 + 1;
      iVar10 = iVar10 + 0xfc;
    } while (iVar11 < 4);
    fVar3 = -(FLOAT_80572d20 * (FLOAT_80572d2c - *(float *)(param_1 + 0x1e30)) -
             *(float *)(param_1 + 0x1e44));
    *(undefined4 *)(param_1 + 0x1dc8) = *(undefined4 *)(param_1 + 0x1e40);
    *(float *)(param_1 + 0x1e44) = fVar3;
    *(float *)(param_1 + 0x1dcc) = *(float *)(param_1 + 0x1e3c) * *(float *)(param_1 + 8);
    *(float *)(param_1 + 0x1dbc) = *(float *)(param_1 + 0x1e30) + fVar3;
    *(undefined4 *)(param_1 + 0x1dc0) = *(undefined4 *)(param_1 + 0x1e34);
    iVar11 = 2;
    iVar10 = param_1;
    do {
      *(float *)(iVar10 + 0x4b4) = *(float *)(param_1 + 8) * *(float *)(iVar10 + 0x524);
      *(undefined4 *)(iVar10 + 0x4b0) = *(undefined4 *)(iVar10 + 0x528);
      fVar4 = -(fVar1 * (fVar2 - *(float *)(iVar10 + 0x518)) - *(float *)(iVar10 + 0x52c));
      *(float *)(iVar10 + 0x52c) = fVar4;
      fVar3 = *(float *)(param_1 + 0x6e0);
      *(float *)(iVar10 + 0x4a4) = *(float *)(iVar10 + 0x518) + fVar4;
      *(float *)(iVar10 + 0x4a8) = fVar3 + *(float *)(iVar10 + 0x51c);
      *(float *)(iVar10 + 0x544) = *(float *)(param_1 + 8) * *(float *)(iVar10 + 0x5b4);
      *(undefined4 *)(iVar10 + 0x540) = *(undefined4 *)(iVar10 + 0x5b8);
      fVar4 = -(fVar1 * (fVar2 - *(float *)(iVar10 + 0x5a8)) - *(float *)(iVar10 + 0x5bc));
      *(float *)(iVar10 + 0x5bc) = fVar4;
      fVar3 = *(float *)(param_1 + 0x6e0);
      *(float *)(iVar10 + 0x534) = *(float *)(iVar10 + 0x5a8) + fVar4;
      *(float *)(iVar10 + 0x538) = fVar3 + *(float *)(iVar10 + 0x5ac);
      fVar3 = FLOAT_80572d20;
      iVar10 = iVar10 + 0x120;
      iVar11 = iVar11 + -1;
    } while (iVar11 != 0);
    fVar1 = -(FLOAT_80572d20 * (FLOAT_80572d2c - *(float *)(param_1 + 0x770)) -
             *(float *)(param_1 + 0x784));
    *(undefined4 *)(param_1 + 0x708) = *(undefined4 *)(param_1 + 0x780);
    fVar2 = FLOAT_80572d24;
    *(float *)(param_1 + 0x70c) = *(float *)(param_1 + 0x77c) * *(float *)(param_1 + 8);
    *(float *)(param_1 + 0x784) = fVar1;
    *(float *)(param_1 + 0x6fc) = *(float *)(param_1 + 0x770) + fVar1;
    *(float *)(param_1 + 0x700) = *(float *)(param_1 + 0x774) + *(float *)(param_1 + 0x6e0);
    *(float *)(param_1 + 0x12f4) = *(float *)(param_1 + 8) * *(float *)(param_1 + 0x1364);
    *(undefined4 *)(param_1 + 0x12f0) = *(undefined4 *)(param_1 + 0x1368);
    fVar1 = -(fVar3 * (fVar2 - *(float *)(param_1 + 0x1358)) - *(float *)(param_1 + 0x136c));
    *(float *)(param_1 + 0x136c) = fVar1;
    *(float *)(param_1 + 0x12e4) = *(float *)(param_1 + 0x1358) + fVar1;
    *(undefined4 *)(param_1 + 0x12e8) = *(undefined4 *)(param_1 + 0x135c);
    *(float *)(param_1 + 0x1384) = *(float *)(param_1 + 8) * *(float *)(param_1 + 0x13f4);
    *(undefined4 *)(param_1 + 0x1380) = *(undefined4 *)(param_1 + 0x13f8);
    fVar1 = -(fVar3 * (fVar2 - *(float *)(param_1 + 0x13e8)) - *(float *)(param_1 + 0x13fc));
    *(float *)(param_1 + 0x13fc) = fVar1;
    *(float *)(param_1 + 0x1374) = *(float *)(param_1 + 0x13e8) + fVar1;
    *(undefined4 *)(param_1 + 0x1378) = *(undefined4 *)(param_1 + 0x13ec);
    *(float *)(param_1 + 0x1414) = *(float *)(param_1 + 8) * *(float *)(param_1 + 0x1484);
    *(undefined4 *)(param_1 + 0x1410) = *(undefined4 *)(param_1 + 0x1488);
    fVar1 = -(fVar3 * (fVar2 - *(float *)(param_1 + 0x1478)) - *(float *)(param_1 + 0x148c));
    *(float *)(param_1 + 0x148c) = fVar1;
    *(float *)(param_1 + 0x1404) = *(float *)(param_1 + 0x1478) + fVar1;
    *(undefined4 *)(param_1 + 0x1408) = *(undefined4 *)(param_1 + 0x147c);
    *(float *)(param_1 + 0x14a4) = *(float *)(param_1 + 8) * *(float *)(param_1 + 0x1514);
    *(undefined4 *)(param_1 + 0x14a0) = *(undefined4 *)(param_1 + 0x1518);
    fVar1 = -(fVar3 * (fVar2 - *(float *)(param_1 + 0x1508)) - *(float *)(param_1 + 0x151c));
    *(float *)(param_1 + 0x151c) = fVar1;
    *(float *)(param_1 + 0x1494) = *(float *)(param_1 + 0x1508) + fVar1;
    *(undefined4 *)(param_1 + 0x1498) = *(undefined4 *)(param_1 + 0x150c);
    iVar11 = 3;
    iVar10 = param_1;
    do {
      *(float *)(iVar10 + 0x16ec) = *(float *)(param_1 + 8) * *(float *)(iVar10 + 0x175c);
      *(undefined4 *)(iVar10 + 0x16e8) = *(undefined4 *)(iVar10 + 0x1760);
      fVar1 = -(fVar3 * (fVar2 - *(float *)(iVar10 + 0x1750)) - *(float *)(iVar10 + 0x1764));
      *(float *)(iVar10 + 0x1764) = fVar1;
      *(float *)(iVar10 + 0x16dc) = *(float *)(iVar10 + 0x1750) + fVar1;
      *(undefined4 *)(iVar10 + 0x16e0) = *(undefined4 *)(iVar10 + 0x1754);
      *(float *)(iVar10 + 0x177c) = *(float *)(param_1 + 8) * *(float *)(iVar10 + 0x17ec);
      *(undefined4 *)(iVar10 + 0x1778) = *(undefined4 *)(iVar10 + 0x17f0);
      fVar1 = -(fVar3 * (fVar2 - *(float *)(iVar10 + 0x17e0)) - *(float *)(iVar10 + 0x17f4));
      *(float *)(iVar10 + 0x17f4) = fVar1;
      *(float *)(iVar10 + 0x176c) = *(float *)(iVar10 + 0x17e0) + fVar1;
      *(undefined4 *)(iVar10 + 6000) = *(undefined4 *)(iVar10 + 0x17e4);
      *(float *)(iVar10 + 0x180c) = *(float *)(param_1 + 8) * *(float *)(iVar10 + 0x187c);
      *(undefined4 *)(iVar10 + 0x1808) = *(undefined4 *)(iVar10 + 0x1880);
      fVar1 = -(fVar3 * (fVar2 - *(float *)(iVar10 + 0x1870)) - *(float *)(iVar10 + 0x1884));
      *(float *)(iVar10 + 0x1884) = fVar1;
      *(float *)(iVar10 + 0x17fc) = *(float *)(iVar10 + 0x1870) + fVar1;
      *(undefined4 *)(iVar10 + 0x1800) = *(undefined4 *)(iVar10 + 0x1874);
      *(float *)(iVar10 + 0x189c) = *(float *)(param_1 + 8) * *(float *)(iVar10 + 0x190c);
      *(undefined4 *)(iVar10 + 0x1898) = *(undefined4 *)(iVar10 + 0x1910);
      fVar1 = -(fVar3 * (fVar2 - *(float *)(iVar10 + 0x1900)) - *(float *)(iVar10 + 0x1914));
      *(float *)(iVar10 + 0x1914) = fVar1;
      *(float *)(iVar10 + 0x188c) = *(float *)(iVar10 + 0x1900) + fVar1;
      *(undefined4 *)(iVar10 + 0x1890) = *(undefined4 *)(iVar10 + 0x1904);
      fVar1 = FLOAT_80572d40;
      iVar10 = iVar10 + 0x248;
      iVar11 = iVar11 + -1;
    } while (iVar11 != 0);
    *(undefined4 *)(param_1 + 0x14) = 0;
    *(float *)(param_1 + 0xc) = *(float *)(param_1 + 0xc) - fVar1;
  }
  return;
}



// ===== 800bac2c FUN_800bac2c =====

void FUN_800bac2c(undefined4 param_1,int param_2,char param_3)

{
  float fVar1;
  double dVar2;
  double dVar3;
  double dVar4;
  double dVar5;
  
  dVar4 = DOUBLE_80572d50;
  dVar3 = DOUBLE_80572d48;
  dVar2 = DOUBLE_80572d08;
  fVar1 = FLOAT_80572ca0;
  dVar5 = ((double)CONCAT44(0x43300000,(int)param_3 ^ 0x80000000U) - DOUBLE_80572d08) /
          DOUBLE_80572d48;
  *(float *)(param_2 + 0x40) = FLOAT_80572c98;
  *(float *)(param_2 + 0x48) = fVar1;
  *(float *)(param_2 + 0x44) = (float)(dVar4 + dVar5);
  *(float *)(param_2 + 0x3c) =
       (float)(((double)CONCAT44(0x43300000,(int)param_3 ^ 0x80000000U) - dVar2) / dVar3);
  return;
}



// ===== 800bac9c FUN_800bac9c =====

void FUN_800bac9c(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int param_9,undefined4 param_10,undefined4 param_11,undefined4 param_12,
                 undefined4 param_13,undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  undefined *puVar1;
  uint uVar2;
  uint uVar3;
  undefined8 uVar4;
  double dVar5;
  double dVar6;
  double dVar7;
  double dVar8;
  double dVar9;
  double dVar10;
  byte abStackY_5c [4];
  undefined4 in_stack_ffffffa8;
  
  if (DAT_80492824 < 0xc) {
    puVar1 = &DAT_80337c58;
  }
  else {
    puVar1 = &DAT_80337c5b;
  }
  FUN_8025b994(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
               (int)(abStackY_5c + 4),&DAT_80337c5e,puVar1,param_12,param_13,param_14,param_15,
               param_16,in_stack_ffffffa8);
  dVar10 = (double)FLOAT_80570740;
  dVar9 = (double)(float)((double)FLOAT_80572d2c - dVar10);
  dVar8 = DOUBLE_80572d70 - (double)*(float *)(param_9 + 8);
  dVar6 = (double)FLOAT_80572d7c;
  dVar5 = (double)(FLOAT_80572d78 + *(float *)(param_9 + 0x6e0));
  dVar7 = (double)FLOAT_80572d80;
  uVar4 = FUN_80052904((double)(float)(dVar9 * dVar8 + dVar10),dVar5,dVar6,dVar7,dVar8,dVar9,dVar10,
                       param_8,abStackY_5c + 4,0);
  uVar3 = (uint)DAT_80492824;
  uVar2 = (uint)DAT_80492825;
  FUN_8025b994(uVar4,dVar5,dVar6,dVar7,dVar8,dVar9,dVar10,param_8,(int)(abStackY_5c + 4),
               s__2d__02d_80337c62,uVar3 % 0xc,uVar2,uVar3,param_14,param_15,param_16,
               in_stack_ffffffa8);
  dVar10 = (double)FLOAT_80570744;
  dVar9 = (double)(float)((double)FLOAT_80572d2c - dVar10);
  dVar8 = DOUBLE_80572d70 - (double)*(float *)(param_9 + 8);
  dVar6 = (double)FLOAT_80572d7c;
  dVar5 = (double)(FLOAT_80572d78 + *(float *)(param_9 + 0x6e0));
  dVar7 = (double)FLOAT_80572d80;
  uVar4 = FUN_80052904((double)(float)(dVar9 * dVar8 + dVar10),dVar5,dVar6,dVar7,dVar8,dVar9,dVar10,
                       param_8,abStackY_5c + 4,0);
  FUN_8025b994(uVar4,dVar5,dVar6,dVar7,dVar8,dVar9,dVar10,param_8,(int)(abStackY_5c + 4),
               &DAT_80337c6c,(uint)DAT_80492823 + (uint)DAT_80492822 * 6 + 1,uVar2,uVar3,param_14,
               param_15,param_16,in_stack_ffffffa8);
  dVar10 = (double)FLOAT_80570748;
  dVar9 = (double)(float)((double)FLOAT_80572d2c - dVar10);
  dVar8 = DOUBLE_80572d70 - (double)*(float *)(param_9 + 8);
  dVar6 = (double)FLOAT_80572d7c;
  dVar5 = (double)(FLOAT_80572d78 + *(float *)(param_9 + 0x6e0));
  dVar7 = (double)FLOAT_80572d80;
  uVar4 = FUN_80052904((double)(float)(dVar9 * dVar8 + dVar10),dVar5,dVar6,dVar7,dVar8,dVar9,dVar10,
                       param_8,abStackY_5c + 4,0);
  FUN_8025b994(uVar4,dVar5,dVar6,dVar7,dVar8,dVar9,dVar10,param_8,(int)(abStackY_5c + 4),
               s___s__80337c71,(&PTR_DAT_803544f0)[DAT_80492823],uVar2,uVar3,param_14,param_15,
               param_16,in_stack_ffffffa8);
  dVar6 = (double)FLOAT_8057074c;
  dVar5 = DOUBLE_80572d70 - (double)*(float *)(param_9 + 8);
  FUN_80052904((double)(float)((double)(float)((double)FLOAT_80572d2c - dVar6) * dVar5 + dVar6),
               (double)(FLOAT_80572cb8 + *(float *)(param_9 + 0x6e0)),(double)FLOAT_80572d7c,
               (double)FLOAT_80572ce4,dVar5,(double)(float)((double)FLOAT_80572d2c - dVar6),dVar6,
               param_8,abStackY_5c + 4,0);
  *(undefined4 *)(param_9 + 0x4c8) = 0;
  *(undefined4 *)(param_9 + 0x558) = 0;
  *(undefined4 *)(param_9 + 0x5e8) = 0;
  *(undefined4 *)(param_9 + 0x678) = 0;
  FUN_8005250c(param_9 + (uint)DAT_80492821 * 0x90 + 0x4a0);
  *(undefined4 *)(param_9 + (uint)DAT_80492821 * 0x90 + 0x4c8) = 1;
  *(undefined4 *)(param_9 + 0x710) = *(undefined4 *)(param_9 + (uint)DAT_80492b98 * 4 + 0x6e4);
  FUN_8005250c(param_9 + 0x6f8);
  *(undefined4 *)(param_9 + 0x720) = 1;
  return;
}



// ===== 800baefc FUN_800baefc =====

void FUN_800baefc(int param_1)

{
  double dVar1;
  double dVar2;
  float fVar3;
  int iVar4;
  int iVar5;
  
  iVar4 = FUN_80059e38();
  if (iVar4 != 0) {
    FUN_800bb5cc(param_1);
  }
  if ((float)((double)CONCAT44(0x43300000,(uint)DAT_8049908a) - DOUBLE_80572d88) < FLOAT_80572ca0) {
    *(undefined4 *)(param_1 + 0xd0) = 0;
  }
  else {
    iVar4 = (uint)DAT_80499088 + DAT_8049e14c;
    if (iVar4 < 1) {
      iVar4 = 0;
    }
    if (0xfffe < iVar4) {
      iVar4 = 0xffff;
    }
    if (iVar4 < 1) {
      iVar4 = 100;
    }
    dVar1 = (double)CONCAT44(0x43300000,(uint)DAT_8049908a) - DOUBLE_80572d88;
    dVar2 = (double)(CONCAT44(0x43300000,iVar4) & 0xffffffff0000ffff) - DOUBLE_80572d88;
    *(undefined4 *)(param_1 + 0xb8) = *(undefined4 *)(param_1 + 0x130);
    *(undefined4 *)(param_1 + 0xd0) = 1;
    *(float *)(param_1 + 0xbc) =
         *(float *)(param_1 + 8) * *(float *)(param_1 + 300) * ((float)dVar1 / (float)dVar2);
  }
  fVar3 = FLOAT_80572d84;
  if ((float)((double)CONCAT44(0x43300000,(uint)DAT_8049908c) - DOUBLE_80572d88) < FLOAT_80572ca0) {
    *(undefined4 *)(param_1 + 0x160) = 0;
  }
  else {
    dVar1 = (double)CONCAT44(0x43300000,(uint)DAT_8049908c) - DOUBLE_80572d88;
    *(undefined4 *)(param_1 + 0x148) = *(undefined4 *)(param_1 + 0x1c0);
    *(undefined4 *)(param_1 + 0x160) = 1;
    *(float *)(param_1 + 0x14c) =
         *(float *)(param_1 + 8) * *(float *)(param_1 + 0x1bc) * ((float)dVar1 / fVar3);
  }
  iVar4 = 0;
  *(undefined4 *)(param_1 + 0x40) = 1;
  iVar5 = 0;
  *(undefined4 *)(param_1 + 0x1f0) = 1;
  do {
    FUN_8005250c(param_1 + iVar5 + 0x18);
    iVar4 = iVar4 + 1;
    iVar5 = iVar5 + 0x90;
  } while (iVar4 < 4);
  FUN_800bb3f8(param_1);
  return;
}



// ===== 800bb0cc FUN_800bb0cc =====

/* WARNING: Removing unreachable block (ram,0x800bb290) */
/* WARNING: Removing unreachable block (ram,0x800bb0dc) */

void FUN_800bb0cc(int param_1)

{
  float fVar1;
  float fVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  double dVar6;
  
  uVar3 = (**(code **)(*DAT_80571140 + 0xcc))();
  if ((float)((double)CONCAT44(0x43300000,uVar3) - DOUBLE_80572d88) < FLOAT_80572ca0) {
    *(undefined4 *)(param_1 + 0x310) = 0;
  }
  else {
    uVar3 = (**(code **)(*DAT_80571140 + 0xcc))();
    dVar6 = (double)(float)((double)CONCAT44(0x43300000,uVar3) - DOUBLE_80572d88);
    uVar3 = (**(code **)(*DAT_80571140 + 0xd0))();
    fVar2 = *(float *)(param_1 + 0x36c);
    fVar1 = (float)(dVar6 / (double)(float)((double)CONCAT44(0x43300000,uVar3) - DOUBLE_80572d88));
    *(undefined4 *)(param_1 + 0x2f8) = *(undefined4 *)(param_1 + 0x370);
    *(undefined4 *)(param_1 + 0x2f0) = *(undefined4 *)(param_1 + 0x364);
    *(undefined4 *)(param_1 + 0x310) = 1;
    *(float *)(param_1 + 0x2fc) = *(float *)(param_1 + 8) * fVar2 * fVar1;
    *(float *)(param_1 + 0x2ec) =
         -(fVar2 * *(float *)(param_1 + 8) * fVar1 -
          ((*(float *)(param_1 + 0x360) + fVar2) - *(float *)(param_1 + 0x134)));
  }
  if ((float)((double)CONCAT44(0x43300000,(uint)DAT_8049908c) - DOUBLE_80572d88) < FLOAT_80572ca0) {
    *(undefined4 *)(param_1 + 0x3a0) = 0;
  }
  else {
    fVar1 = FLOAT_80572d84 / FLOAT_80572d84;
    *(undefined4 *)(param_1 + 0x388) = *(undefined4 *)(param_1 + 0x400);
    fVar1 = *(float *)(param_1 + 0x3fc) * fVar1;
    *(undefined4 *)(param_1 + 0x380) = *(undefined4 *)(param_1 + 0x3f4);
    *(undefined4 *)(param_1 + 0x3a0) = 1;
    *(float *)(param_1 + 0x38c) = *(float *)(param_1 + 8) * fVar1;
    *(float *)(param_1 + 0x37c) =
         -(*(float *)(param_1 + 8) * fVar1 -
          ((*(float *)(param_1 + 0x3f0) + *(float *)(param_1 + 0x3fc)) - *(float *)(param_1 + 0x1c4)
          ));
  }
  iVar5 = 0;
  *(undefined4 *)(param_1 + 0x280) = 1;
  iVar4 = 0;
  *(undefined4 *)(param_1 + 0x430) = 1;
  *(undefined4 *)(param_1 + 0x3a0) = 0;
  do {
    FUN_8005250c(param_1 + iVar5 + 600);
    iVar4 = iVar4 + 1;
    iVar5 = iVar5 + 0x90;
  } while (iVar4 < 4);
  FUN_800bb4c4(param_1);
  return;
}



// ===== 800bb2b4 FUN_800bb2b4 =====

void FUN_800bb2b4(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int param_9)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  int local_18 [4];
  
  if ((DAT_80571140 != 0) &&
     ((*(int *)(param_9 + 0x498) != *(int *)(DAT_80571140 + 0x1bc) ||
      (*(int *)(param_9 + 0x49c) != iRam80571144)))) {
    if (*(int *)(param_9 + 0x47c) != -1) {
      *(undefined4 *)(param_9 + 0x430) = 0;
      param_1 = FUN_8004bc54(*(int *)(param_9 + 0x47c));
      *(undefined4 *)(param_9 + 0x47c) = 0xffffffff;
    }
    local_18[0] = *(int *)(DAT_80571140 + 0x1bc);
    *(int *)(param_9 + 0x498) = local_18[0];
    *(int *)(param_9 + 0x49c) = iRam80571144;
    iVar1 = FUN_801496d4(local_18);
    piVar2 = (int *)FUN_800545e4();
    iVar1 = FUN_80050dd4(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,piVar2,
                         iVar1,1,0,0xffffffff);
    iVar3 = FUN_80045be0(iVar1);
    iVar3 = FUN_8004bf2c(iVar3,0);
    *(int *)(param_9 + 0x47c) = iVar3;
    *(int *)(param_9 + 0x420) = iVar3;
    *(undefined4 *)(param_9 + 0x430) = 0;
    piVar2 = (int *)FUN_800545e4();
    if (piVar2[4] == 0) {
      if (piVar2[8] == 0) {
        FUN_80040e98(*piVar2,iVar1);
      }
      else {
        FUN_80094ec0((int)(piVar2 + 9),iVar1);
      }
    }
    else {
      FUN_80040e98(*piVar2,iVar1);
    }
  }
  return;
}



// ===== 800bb3f8 FUN_800bb3f8 =====

void FUN_800bb3f8(int param_1)

{
  uint uVar1;
  
  uVar1 = DAT_80499094;
  if ((DAT_80499094 & 1) != 0) {
    FUN_8005250c(param_1 + 0xc20);
    *(undefined4 *)(param_1 + 0xc48) = 1;
  }
  if ((uVar1 & 2) != 0) {
    FUN_8005250c(param_1 + 0xcb0);
    *(undefined4 *)(param_1 + 0xcd8) = 1;
  }
  if ((uVar1 & 0x10) != 0) {
    FUN_8005250c(param_1 + 0xd40);
    *(undefined4 *)(param_1 + 0xd68) = 1;
  }
  if ((uVar1 & 8) != 0) {
    FUN_8005250c(param_1 + 0xdd0);
    *(undefined4 *)(param_1 + 0xdf8) = 1;
  }
  if ((uVar1 & 4) != 0) {
    FUN_8005250c(param_1 + 0xe60);
    *(undefined4 *)(param_1 + 0xe88) = 1;
  }
  if ((uVar1 & 0x40) != 0) {
    FUN_8005250c(param_1 + 0xef0);
    *(undefined4 *)(param_1 + 0xf18) = 1;
  }
  return;
}



// ===== 800bb4c4 FUN_800bb4c4 =====

void FUN_800bb4c4(int param_1)

{
  uint uVar1;
  int iVar2;
  
  iVar2 = DAT_80571140;
  uVar1 = FUN_800b1048(DAT_80571140,0);
  if (uVar1 != 0) {
    FUN_8005250c(param_1 + 0xf80);
    *(undefined4 *)(param_1 + 0xfa8) = 1;
  }
  uVar1 = FUN_800b1048(iVar2,1);
  if (uVar1 != 0) {
    FUN_8005250c(param_1 + 0x1010);
    *(undefined4 *)(param_1 + 0x1038) = 1;
  }
  uVar1 = FUN_800b1048(iVar2,2);
  if (uVar1 != 0) {
    FUN_8005250c(param_1 + 0x10a0);
    *(undefined4 *)(param_1 + 0x10c8) = 1;
  }
  uVar1 = FUN_800b1048(iVar2,4);
  if (uVar1 != 0) {
    FUN_8005250c(param_1 + 0x1130);
    *(undefined4 *)(param_1 + 0x1158) = 1;
  }
  uVar1 = FUN_800b1048(iVar2,5);
  if (uVar1 != 0) {
    FUN_8005250c(param_1 + 0x11c0);
    *(undefined4 *)(param_1 + 0x11e8) = 1;
  }
  iVar2 = FUN_800b3880();
  if (iVar2 != 0) {
    FUN_8005250c(param_1 + 0x1250);
    *(undefined4 *)(param_1 + 0x1278) = 1;
  }
  return;
}



// ===== 800bb5cc FUN_800bb5cc =====

/* WARNING: Removing unreachable block (ram,0x800bb840) */
/* WARNING: Removing unreachable block (ram,0x800bb838) */
/* WARNING: Removing unreachable block (ram,0x800bb830) */
/* WARNING: Removing unreachable block (ram,0x800bb5ec) */
/* WARNING: Removing unreachable block (ram,0x800bb5e4) */
/* WARNING: Removing unreachable block (ram,0x800bb5dc) */

void FUN_800bb5cc(int param_1)

{
  int iVar1;
  uint uVar2;
  double dVar3;
  double dVar4;
  double dVar5;
  undefined1 local_56;
  undefined8 local_40;
  
  uVar2 = (uint)DAT_80499088 + DAT_8049e14c;
  if ((int)uVar2 < 1) {
    uVar2 = 0;
  }
  if (0xfffe < (int)uVar2) {
    uVar2 = 0xffff;
  }
  if ((int)uVar2 < 1) {
    uVar2 = 100;
  }
  local_40 = (double)CONCAT44(0x43300000,DAT_805711d8);
  dVar4 = (double)((float)((double)CONCAT44(0x43300000,(uint)DAT_8049908a) - DOUBLE_80572d88) /
                  (float)((double)CONCAT44(0x43300000,uVar2 & 0xffff) - DOUBLE_80572d88));
  dVar3 = FUN_80262704((double)(FLOAT_80572d90 * (float)(local_40 - DOUBLE_80572d88)));
  dVar5 = (double)(float)dVar3;
  dVar3 = (double)FLOAT_80572d94;
  if (DOUBLE_80572da0 <= DOUBLE_80572d98 * dVar4) {
    DAT_805711d8 = 0;
    local_56 = 0xff;
  }
  else {
    iVar1 = FUN_802558e4(-(DOUBLE_80572da8 * dVar4 - DOUBLE_80572da8));
    DAT_805711d8 = DAT_805711d8 + iVar1;
    local_56 = (undefined1)
               (int)(dVar3 * (double)(float)((double)FLOAT_80572ca0 + dVar5) +
                    (double)FLOAT_80572cbc);
  }
  *(undefined1 *)(param_1 + 100) = 0xff;
  *(undefined1 *)(param_1 + 0x65) = local_56;
  *(undefined1 *)(param_1 + 0x66) = local_56;
  *(undefined1 *)(param_1 + 0x67) = 0xff;
  *(undefined1 *)(param_1 + 0x68) = 0xff;
  *(undefined1 *)(param_1 + 0x69) = local_56;
  *(undefined1 *)(param_1 + 0x6a) = local_56;
  *(undefined1 *)(param_1 + 0x6b) = 0xff;
  *(undefined1 *)(param_1 + 0x6c) = 0xff;
  *(undefined1 *)(param_1 + 0x6d) = local_56;
  *(undefined1 *)(param_1 + 0x6e) = local_56;
  *(undefined1 *)(param_1 + 0x6f) = 0xff;
  *(undefined1 *)(param_1 + 0x70) = 0xff;
  *(undefined1 *)(param_1 + 0x71) = local_56;
  *(undefined1 *)(param_1 + 0x72) = local_56;
  *(undefined1 *)(param_1 + 0x73) = 0xff;
  *(undefined1 *)(param_1 + 0x214) = 0xff;
  *(undefined1 *)(param_1 + 0x215) = local_56;
  *(undefined1 *)(param_1 + 0x216) = local_56;
  *(undefined1 *)(param_1 + 0x217) = 0xff;
  *(undefined1 *)(param_1 + 0x218) = 0xff;
  *(undefined1 *)(param_1 + 0x219) = local_56;
  *(undefined1 *)(param_1 + 0x21a) = local_56;
  *(undefined1 *)(param_1 + 0x21b) = 0xff;
  *(undefined1 *)(param_1 + 0x21c) = 0xff;
  *(undefined1 *)(param_1 + 0x21d) = local_56;
  *(undefined1 *)(param_1 + 0x21e) = local_56;
  *(undefined1 *)(param_1 + 0x21f) = 0xff;
  *(undefined1 *)(param_1 + 0x220) = 0xff;
  *(undefined1 *)(param_1 + 0x221) = local_56;
  *(undefined1 *)(param_1 + 0x222) = local_56;
  *(undefined1 *)(param_1 + 0x223) = 0xff;
  *(undefined1 *)(param_1 + 0xf4) = 0xff;
  *(undefined1 *)(param_1 + 0xf5) = local_56;
  *(undefined1 *)(param_1 + 0xf6) = local_56;
  *(undefined1 *)(param_1 + 0xf7) = 0xff;
  *(undefined1 *)(param_1 + 0xf8) = 0xff;
  *(undefined1 *)(param_1 + 0xf9) = local_56;
  *(undefined1 *)(param_1 + 0xfa) = local_56;
  *(undefined1 *)(param_1 + 0xfb) = 0xff;
  *(undefined1 *)(param_1 + 0xfc) = 0xff;
  *(undefined1 *)(param_1 + 0xfd) = local_56;
  *(undefined1 *)(param_1 + 0xfe) = local_56;
  *(undefined1 *)(param_1 + 0xff) = 0xff;
  *(undefined1 *)(param_1 + 0x100) = 0xff;
  *(undefined1 *)(param_1 + 0x101) = local_56;
  *(undefined1 *)(param_1 + 0x102) = local_56;
  *(undefined1 *)(param_1 + 0x103) = 0xff;
  *(undefined1 *)(param_1 + 0x184) = 0xff;
  *(undefined1 *)(param_1 + 0x185) = local_56;
  *(undefined1 *)(param_1 + 0x186) = local_56;
  *(undefined1 *)(param_1 + 0x187) = 0xff;
  *(undefined1 *)(param_1 + 0x188) = 0xff;
  *(undefined1 *)(param_1 + 0x189) = local_56;
  *(undefined1 *)(param_1 + 0x18a) = local_56;
  *(undefined1 *)(param_1 + 0x18b) = 0xff;
  *(undefined1 *)(param_1 + 0x18c) = 0xff;
  *(undefined1 *)(param_1 + 0x18d) = local_56;
  *(undefined1 *)(param_1 + 0x18e) = local_56;
  *(undefined1 *)(param_1 + 399) = 0xff;
  *(undefined1 *)(param_1 + 400) = 0xff;
  *(undefined1 *)(param_1 + 0x191) = local_56;
  *(undefined1 *)(param_1 + 0x192) = local_56;
  *(undefined1 *)(param_1 + 0x193) = 0xff;
  return;
}



// ===== 800bb85c FUN_800bb85c =====

/* WARNING: Removing unreachable block (ram,0x800bbc14) */
/* WARNING: Removing unreachable block (ram,0x800bbc0c) */
/* WARNING: Removing unreachable block (ram,0x800bbc04) */
/* WARNING: Removing unreachable block (ram,0x800bbbfc) */
/* WARNING: Removing unreachable block (ram,0x800bbbf4) */
/* WARNING: Removing unreachable block (ram,0x800bbbec) */
/* WARNING: Removing unreachable block (ram,0x800bbbe4) */
/* WARNING: Removing unreachable block (ram,0x800bbbdc) */
/* WARNING: Removing unreachable block (ram,0x800bbbd4) */
/* WARNING: Removing unreachable block (ram,0x800bbbcc) */
/* WARNING: Removing unreachable block (ram,0x800bbbc4) */
/* WARNING: Removing unreachable block (ram,0x800bb8bc) */
/* WARNING: Removing unreachable block (ram,0x800bb8b4) */
/* WARNING: Removing unreachable block (ram,0x800bb8ac) */
/* WARNING: Removing unreachable block (ram,0x800bb8a4) */
/* WARNING: Removing unreachable block (ram,0x800bb89c) */
/* WARNING: Removing unreachable block (ram,0x800bb894) */
/* WARNING: Removing unreachable block (ram,0x800bb88c) */
/* WARNING: Removing unreachable block (ram,0x800bb884) */
/* WARNING: Removing unreachable block (ram,0x800bb87c) */
/* WARNING: Removing unreachable block (ram,0x800bb874) */
/* WARNING: Removing unreachable block (ram,0x800bb86c) */

void FUN_800bb85c(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  int *piVar7;
  undefined8 extraout_f1;
  undefined8 uVar8;
  double dVar9;
  double dVar10;
  double dVar11;
  double dVar12;
  double dVar13;
  double dVar14;
  double dVar15;
  double dVar16;
  double dVar17;
  double dVar18;
  double dVar19;
  double dVar20;
  
  iVar1 = FUN_802559f4();
  uVar8 = extraout_f1;
  piVar2 = (int *)FUN_800545e4();
  iVar3 = FUN_80050dd4(uVar8,param_2,param_3,param_4,param_5,param_6,param_7,param_8,piVar2,0x55e,1,
                       0,0xffffffff);
  iVar4 = FUN_80045be0(iVar3);
  iVar4 = FUN_8004bf2c(iVar4,0);
  *(int *)(iVar1 + 0x800) = iVar4;
  (**(code **)(*(int *)(iVar1 + 0x78c) + 0xc))(iVar1 + 0x78c);
  dVar11 = (double)FLOAT_80572db8;
  dVar10 = (double)FLOAT_80572db4;
  dVar12 = dVar11;
  (**(code **)(*(int *)(iVar1 + 0x78c) + 0x1c))((double)FLOAT_80572db0,iVar1 + 0x78c);
  *(undefined4 *)(iVar1 + 0x7b4) = 0;
  *(undefined4 *)(iVar1 + 0x7a4) = *(undefined4 *)(iVar1 + 0x800);
  piVar2 = (int *)FUN_800545e4();
  if (piVar2[4] == 0) {
    if (piVar2[8] == 0) {
      uVar8 = FUN_80040e98(*piVar2,iVar3);
    }
    else {
      uVar8 = FUN_80094ec0((int)(piVar2 + 9),iVar3);
    }
  }
  else {
    uVar8 = FUN_80040e98(*piVar2,iVar3);
  }
  piVar2 = (int *)FUN_800545e4();
  iVar5 = FUN_80050dd4(uVar8,dVar10,dVar11,dVar12,param_5,param_6,param_7,param_8,piVar2,0x66c,1,0,
                       0xffffffff);
  iVar3 = FUN_80045be0(iVar5);
  iVar3 = FUN_8004bf2c(iVar3,0);
  *(int *)(iVar1 + 0x788) = iVar3;
  dVar13 = (double)FLOAT_80572d34;
  piVar7 = (int *)(iVar1 + 0x830);
  dVar14 = (double)FLOAT_80572cf0;
  piVar2 = (int *)(iVar1 + 0x8a4);
  dVar15 = (double)FLOAT_80572dbc;
  uVar6 = 0;
  dVar16 = (double)FLOAT_80572d3c;
  dVar17 = (double)FLOAT_80572d38;
  dVar18 = (double)FLOAT_80572ca0;
  dVar19 = (double)FLOAT_80572d28;
  dVar20 = (double)FLOAT_80572d24;
  dVar10 = (double)FLOAT_80572d30;
  dVar11 = (double)FLOAT_80572dc0;
  iVar3 = iVar1;
  iVar4 = iVar1;
  dVar12 = DOUBLE_80572d08;
  do {
    *(undefined4 *)(iVar4 + 0x81c) = 0;
    dVar9 = FUN_80262b10((double)(float)(dVar13 * (double)(float)((double)CONCAT44(0x43300000,
                                                                                   uVar6 ^ 
                                                  0x80000000) - dVar12)));
    *(float *)(iVar4 + 0x820) = (float)(dVar14 * (double)(float)dVar9 + dVar15);
    dVar9 = FUN_80262704((double)(float)(dVar13 * (double)(float)((double)CONCAT44(0x43300000,
                                                                                   uVar6 ^ 
                                                  0x80000000) - dVar12)));
    *(float *)(iVar4 + 0x824) = (float)(dVar16 * (double)(float)dVar9 + dVar17);
    *(float *)(iVar4 + 0x82c) =
         (float)(dVar18 - (double)*(float *)(iVar1 + 8)) *
         (float)(dVar19 - (double)*(float *)(iVar4 + 0x820));
    (**(code **)(*piVar7 + 0xc))(piVar7);
    *(undefined4 *)(iVar4 + 0x88c) = 1;
    (**(code **)(*piVar7 + 0x1c))
              ((double)((float)(dVar20 * (double)*(float *)(iVar1 + 8) +
                               (double)*(float *)(iVar4 + 0x820)) + *(float *)(iVar4 + 0x82c)),
               (double)*(float *)(iVar4 + 0x824),
               (double)(float)(dVar10 * (double)*(float *)(iVar1 + 8)),(double)FLOAT_80572ce4,piVar7
              );
    *(undefined4 *)(iVar4 + 0x848) = *(undefined4 *)(iVar1 + 0x788);
    *(float *)(iVar4 + 0x83c) = (float)dVar11;
    *(undefined4 *)(iVar4 + 0x858) = 0;
    (**(code **)(*piVar2 + 0xc))(piVar2);
    *(undefined4 *)(iVar4 + 0x900) = 1;
    dVar9 = (double)*(float *)(iVar1 + 8);
    (**(code **)(*piVar2 + 0x1c))
              (-(double)(float)(dVar10 * dVar9 -
                               (double)((float)(dVar20 * dVar9 + (double)*(float *)(iVar4 + 0x820))
                                       + *(float *)(iVar4 + 0x82c))),
               (double)*(float *)(iVar4 + 0x824),(double)(float)(dVar10 * dVar9),
               (double)FLOAT_80572ce4,piVar2);
    uVar6 = uVar6 + 1;
    piVar7 = piVar7 + 0x3f;
    *(undefined4 *)(iVar4 + 0x8bc) = *(undefined4 *)(iVar1 + 0x788);
    piVar2 = piVar2 + 0x3f;
    *(float *)(iVar4 + 0x8b0) = (float)dVar11;
    *(undefined4 *)(iVar4 + 0x8cc) = 0;
    iVar4 = iVar4 + 0xfc;
    *(undefined4 *)(iVar3 + 0xc0c) = 0x2e8;
    iVar3 = iVar3 + 4;
  } while ((int)uVar6 < 4);
  piVar2 = (int *)FUN_800545e4();
  if (piVar2[4] == 0) {
    if (piVar2[8] == 0) {
      FUN_80040e98(*piVar2,iVar5);
    }
    else {
      FUN_80094ec0((int)(piVar2 + 9),iVar5);
    }
  }
  else {
    FUN_80040e98(*piVar2,iVar5);
  }
  *(float *)(iVar1 + 0xc1c) = FLOAT_80572dc4;
  FUN_80255a40();
  return;
}



// ===== 800bbc34 FUN_800bbc34 =====

/* WARNING: Removing unreachable block (ram,0x800bc138) */
/* WARNING: Removing unreachable block (ram,0x800bc130) */
/* WARNING: Removing unreachable block (ram,0x800bbc4c) */
/* WARNING: Removing unreachable block (ram,0x800bbc44) */

void FUN_800bbc34(void)

{
  float fVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  uint uVar4;
  int iVar5;
  int *piVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  undefined1 uVar16;
  double dVar17;
  double dVar18;
  double in_f30;
  double in_f31;
  double dVar19;
  double in_ps30_1;
  double in_ps31_1;
  float local_a8;
  undefined4 local_a4;
  undefined4 local_a0;
  float local_9c;
  float local_98;
  undefined4 local_94;
  float local_90;
  float local_8c;
  float local_88;
  longlong local_80;
  longlong local_78;
  float local_18;
  float fStack_14;
  float local_8;
  float fStack_4;
  
  local_8 = (float)in_f31;
  fStack_4 = (float)in_ps31_1;
  local_18 = (float)in_f30;
  fStack_14 = (float)in_ps30_1;
  iVar5 = FUN_802559d8();
  FUN_800bc158();
  FUN_8005250c(iVar5 + 0x78c);
  fVar1 = *(float *)(iVar5 + 0x1db4);
  local_78 = (longlong)(int)*(float *)(iVar5 + 0xc1c);
  iVar12 = 0;
  local_80 = (longlong)(int)fVar1;
  *(undefined4 *)(iVar5 + 0x7b4) = 1;
  dVar19 = (double)FLOAT_80572d90;
  iVar14 = iVar5 + 0x830;
  iVar13 = iVar5 + 0x8a4;
  *(char *)(iVar5 + 0x7b8) = (char)(int)*(float *)(iVar5 + 0xc1c);
  iVar11 = 0;
  iVar15 = iVar5;
  dVar18 = DOUBLE_80572dd0;
  do {
    iVar10 = *(int *)(iVar15 + 0x81c);
    uVar16 = (undefined1)(int)fVar1;
    if ((iVar10 == 0) || (*(short *)((int)&DAT_80499330 + iVar11) != 0x2e8)) {
      if ((iVar10 == 0) && (*(ushort *)((int)&DAT_80499330 + iVar11) != 0x2e8)) {
        iVar10 = FUN_800bede4(-0x7fb8d0b8,(uint)*(ushort *)((int)&DAT_80499330 + iVar11));
        piVar6 = (int *)FUN_800545e4();
        if (piVar6[4] == 0) {
          if (piVar6[8] == 0) {
            piVar6 = (int *)FUN_80040cd8(*piVar6,0x48,piVar6[3],piVar6 + 6);
          }
          else {
            piVar6 = (int *)FUN_80094e80((int)(piVar6 + 9),0x20,0x48);
          }
        }
        else {
          piVar6 = (int *)FUN_80040db8(*piVar6,0x48,piVar6[3],piVar6 + 6);
        }
        if (piVar6 != (int *)0x0) {
          FUN_800514a0(piVar6,iVar10);
        }
        *(int **)(iVar15 + 0x81c) = piVar6;
        dVar17 = (double)FLOAT_80572dc8;
        uVar4 = (uint)*(ushort *)((int)&DAT_80499330 + iVar11);
        local_9c = (float)(&DAT_804a1a18)[uVar4 * 0xd];
        fVar9 = (float)(&DAT_804a1a24)[uVar4 * 0xd];
        fVar8 = (float)(&DAT_804a1a28)[uVar4 * 0xd];
        fVar7 = (float)(&DAT_804a1a2c)[uVar4 * 0xd];
        local_98 = (float)(&DAT_804a1a1c)[uVar4 * 0xd];
        local_94 = (&DAT_804a1a20)[uVar4 * 0xd];
        *(float *)(iVar15 + 0x820) = *(float *)(iVar15 + 0x820) + local_9c;
        *(float *)(iVar15 + 0x824) = *(float *)(iVar15 + 0x824) + local_98;
        *(undefined4 *)(iVar15 + 0x828) = local_94;
        local_90 = (float)(dVar19 * (double)fVar9);
        uVar4 = (uint)*(ushort *)((int)&DAT_80499330 + iVar11);
        local_8c = (float)(dVar19 * (double)fVar8);
        local_a8 = (float)(&DAT_804a1a30)[uVar4 * 0xd];
        local_88 = (float)(dVar19 * (double)fVar7);
        local_a4 = (&DAT_804a1a34)[uVar4 * 0xd];
        local_a0 = (&DAT_804a1a38)[uVar4 * 0xd];
        FUN_802343c8(dVar17,&local_a8,&local_a8);
        iVar10 = *(int *)(iVar15 + 0x81c);
        *(float *)(iVar10 + 0x1c) = local_a8;
        *(undefined4 *)(iVar10 + 0x20) = local_a4;
        *(undefined4 *)(iVar10 + 0x24) = local_a0;
        iVar10 = *(int *)(iVar15 + 0x81c);
        *(float *)(iVar10 + 0x10) = local_90;
        *(float *)(iVar10 + 0x14) = local_8c;
        *(float *)(iVar10 + 0x18) = local_88;
        uVar2 = *(undefined4 *)(iVar15 + 0x828);
        uVar3 = *(undefined4 *)(iVar15 + 0x824);
        iVar10 = *(int *)(iVar15 + 0x81c);
        *(float *)(iVar10 + 4) = *(float *)(iVar15 + 0x820) + *(float *)(iVar15 + 0x82c);
        *(undefined4 *)(iVar10 + 8) = uVar3;
        *(undefined4 *)(iVar10 + 0xc) = uVar2;
        *(float *)(*(int *)(iVar15 + 0x81c) + 0x40) =
             (float)((double)*(float *)(iVar5 + 0xc1c) / dVar18);
        *(undefined1 *)(iVar15 + 0x87c) = 0xff;
        *(undefined1 *)(iVar15 + 0x87d) = 0xff;
        *(undefined1 *)(iVar15 + 0x87e) = 0xff;
        *(undefined1 *)(iVar15 + 0x87f) = uVar16;
        *(undefined1 *)(iVar15 + 0x880) = 0xff;
        *(undefined1 *)(iVar15 + 0x881) = 0xff;
        *(undefined1 *)(iVar15 + 0x882) = 0xff;
        *(undefined1 *)(iVar15 + 0x883) = uVar16;
        *(undefined1 *)(iVar15 + 0x884) = 0xff;
        *(undefined1 *)(iVar15 + 0x885) = 0xff;
        *(undefined1 *)(iVar15 + 0x886) = 0xff;
        *(undefined1 *)(iVar15 + 0x887) = uVar16;
        *(undefined1 *)(iVar15 + 0x888) = 0xff;
        *(undefined1 *)(iVar15 + 0x889) = 0xff;
        *(undefined1 *)(iVar15 + 0x88a) = 0xff;
        *(undefined1 *)(iVar15 + 0x88b) = uVar16;
        *(undefined1 *)(iVar15 + 0x8f0) = 0xff;
        *(undefined1 *)(iVar15 + 0x8f1) = 0xff;
        *(undefined1 *)(iVar15 + 0x8f2) = 0xff;
        *(undefined1 *)(iVar15 + 0x8f3) = uVar16;
        *(undefined1 *)(iVar15 + 0x8f4) = 0xff;
        *(undefined1 *)(iVar15 + 0x8f5) = 0xff;
        *(undefined1 *)(iVar15 + 0x8f6) = 0xff;
        *(undefined1 *)(iVar15 + 0x8f7) = uVar16;
        *(undefined1 *)(iVar15 + 0x8f8) = 0xff;
        *(undefined1 *)(iVar15 + 0x8f9) = 0xff;
        *(undefined1 *)(iVar15 + 0x8fa) = 0xff;
        *(undefined1 *)(iVar15 + 0x8fb) = uVar16;
        *(undefined1 *)(iVar15 + 0x8fc) = 0xff;
        *(undefined1 *)(iVar15 + 0x8fd) = 0xff;
        *(undefined1 *)(iVar15 + 0x8fe) = 0xff;
        *(undefined1 *)(iVar15 + 0x8ff) = uVar16;
      }
    }
    else {
      piVar6 = (int *)FUN_800545e4();
      if (piVar6[4] == 0) {
        if (piVar6[8] == 0) {
          FUN_80040e98(*piVar6,iVar10);
        }
        else {
          FUN_80094ec0((int)(piVar6 + 9),iVar10);
        }
      }
      else {
        FUN_80040e98(*piVar6,iVar10);
      }
      *(undefined4 *)(iVar15 + 0x81c) = 0;
    }
    if ((*(int *)(iVar15 + 0x81c) != 0) && (*(int *)(iVar5 + 0x10) == 0)) {
      FUN_8007b03c(&DAT_803cb934,*(int *)(iVar15 + 0x81c));
      FUN_800bac2c(iVar5,iVar14,(byte)(&DAT_80499332)[iVar11] % 10);
      FUN_8005250c(iVar14);
      *(undefined4 *)(iVar15 + 0x858) = 1;
      FUN_800bac2c(iVar5,iVar13,(byte)(&DAT_80499332)[iVar11] / 10);
      if (9 < (byte)(&DAT_80499332)[iVar11]) {
        FUN_8005250c(iVar13);
        *(undefined4 *)(iVar15 + 0x8cc) = 1;
      }
      *(float *)(*(int *)(iVar15 + 0x81c) + 0x40) =
           (float)((double)*(float *)(iVar5 + 0xc1c) / dVar18);
      *(undefined1 *)(iVar15 + 0x87c) = 0xff;
      *(undefined1 *)(iVar15 + 0x87d) = 0xff;
      *(undefined1 *)(iVar15 + 0x87e) = 0xff;
      *(undefined1 *)(iVar15 + 0x87f) = uVar16;
      *(undefined1 *)(iVar15 + 0x880) = 0xff;
      *(undefined1 *)(iVar15 + 0x881) = 0xff;
      *(undefined1 *)(iVar15 + 0x882) = 0xff;
      *(undefined1 *)(iVar15 + 0x883) = uVar16;
      *(undefined1 *)(iVar15 + 0x884) = 0xff;
      *(undefined1 *)(iVar15 + 0x885) = 0xff;
      *(undefined1 *)(iVar15 + 0x886) = 0xff;
      *(undefined1 *)(iVar15 + 0x887) = uVar16;
      *(undefined1 *)(iVar15 + 0x888) = 0xff;
      *(undefined1 *)(iVar15 + 0x889) = 0xff;
      *(undefined1 *)(iVar15 + 0x88a) = 0xff;
      *(undefined1 *)(iVar15 + 0x88b) = uVar16;
      *(undefined1 *)(iVar15 + 0x8f0) = 0xff;
      *(undefined1 *)(iVar15 + 0x8f1) = 0xff;
      *(undefined1 *)(iVar15 + 0x8f2) = 0xff;
      *(undefined1 *)(iVar15 + 0x8f3) = uVar16;
      *(undefined1 *)(iVar15 + 0x8f4) = 0xff;
      *(undefined1 *)(iVar15 + 0x8f5) = 0xff;
      *(undefined1 *)(iVar15 + 0x8f6) = 0xff;
      *(undefined1 *)(iVar15 + 0x8f7) = uVar16;
      *(undefined1 *)(iVar15 + 0x8f8) = 0xff;
      *(undefined1 *)(iVar15 + 0x8f9) = 0xff;
      *(undefined1 *)(iVar15 + 0x8fa) = 0xff;
      *(undefined1 *)(iVar15 + 0x8fb) = uVar16;
      *(undefined1 *)(iVar15 + 0x8fc) = 0xff;
      *(undefined1 *)(iVar15 + 0x8fd) = 0xff;
      *(undefined1 *)(iVar15 + 0x8fe) = 0xff;
      *(undefined1 *)(iVar15 + 0x8ff) = uVar16;
    }
    iVar12 = iVar12 + 1;
    iVar14 = iVar14 + 0xfc;
    iVar13 = iVar13 + 0xfc;
    iVar11 = iVar11 + 4;
    iVar15 = iVar15 + 0xfc;
  } while (iVar12 < 4);
  iVar15 = FUN_80059e38();
  if (iVar15 != 0) {
    dVar18 = DOUBLE_80572dd8 + (double)*(float *)(iVar5 + 0xc1c);
    if (DOUBLE_80572dd0 <= dVar18) {
      *(float *)(iVar5 + 0xc1c) = FLOAT_80572dc4;
    }
    else {
      *(float *)(iVar5 + 0xc1c) = (float)dVar18;
    }
  }
  FUN_80255a24();
  return;
}



// ===== 800bc158 FUN_800bc158 =====

/* WARNING: Removing unreachable block (ram,0x800bc528) */
/* WARNING: Removing unreachable block (ram,0x800bc520) */
/* WARNING: Removing unreachable block (ram,0x800bc518) */
/* WARNING: Removing unreachable block (ram,0x800bc510) */
/* WARNING: Removing unreachable block (ram,0x800bc508) */
/* WARNING: Removing unreachable block (ram,0x800bc500) */
/* WARNING: Removing unreachable block (ram,0x800bc4f8) */
/* WARNING: Removing unreachable block (ram,0x800bc4f0) */
/* WARNING: Removing unreachable block (ram,0x800bc4e8) */
/* WARNING: Removing unreachable block (ram,0x800bc1a8) */
/* WARNING: Removing unreachable block (ram,0x800bc1a0) */
/* WARNING: Removing unreachable block (ram,0x800bc198) */
/* WARNING: Removing unreachable block (ram,0x800bc190) */
/* WARNING: Removing unreachable block (ram,0x800bc188) */
/* WARNING: Removing unreachable block (ram,0x800bc180) */
/* WARNING: Removing unreachable block (ram,0x800bc178) */
/* WARNING: Removing unreachable block (ram,0x800bc170) */
/* WARNING: Removing unreachable block (ram,0x800bc168) */

void FUN_800bc158(void)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  int *piVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  int iVar9;
  int iVar10;
  double dVar11;
  double dVar12;
  double in_f23;
  double dVar13;
  double in_f24;
  double dVar14;
  double in_f25;
  double dVar15;
  double in_f26;
  double dVar16;
  double in_f27;
  double dVar17;
  double in_f28;
  double dVar18;
  double in_f29;
  double dVar19;
  double in_f30;
  double dVar20;
  double in_f31;
  double dVar21;
  double in_ps23_1;
  double in_ps24_1;
  double in_ps25_1;
  double in_ps26_1;
  double in_ps27_1;
  double in_ps28_1;
  double in_ps29_1;
  double in_ps30_1;
  double in_ps31_1;
  float local_f8;
  undefined4 local_f4;
  undefined4 local_f0;
  float local_ec;
  float local_e8;
  undefined4 local_e4;
  float local_e0;
  float local_dc;
  float local_d8;
  undefined4 local_d0;
  uint uStack_cc;
  undefined4 local_c8;
  uint uStack_c4;
  float local_88;
  float fStack_84;
  float local_78;
  float fStack_74;
  float local_68;
  float fStack_64;
  float local_58;
  float fStack_54;
  float local_48;
  float fStack_44;
  float local_38;
  float fStack_34;
  float local_28;
  float fStack_24;
  float local_18;
  float fStack_14;
  float local_8;
  float fStack_4;
  
  local_8 = (float)in_f31;
  fStack_4 = (float)in_ps31_1;
  local_18 = (float)in_f30;
  fStack_14 = (float)in_ps30_1;
  local_28 = (float)in_f29;
  fStack_24 = (float)in_ps29_1;
  local_38 = (float)in_f28;
  fStack_34 = (float)in_ps28_1;
  local_48 = (float)in_f27;
  fStack_44 = (float)in_ps27_1;
  local_58 = (float)in_f26;
  fStack_54 = (float)in_ps26_1;
  local_68 = (float)in_f25;
  fStack_64 = (float)in_ps25_1;
  local_78 = (float)in_f24;
  fStack_74 = (float)in_ps24_1;
  local_88 = (float)in_f23;
  fStack_84 = (float)in_ps23_1;
  iVar3 = FUN_802559f0();
  uVar8 = 0;
  dVar13 = (double)FLOAT_80572d90;
  dVar15 = (double)FLOAT_80572d34;
  dVar16 = (double)FLOAT_80572cf0;
  dVar17 = (double)FLOAT_80572de0;
  dVar18 = (double)FLOAT_80572d3c;
  iVar7 = 0;
  dVar19 = (double)FLOAT_80572d38;
  dVar20 = (double)FLOAT_80572ca0;
  dVar21 = (double)FLOAT_80572d28;
  iVar9 = iVar3;
  iVar10 = iVar3;
  dVar14 = DOUBLE_80572d08;
  do {
    if (*(uint *)(iVar10 + 0xc0c) != (uint)*(ushort *)((int)&DAT_80499330 + iVar7)) {
      *(uint *)(iVar10 + 0xc0c) = (uint)*(ushort *)((int)&DAT_80499330 + iVar7);
      if (*(int **)(iVar9 + 0x81c) != (int *)0x0) {
        iVar6 = **(int **)(iVar9 + 0x81c);
        if (iVar6 != 0) {
          FUN_800beee0(&DAT_80472f48,iVar6);
        }
        iVar6 = *(int *)(iVar9 + 0x81c);
        if (iVar6 != 0) {
          piVar4 = (int *)FUN_800545e4();
          if (piVar4[4] == 0) {
            if (piVar4[8] == 0) {
              FUN_80040e98(*piVar4,iVar6);
            }
            else {
              FUN_80094ec0((int)(piVar4 + 9),iVar6);
            }
          }
          else {
            FUN_80040e98(*piVar4,iVar6);
          }
        }
        *(undefined4 *)(iVar9 + 0x81c) = 0;
      }
      if (*(int *)(iVar10 + 0xc0c) != 0x2e8) {
        piVar4 = (int *)FUN_800545e4();
        if (piVar4[4] == 0) {
          if (piVar4[8] == 0) {
            piVar4 = (int *)FUN_80040cd8(*piVar4,0x48,piVar4[3],piVar4 + 6);
          }
          else {
            piVar4 = (int *)FUN_80094e80((int)(piVar4 + 9),0x20,0x48);
          }
        }
        else {
          piVar4 = (int *)FUN_80040db8(*piVar4,0x48,piVar4[3],piVar4 + 6);
        }
        if (piVar4 != (int *)0x0) {
          iVar6 = FUN_800bede4(-0x7fb8d0b8,*(int *)(iVar10 + 0xc0c));
          FUN_800514a0(piVar4,iVar6);
        }
        *(int **)(iVar9 + 0x81c) = piVar4;
        uStack_cc = uVar8 ^ 0x80000000;
        uVar5 = (uint)*(ushort *)((int)&DAT_80499330 + iVar7);
        local_d0 = 0x43300000;
        local_e0 = (float)(dVar13 * (double)(float)(&DAT_804a1a24)[uVar5 * 0xd]);
        local_dc = (float)(dVar13 * (double)(float)(&DAT_804a1a28)[uVar5 * 0xd]);
        local_d8 = (float)(dVar13 * (double)(float)(&DAT_804a1a2c)[uVar5 * 0xd]);
        dVar11 = FUN_80262b10((double)(float)(dVar15 * (double)(float)((double)CONCAT44(0x43300000,
                                                                                        uStack_cc) -
                                                                      dVar14)));
        uStack_c4 = uVar8 ^ 0x80000000;
        local_c8 = 0x43300000;
        *(float *)(iVar9 + 0x820) = (float)(dVar16 * (double)(float)dVar11 + dVar17);
        dVar11 = FUN_80262704((double)(float)(dVar15 * (double)(float)((double)CONCAT44(0x43300000,
                                                                                        uStack_c4) -
                                                                      dVar14)));
        dVar12 = (double)FLOAT_80572dc8;
        *(float *)(iVar9 + 0x824) = (float)(dVar18 * (double)(float)dVar11 + dVar19);
        *(float *)(iVar9 + 0x82c) =
             (float)(dVar20 - (double)*(float *)(iVar3 + 8)) *
             (float)(dVar21 - (double)*(float *)(iVar9 + 0x820));
        uVar5 = (uint)*(ushort *)((int)&DAT_80499330 + iVar7);
        local_ec = (float)(&DAT_804a1a18)[uVar5 * 0xd];
        local_e8 = (float)(&DAT_804a1a1c)[uVar5 * 0xd];
        local_e4 = (&DAT_804a1a20)[uVar5 * 0xd];
        *(float *)(iVar9 + 0x820) = *(float *)(iVar9 + 0x820) + local_ec;
        *(float *)(iVar9 + 0x824) = *(float *)(iVar9 + 0x824) + local_e8;
        *(undefined4 *)(iVar9 + 0x828) = local_e4;
        uVar5 = (uint)*(ushort *)((int)&DAT_80499330 + iVar7);
        local_f8 = (float)(&DAT_804a1a30)[uVar5 * 0xd];
        local_f4 = (&DAT_804a1a34)[uVar5 * 0xd];
        local_f0 = (&DAT_804a1a38)[uVar5 * 0xd];
        FUN_802343c8(dVar12,&local_f8,&local_f8);
        iVar6 = *(int *)(iVar9 + 0x81c);
        *(float *)(iVar6 + 0x1c) = local_f8;
        *(undefined4 *)(iVar6 + 0x20) = local_f4;
        *(undefined4 *)(iVar6 + 0x24) = local_f0;
        iVar6 = *(int *)(iVar9 + 0x81c);
        *(float *)(iVar6 + 0x10) = local_e0;
        *(float *)(iVar6 + 0x14) = local_dc;
        *(float *)(iVar6 + 0x18) = local_d8;
        uVar1 = *(undefined4 *)(iVar9 + 0x828);
        uVar2 = *(undefined4 *)(iVar9 + 0x824);
        iVar6 = *(int *)(iVar9 + 0x81c);
        *(float *)(iVar6 + 4) = *(float *)(iVar9 + 0x820) + *(float *)(iVar9 + 0x82c);
        *(undefined4 *)(iVar6 + 8) = uVar2;
        *(undefined4 *)(iVar6 + 0xc) = uVar1;
      }
    }
    uVar8 = uVar8 + 1;
    iVar9 = iVar9 + 0xfc;
    iVar7 = iVar7 + 4;
    iVar10 = iVar10 + 4;
  } while ((int)uVar8 < 4);
  FUN_80255a3c();
  return;
}



// ===== 800bc548 FUN_800bc548 =====

/* WARNING: Removing unreachable block (ram,0x800bc84c) */
/* WARNING: Removing unreachable block (ram,0x800bc844) */
/* WARNING: Removing unreachable block (ram,0x800bc83c) */
/* WARNING: Removing unreachable block (ram,0x800bc834) */
/* WARNING: Removing unreachable block (ram,0x800bc82c) */
/* WARNING: Removing unreachable block (ram,0x800bc824) */
/* WARNING: Removing unreachable block (ram,0x800bc580) */
/* WARNING: Removing unreachable block (ram,0x800bc578) */
/* WARNING: Removing unreachable block (ram,0x800bc570) */
/* WARNING: Removing unreachable block (ram,0x800bc568) */
/* WARNING: Removing unreachable block (ram,0x800bc560) */
/* WARNING: Removing unreachable block (ram,0x800bc558) */

void FUN_800bc548(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  float fVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  undefined8 extraout_f1;
  undefined8 uVar9;
  double dVar10;
  double dVar11;
  double dVar12;
  double dVar13;
  double dVar14;
  double dVar15;
  
  iVar2 = FUN_80255a04();
  uVar9 = extraout_f1;
  piVar3 = (int *)FUN_800545e4();
  iVar4 = FUN_80050dd4(uVar9,param_2,param_3,param_4,param_5,param_6,param_7,param_8,piVar3,0x573,1,
                       0,0xffffffff);
  iVar5 = FUN_80045be0(iVar4);
  iVar5 = FUN_8004bf2c(iVar5,0);
  *(int *)(iVar2 + 0x1354) = iVar5;
  piVar3 = (int *)(iVar2 + 0x12e0);
  iVar7 = 0;
  iVar5 = iVar2;
  do {
    (**(code **)(*piVar3 + 0xc))(piVar3);
    *(undefined4 *)(iVar5 + 0x133c) = 1;
    iVar6 = *(int *)(iVar2 + 0x1354);
    *(int *)(iVar5 + 0x12f8) = iVar6;
    if ((iVar6 != 0) && (iVar6 = FUN_8004c630(iVar6), iVar7 < iVar6)) {
      *(int *)(iVar5 + 0x12fc) = iVar7;
    }
    iVar7 = iVar7 + 1;
    *(undefined4 *)(iVar5 + 0x1308) = 0;
    piVar3 = piVar3 + 0x24;
    iVar5 = iVar5 + 0x90;
  } while (iVar7 < 2);
  (**(code **)(*(int *)(iVar2 + 0x12e0) + 0x1c))
            ((double)FLOAT_80572ce4,(double)FLOAT_80572de4,(double)FLOAT_80572cb0,
             (double)FLOAT_80572cb0,iVar2 + 0x12e0);
  (**(code **)(*(int *)(iVar2 + 0x1370) + 0x1c))
            ((double)FLOAT_80572ce4,(double)FLOAT_80572de8,(double)FLOAT_80572cb0,
             (double)FLOAT_80572dec,iVar2 + 0x1370);
  piVar3 = (int *)FUN_800545e4();
  if (piVar3[4] == 0) {
    if (piVar3[8] == 0) {
      FUN_80040e98(*piVar3,iVar4);
    }
    else {
      FUN_80094ec0((int)(piVar3 + 9),iVar4);
    }
  }
  else {
    FUN_80040e98(*piVar3,iVar4);
  }
  fVar1 = FLOAT_80572c98;
  *(undefined4 *)(iVar2 + 0x1364) = *(undefined4 *)(iVar2 + 0x12f4);
  dVar10 = DOUBLE_80572d08;
  *(undefined4 *)(iVar2 + 0x1368) = *(undefined4 *)(iVar2 + 0x12f0);
  dVar11 = (double)FLOAT_80572df4;
  piVar3 = (int *)(iVar2 + 0x1400);
  uVar8 = 0;
  dVar12 = (double)FLOAT_80572df0;
  *(undefined4 *)(iVar2 + 0x1358) = *(undefined4 *)(iVar2 + 0x12e4);
  dVar13 = (double)FLOAT_80572df8;
  dVar14 = (double)FLOAT_80572ce4;
  *(undefined4 *)(iVar2 + 0x135c) = *(undefined4 *)(iVar2 + 0x12e8);
  dVar15 = (double)FLOAT_80572dc0;
  *(float *)(iVar2 + 0x136c) = fVar1;
  *(undefined4 *)(iVar2 + 0x13f4) = *(undefined4 *)(iVar2 + 0x1384);
  *(undefined4 *)(iVar2 + 0x13f8) = *(undefined4 *)(iVar2 + 0x1380);
  *(undefined4 *)(iVar2 + 0x13e8) = *(undefined4 *)(iVar2 + 0x1374);
  *(undefined4 *)(iVar2 + 0x13ec) = *(undefined4 *)(iVar2 + 0x1378);
  *(float *)(iVar2 + 0x13fc) = fVar1;
  *(undefined1 *)(iVar2 + 0x13bc) = 0x68;
  *(undefined1 *)(iVar2 + 0x13bd) = 0xd0;
  *(undefined1 *)(iVar2 + 0x13be) = 0xf0;
  *(undefined1 *)(iVar2 + 0x13bf) = 0xff;
  *(undefined1 *)(iVar2 + 0x13c0) = 0x68;
  *(undefined1 *)(iVar2 + 0x13c1) = 0xd0;
  *(undefined1 *)(iVar2 + 0x13c2) = 0xf0;
  *(undefined1 *)(iVar2 + 0x13c3) = 0xff;
  *(undefined1 *)(iVar2 + 0x13c4) = 8;
  *(undefined1 *)(iVar2 + 0x13c5) = 0x78;
  *(undefined1 *)(iVar2 + 0x13c6) = 0xcc;
  *(undefined1 *)(iVar2 + 0x13c7) = 0xff;
  *(undefined1 *)(iVar2 + 0x13c8) = 8;
  *(undefined1 *)(iVar2 + 0x13c9) = 0x78;
  *(undefined1 *)(iVar2 + 0x13ca) = 0xcc;
  *(undefined1 *)(iVar2 + 0x13cb) = 0xff;
  iVar5 = iVar2;
  do {
    *(float *)(iVar5 + 0x1478) =
         (float)(dVar11 * (double)(float)((double)CONCAT44(0x43300000,uVar8 ^ 0x80000000) - dVar10)
                + dVar12);
    *(float *)(iVar5 + 0x147c) = (float)dVar13;
    *(float *)(iVar5 + 0x1484) = (float)dVar11;
    *(float *)(iVar5 + 0x1488) = (float)dVar14;
    (**(code **)(*piVar3 + 0xc))(piVar3);
    *(undefined4 *)(iVar5 + 0x145c) = 1;
    (**(code **)(*piVar3 + 0x1c))
              ((double)*(float *)(iVar5 + 0x1478),(double)*(float *)(iVar5 + 0x147c),
               (double)*(float *)(iVar5 + 0x1484),(double)*(float *)(iVar5 + 0x1488),piVar3);
    uVar8 = uVar8 + 1;
    piVar3 = piVar3 + 0x24;
    *(undefined4 *)(iVar5 + 0x1418) = *(undefined4 *)(iVar2 + 0x788);
    *(float *)(iVar5 + 0x140c) = (float)dVar15;
    *(undefined4 *)(iVar5 + 0x1428) = 0;
    iVar5 = iVar5 + 0x90;
  } while ((int)uVar8 < 2);
  FUN_80255a50();
  return;
}



// ===== 800bc86c FUN_800bc86c =====

void FUN_800bc86c(int param_1)

{
  uint uVar1;
  float fVar2;
  float fVar3;
  int iVar4;
  int iVar5;
  double dVar6;
  double dVar7;
  double dVar8;
  
  fVar3 = FLOAT_80572e10;
  fVar2 = FLOAT_80572ca0;
  uVar1 = DAT_80499178;
  dVar7 = (double)((float)((double)CONCAT44(0x43300000,DAT_80499178 ^ 0x80000000) - DOUBLE_80572d08)
                  / (float)((double)CONCAT44(0x43300000,
                                             (byte)(&DAT_8049f7d1)
                                                   [(*(int *)(DAT_804863d8 + 0x5c0) + -0x1f8) * 0x14
                                                   ] ^ 0x80000000) - DOUBLE_80572d08));
  if (DAT_80499178 != 0) {
    dVar6 = (double)FLOAT_80572ca0;
    dVar8 = DOUBLE_80572e08 * (DOUBLE_80572d70 - dVar7) + DOUBLE_80572e00;
    *(float *)(param_1 + 0x13ac) = FLOAT_80572c98;
    *(float *)(param_1 + 0x13b0) = (float)dVar8;
    *(float *)(param_1 + 0x13b4) = fVar2;
    *(float *)(param_1 + 0x13b8) = fVar3;
    *(float *)(param_1 + 0x1384) = *(float *)(param_1 + 0x13f4) * *(float *)(param_1 + 8);
    *(float *)(param_1 + 0x1380) = (float)((double)*(float *)(param_1 + 0x13f8) * dVar7);
    *(float *)(param_1 + 0x1374) = *(float *)(param_1 + 0x13e8) + *(float *)(param_1 + 0x13fc);
    *(float *)(param_1 + 0x1378) =
         (float)((double)*(float *)(param_1 + 0x13f8) * (double)(float)(dVar6 - dVar7) +
                (double)*(float *)(param_1 + 0x13ec));
    FUN_8005250c(param_1 + 0x1370);
    *(undefined4 *)(param_1 + 0x1398) = 1;
  }
  iVar4 = (int)uVar1 / 10 + ((int)uVar1 >> 0x1f);
  FUN_800bac2c(param_1,param_1 + 0x1400,(char)iVar4 - (char)(iVar4 >> 0x1f));
  iVar4 = (int)uVar1 / 10 + ((int)uVar1 >> 0x1f);
  FUN_800bac2c(param_1,param_1 + 0x1490,(char)uVar1 + ((char)iVar4 - (char)(iVar4 >> 0x1f)) * -10);
  FUN_8005250c(param_1 + 0x12e0);
  *(undefined4 *)(param_1 + 0x1308) = 1;
  if (*(int *)(param_1 + 0x10) == 0) {
    iVar4 = 0;
    iVar5 = 0;
    do {
      FUN_8005250c(param_1 + iVar5 + 0x1400);
      iVar4 = iVar4 + 1;
      *(undefined4 *)(param_1 + iVar5 + 0x1428) = 1;
      iVar5 = iVar5 + 0x90;
    } while (iVar4 < 2);
  }
  return;
}



// ===== 800bca34 FUN_800bca34 =====

/* WARNING: Removing unreachable block (ram,0x800bcc94) */
/* WARNING: Removing unreachable block (ram,0x800bcc8c) */
/* WARNING: Removing unreachable block (ram,0x800bcc84) */
/* WARNING: Removing unreachable block (ram,0x800bcc7c) */
/* WARNING: Removing unreachable block (ram,0x800bca64) */
/* WARNING: Removing unreachable block (ram,0x800bca5c) */
/* WARNING: Removing unreachable block (ram,0x800bca54) */
/* WARNING: Removing unreachable block (ram,0x800bca4c) */

void FUN_800bca34(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int param_9,undefined4 param_10)

{
  float fVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined8 extraout_f1;
  undefined8 uVar7;
  double dVar8;
  double dVar9;
  double dVar10;
  double dVar11;
  double dVar12;
  double dVar13;
  
  *(undefined4 *)(param_9 + 0x1520) = param_10;
  iVar2 = FUN_80255a04();
  uVar7 = extraout_f1;
  piVar3 = (int *)FUN_800545e4();
  iVar4 = FUN_80050dd4(uVar7,param_2,param_3,param_4,param_5,param_6,param_7,param_8,piVar3,0x575,1,
                       0,0xffffffff);
  iVar5 = FUN_80045be0(iVar4);
  *(undefined4 *)(iVar2 + 0x16bc) = 0xffffffff;
  iVar5 = FUN_8004bf2c(iVar5,0);
  *(int *)(iVar2 + 0x16bc) = iVar5;
  dVar10 = (double)FLOAT_80572d2c;
  piVar3 = (int *)(iVar2 + 0x1524);
  dVar11 = (double)FLOAT_80572cc0;
  iVar6 = 0;
  dVar12 = (double)FLOAT_80572e14;
  dVar13 = (double)FLOAT_80572c98;
  iVar5 = iVar2;
  do {
    *(undefined4 *)(iVar5 + 0x1598) = 0xffffffff;
    (**(code **)(*piVar3 + 0xc))(piVar3);
    *(float *)(iVar5 + 0x15a8) = (float)dVar10;
    dVar8 = (double)FLOAT_80572e18;
    *(float *)(iVar5 + 0x15ac) = (float)dVar11;
    dVar9 = (double)(float)((double)*(float *)(iVar2 + 8) * dVar10);
    (**(code **)(*piVar3 + 0x1c))
              (-(double)(float)(dVar9 * dVar12 - dVar10),dVar8,dVar9,dVar11,piVar3);
    iVar6 = iVar6 + 1;
    piVar3 = piVar3 + 0x24;
    *(undefined4 *)(iVar5 + 0x153c) = *(undefined4 *)(iVar2 + 0x16bc);
    *(undefined4 *)(iVar5 + 0x154c) = 0;
    *(undefined4 *)(iVar5 + 0x159c) = *(undefined4 *)(iVar5 + 0x1528);
    *(undefined4 *)(iVar5 + 0x15a0) = *(undefined4 *)(iVar5 + 0x152c);
    *(float *)(iVar5 + 0x15b0) = (float)dVar13;
    iVar5 = iVar5 + 0x90;
  } while (iVar6 < 2);
  if ((*(int *)(iVar2 + 0x153c) != 0) && (iVar5 = FUN_8004c630(*(int *)(iVar2 + 0x153c)), 2 < iVar5)
     ) {
    *(undefined4 *)(iVar2 + 0x1540) = 2;
  }
  if ((*(int *)(iVar2 + 0x15cc) != 0) && (iVar5 = FUN_8004c630(*(int *)(iVar2 + 0x15cc)), 1 < iVar5)
     ) {
    *(undefined4 *)(iVar2 + 0x15d0) = 1;
  }
  (**(code **)(*(int *)(iVar2 + 0x1648) + 0xc))(iVar2 + 0x1648);
  fVar1 = FLOAT_80572cb0;
  *(float *)(iVar2 + 0x16d0) = FLOAT_80572d00;
  *(float *)(iVar2 + 0x16cc) = fVar1;
  (**(code **)(*(int *)(iVar2 + 0x1648) + 0x1c))
            ((double)*(float *)(iVar2 + 0x159c),
             (double)(FLOAT_80572e1c + *(float *)(iVar2 + 0x15a0)),
             (double)(fVar1 * *(float *)(iVar2 + 8)),iVar2 + 0x1648);
  iVar5 = *(int *)(iVar2 + 0x16bc);
  *(int *)(iVar2 + 0x1660) = iVar5;
  if ((iVar5 != 0) && (iVar5 = FUN_8004c630(iVar5), 0 < iVar5)) {
    *(undefined4 *)(iVar2 + 0x1664) = 0;
  }
  fVar1 = FLOAT_80572c98;
  *(undefined4 *)(iVar2 + 0x1670) = 0;
  *(undefined4 *)(iVar2 + 0x16c0) = *(undefined4 *)(iVar2 + 0x164c);
  *(undefined4 *)(iVar2 + 0x16c4) = *(undefined4 *)(iVar2 + 0x1650);
  *(float *)(iVar2 + 0x16d4) = fVar1;
  piVar3 = (int *)FUN_800545e4();
  if (piVar3[4] == 0) {
    if (piVar3[8] == 0) {
      FUN_80040e98(*piVar3,iVar4);
    }
    else {
      FUN_80094ec0((int)(piVar3 + 9),iVar4);
    }
  }
  else {
    FUN_80040e98(*piVar3,iVar4);
  }
  *(undefined4 *)(iVar2 + 0x1644) = *(undefined4 *)(iVar2 + 0x1638);
  FUN_80255a50();
  return;
}



// ===== 800bccb4 FUN_800bccb4 =====

/* WARNING: Removing unreachable block (ram,0x800bce70) */
/* WARNING: Removing unreachable block (ram,0x800bce68) */
/* WARNING: Removing unreachable block (ram,0x800bcccc) */
/* WARNING: Removing unreachable block (ram,0x800bccc4) */

void FUN_800bccb4(int param_1)

{
  float fVar1;
  float fVar2;
  undefined4 uVar3;
  double dVar4;
  double dVar5;
  
  FUN_8005250c(param_1 + 0x1524);
  *(undefined4 *)(param_1 + 0x154c) = 1;
  FUN_8005250c(param_1 + 0x15b4);
  *(undefined4 *)(param_1 + 0x15dc) = 1;
  FUN_8005250c(param_1 + 0x1648);
  *(undefined4 *)(param_1 + 0x1670) = 1;
  uVar3 = (**(code **)(**(int **)(param_1 + 0x1520) + 0xcc))();
  dVar5 = (double)(float)((double)CONCAT44(0x43300000,uVar3) - DOUBLE_80572d88);
  uVar3 = (**(code **)(**(int **)(param_1 + 0x1520) + 0xd0))();
  dVar4 = (double)(float)((double)CONCAT44(0x43300000,uVar3) - DOUBLE_80572d88);
  uVar3 = (**(code **)(**(int **)(param_1 + 0x1520) + 0xcc))();
  if ((float)((double)CONCAT44(0x43300000,uVar3) - DOUBLE_80572d88) < FLOAT_80572ca0) {
    *(undefined4 *)(param_1 + 0x15dc) = 0;
    FUN_800bce90(param_1);
  }
  else {
    if ((double)FLOAT_80572c98 == dVar4) {
      FUN_800bce90(param_1);
    }
    fVar1 = *(float *)(param_1 + 0x1644);
    fVar2 = *(float *)(param_1 + 0x1638) * (float)(dVar5 / dVar4);
    if (fVar1 <= fVar2) {
      if ((fVar1 < fVar2) &&
         (fVar1 = fVar1 + FLOAT_80572ca0, *(float *)(param_1 + 0x1644) = fVar1, fVar2 <= fVar1)) {
        *(float *)(param_1 + 0x1644) = fVar2;
      }
    }
    else {
      fVar1 = fVar1 - FLOAT_80572ca0;
      *(float *)(param_1 + 0x1644) = fVar1;
      if (fVar1 <= fVar2) {
        *(float *)(param_1 + 0x1644) = fVar2;
      }
    }
    *(undefined4 *)(param_1 + 0x15c4) = *(undefined4 *)(param_1 + 0x163c);
    *(float *)(param_1 + 0x15c8) = *(float *)(param_1 + 0x1644) * *(float *)(param_1 + 8);
    *(float *)(param_1 + 0x1538) = *(float *)(param_1 + 0x15a8) * *(float *)(param_1 + 8);
    *(undefined4 *)(param_1 + 0x1534) = *(undefined4 *)(param_1 + 0x15ac);
  }
  if ((float)((double)CONCAT44(0x43300000,(uint)DAT_8049908a) - DOUBLE_80572d88) < FLOAT_80572ca0) {
    FUN_800bce90(param_1);
  }
  return;
}



// ===== 800bce90 FUN_800bce90 =====

void FUN_800bce90(int param_1)

{
  int iVar1;
  int iVar2;
  
  iVar1 = 0;
  iVar2 = param_1;
  do {
    *(undefined4 *)(iVar2 + 0x154c) = 0;
    if (*(int *)(iVar2 + 0x1598) != -1) {
      FUN_8004bc54(*(int *)(iVar2 + 0x1598));
      *(undefined4 *)(iVar2 + 0x1598) = 0xffffffff;
    }
    iVar1 = iVar1 + 1;
    iVar2 = iVar2 + 0x90;
  } while (iVar1 < 2);
  *(undefined4 *)(param_1 + 0x1670) = 0;
  if (*(int *)(param_1 + 0x16bc) != -1) {
    FUN_8004bc54(*(int *)(param_1 + 0x16bc));
    *(undefined4 *)(param_1 + 0x16bc) = 0xffffffff;
  }
  *(undefined4 *)(param_1 + 0x1520) = 0;
  return;
}



// ===== 800bcf20 FUN_800bcf20 =====

/* WARNING: Removing unreachable block (ram,0x800bd45c) */
/* WARNING: Removing unreachable block (ram,0x800bd454) */
/* WARNING: Removing unreachable block (ram,0x800bd44c) */
/* WARNING: Removing unreachable block (ram,0x800bd444) */
/* WARNING: Removing unreachable block (ram,0x800bd43c) */
/* WARNING: Removing unreachable block (ram,0x800bd434) */
/* WARNING: Removing unreachable block (ram,0x800bd42c) */
/* WARNING: Removing unreachable block (ram,0x800bd424) */
/* WARNING: Removing unreachable block (ram,0x800bd41c) */
/* WARNING: Removing unreachable block (ram,0x800bd414) */
/* WARNING: Removing unreachable block (ram,0x800bd40c) */
/* WARNING: Removing unreachable block (ram,0x800bd404) */
/* WARNING: Removing unreachable block (ram,0x800bd3fc) */
/* WARNING: Removing unreachable block (ram,0x800bcf90) */
/* WARNING: Removing unreachable block (ram,0x800bcf88) */
/* WARNING: Removing unreachable block (ram,0x800bcf80) */
/* WARNING: Removing unreachable block (ram,0x800bcf78) */
/* WARNING: Removing unreachable block (ram,0x800bcf70) */
/* WARNING: Removing unreachable block (ram,0x800bcf68) */
/* WARNING: Removing unreachable block (ram,0x800bcf60) */
/* WARNING: Removing unreachable block (ram,0x800bcf58) */
/* WARNING: Removing unreachable block (ram,0x800bcf50) */
/* WARNING: Removing unreachable block (ram,0x800bcf48) */
/* WARNING: Removing unreachable block (ram,0x800bcf40) */
/* WARNING: Removing unreachable block (ram,0x800bcf38) */
/* WARNING: Removing unreachable block (ram,0x800bcf30) */

void FUN_800bcf20(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  int iVar8;
  int *piVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  int *piVar14;
  int *piVar15;
  int *piVar16;
  undefined8 extraout_f1;
  undefined8 uVar17;
  double dVar18;
  double dVar19;
  double dVar20;
  double dVar21;
  double dVar22;
  double dVar23;
  double dVar24;
  double dVar25;
  double dVar26;
  double dVar27;
  double dVar28;
  double dVar29;
  double dVar30;
  double dVar31;
  
  iVar8 = FUN_802559f0();
  uVar17 = extraout_f1;
  piVar9 = (int *)FUN_800545e4();
  iVar10 = FUN_80050dd4(uVar17,param_2,param_3,param_4,param_5,param_6,param_7,param_8,piVar9,0x574,
                        1,0,0xffffffff);
  iVar11 = FUN_80045be0(iVar10);
  iVar11 = FUN_8004bf2c(iVar11,0);
  *(int *)(iVar8 + 0x1db0) = iVar11;
  dVar19 = (double)FLOAT_80572e20;
  piVar16 = (int *)(iVar8 + 0x16d8);
  dVar20 = (double)FLOAT_80572df0;
  piVar15 = (int *)(iVar8 + 0x1768);
  piVar14 = (int *)(iVar8 + 0x17f8);
  dVar22 = (double)FLOAT_80572e14;
  piVar9 = (int *)(iVar8 + 0x1888);
  dVar23 = (double)FLOAT_80572e24;
  iVar13 = 0;
  dVar24 = (double)FLOAT_80572c98;
  dVar25 = (double)FLOAT_80572ca0;
  dVar26 = (double)FLOAT_80572d00;
  dVar27 = (double)FLOAT_80572cc8;
  dVar28 = (double)FLOAT_80572e28;
  dVar29 = (double)FLOAT_80572e2c;
  dVar30 = (double)FLOAT_80572d10;
  dVar31 = (double)FLOAT_80572ccc;
  iVar11 = iVar8;
  dVar21 = DOUBLE_80572d08;
  do {
    *(float *)(iVar11 + 0x175c) = (float)dVar19;
    *(float *)(iVar11 + 0x1760) = (float)dVar20;
    (**(code **)(*piVar16 + 0xc))(piVar16);
    *(undefined4 *)(iVar11 + 0x1734) = 1;
    dVar18 = (double)FLOAT_80572cc8;
    *(undefined4 *)(iVar11 + 0x16f0) = *(undefined4 *)(iVar8 + 0x1db0);
    (**(code **)(*piVar16 + 0x1c))
              (dVar18,(double)(float)((double)(float)((double)(CONCAT44(0x43300000,iVar13) ^
                                                              0x80000000) - dVar21) *
                                      (double)*(float *)(iVar11 + 0x1760) +
                                     -(double)(float)((double)*(float *)(iVar11 + 0x1760) * dVar22 -
                                                     dVar23)),(double)*(float *)(iVar11 + 0x175c),
               piVar16);
    *(undefined4 *)(iVar11 + 0x1700) = 0;
    *(undefined4 *)(iVar11 + 0x1750) = *(undefined4 *)(iVar11 + 0x16dc);
    *(undefined4 *)(iVar11 + 0x1754) = *(undefined4 *)(iVar11 + 0x16e0);
    if ((*(int *)(iVar11 + 0x16f0) != 0) &&
       (iVar12 = FUN_8004c630(*(int *)(iVar11 + 0x16f0)), 2 < iVar12)) {
      *(undefined4 *)(iVar11 + 0x16f4) = 2;
    }
    *(float *)(iVar11 + 0x1714) = (float)dVar24;
    *(float *)(iVar11 + 0x1718) = (float)dVar24;
    *(float *)(iVar11 + 0x171c) = (float)dVar25;
    *(float *)(iVar11 + 0x1720) = (float)dVar25;
    *(float *)(iVar11 + 0x17ec) = (float)dVar26;
    *(float *)(iVar11 + 0x17f0) = (float)dVar26;
    (**(code **)(*piVar15 + 0xc))(piVar15);
    *(undefined4 *)(iVar11 + 0x17c4) = 1;
    *(undefined4 *)(iVar11 + 0x1780) = *(undefined4 *)(iVar8 + 0x1db0);
    (**(code **)(*piVar15 + 0x1c))
              (-(double)(float)((double)*(float *)(iVar11 + 0x17ec) * dVar22 -
                               (double)(float)(dVar27 + (double)*(float *)(iVar11 + 0x1750))),
               (double)((float)((double)(CONCAT44(0x43300000,iVar13) ^ 0x80000000) - dVar21) *
                        *(float *)(iVar11 + 0x1760) +
                       -(float)((double)*(float *)(iVar11 + 0x17f0) * dVar22 - dVar28)),piVar15);
    *(undefined4 *)(iVar11 + 0x1790) = 0;
    *(undefined4 *)(iVar11 + 0x17e0) = *(undefined4 *)(iVar11 + 0x176c);
    *(undefined4 *)(iVar11 + 0x17e4) = *(undefined4 *)(iVar11 + 6000);
    if ((*(int *)(iVar11 + 0x1780) != 0) &&
       (iVar12 = FUN_8004c630(*(int *)(iVar11 + 0x1780)), 0 < iVar12)) {
      *(undefined4 *)(iVar11 + 0x1784) = 0;
    }
    *(float *)(iVar11 + 0x187c) = (float)dVar29;
    *(float *)(iVar11 + 0x1880) = (float)dVar26;
    (**(code **)(*piVar14 + 0xc))(piVar14);
    *(undefined4 *)(iVar11 + 0x1854) = 1;
    *(undefined4 *)(iVar11 + 0x1810) = *(undefined4 *)(iVar8 + 0x1db0);
    (**(code **)(*piVar14 + 0x1c))
              ((double)(float)(dVar30 + (double)(*(float *)(iVar11 + 0x17e0) +
                                                *(float *)(iVar11 + 0x17ec))),
               (double)((float)((double)(CONCAT44(0x43300000,iVar13) ^ 0x80000000) - dVar21) *
                        *(float *)(iVar11 + 0x1760) +
                       -(float)((double)*(float *)(iVar11 + 0x1880) * dVar22 - dVar23)),
               (double)*(float *)(iVar11 + 0x187c),piVar14);
    *(undefined4 *)(iVar11 + 0x1820) = 0;
    *(undefined4 *)(iVar11 + 0x1870) = *(undefined4 *)(iVar11 + 0x17fc);
    *(undefined4 *)(iVar11 + 0x1874) = *(undefined4 *)(iVar11 + 0x1800);
    if ((*(int *)(iVar11 + 0x1810) != 0) &&
       (iVar12 = FUN_8004c630(*(int *)(iVar11 + 0x1810)), 3 < iVar12)) {
      *(undefined4 *)(iVar11 + 0x1814) = 3;
    }
    *(float *)(iVar11 + 0x190c) = (float)dVar26;
    *(float *)(iVar11 + 0x1910) = (float)dVar26;
    (**(code **)(*piVar9 + 0xc))(piVar9);
    *(undefined4 *)(iVar11 + 0x18e4) = 1;
    *(undefined4 *)(iVar11 + 0x18a0) = *(undefined4 *)(iVar8 + 0x1db0);
    (**(code **)(*piVar9 + 0x1c))
              (-(double)(float)((double)*(float *)(iVar11 + 0x190c) * dVar22 -
                               (double)(float)(dVar31 + (double)*(float *)(iVar8 + 0x1750))),
               (double)((float)((double)(CONCAT44(0x43300000,iVar13) ^ 0x80000000) - dVar21) *
                        *(float *)(iVar11 + 0x1760) +
                       -(float)((double)*(float *)(iVar11 + 0x1910) * dVar22 - dVar23)),piVar9);
    *(undefined4 *)(iVar11 + 0x18b0) = 0;
    *(undefined4 *)(iVar11 + 0x1900) = *(undefined4 *)(iVar11 + 0x188c);
    *(undefined4 *)(iVar11 + 0x1904) = *(undefined4 *)(iVar11 + 0x1890);
    if ((*(int *)(iVar11 + 0x18a0) != 0) &&
       (iVar12 = FUN_8004c630(*(int *)(iVar11 + 0x18a0)), 0 < iVar12)) {
      *(undefined4 *)(iVar11 + 0x18a4) = 0;
    }
    iVar13 = iVar13 + 1;
    piVar16 = piVar16 + 0x92;
    piVar15 = piVar15 + 0x92;
    piVar14 = piVar14 + 0x92;
    piVar9 = piVar9 + 0x92;
    iVar11 = iVar11 + 0x248;
  } while (iVar13 < 3);
  piVar9 = (int *)FUN_800545e4();
  if (piVar9[4] == 0) {
    if (piVar9[8] == 0) {
      FUN_80040e98(*piVar9,iVar10);
    }
    else {
      FUN_80094ec0((int)(piVar9 + 9),iVar10);
    }
  }
  else {
    FUN_80040e98(*piVar9,iVar10);
  }
  fVar7 = FLOAT_80572e3c;
  fVar6 = FLOAT_80572e38;
  fVar5 = FLOAT_80572e34;
  fVar4 = FLOAT_80572e30;
  fVar3 = FLOAT_80572e14;
  fVar2 = FLOAT_80572ca0;
  fVar1 = FLOAT_80572c98;
  *(float *)(iVar8 + 0x17a4) = FLOAT_80572c98;
  *(float *)(iVar8 + 0x17a8) = fVar1;
  *(float *)(iVar8 + 0x17ac) = fVar4;
  *(float *)(iVar8 + 0x17b0) = fVar3;
  *(float *)(iVar8 + 0x19ec) = fVar4;
  *(float *)(iVar8 + 0x19f0) = fVar1;
  *(float *)(iVar8 + 0x19f4) = fVar5;
  *(float *)(iVar8 + 0x19f8) = fVar3;
  *(float *)(iVar8 + 0x1c34) = fVar6;
  *(float *)(iVar8 + 0x1c38) = fVar1;
  *(float *)(iVar8 + 0x1c3c) = fVar2;
  *(float *)(iVar8 + 0x1c40) = fVar7;
  *(float *)(iVar8 + 0x18c4) = fVar4;
  *(float *)(iVar8 + 0x18c8) = fVar1;
  *(float *)(iVar8 + 0x18cc) = fVar5;
  *(float *)(iVar8 + 0x18d0) = fVar3;
  if ((*(int *)(iVar8 + 0x1ae8) != 0) &&
     (iVar11 = FUN_8004c630(*(int *)(iVar8 + 0x1ae8)), 2 < iVar11)) {
    *(undefined4 *)(iVar8 + 0x1aec) = 2;
  }
  fVar6 = FLOAT_80572e3c;
  fVar5 = FLOAT_80572e38;
  fVar4 = FLOAT_80572dc4;
  fVar3 = FLOAT_80572ca0;
  fVar2 = FLOAT_80572c9c;
  fVar1 = FLOAT_80572c98;
  *(float *)(iVar8 + 0x1b0c) = FLOAT_80572c98;
  *(float *)(iVar8 + 0x1b10) = fVar1;
  *(float *)(iVar8 + 0x1b14) = fVar3;
  *(float *)(iVar8 + 0x1b18) = fVar3;
  *(float *)(iVar8 + 0x1d54) = fVar2;
  *(float *)(iVar8 + 0x1d58) = fVar1;
  *(float *)(iVar8 + 0x1d5c) = fVar5;
  *(float *)(iVar8 + 0x1d60) = fVar6;
  *(undefined4 *)(iVar8 + 0x1918) = 0;
  *(undefined4 *)(iVar8 + 0x1b60) = 0;
  *(undefined4 *)(iVar8 + 0x1da8) = 0;
  *(float *)(iVar8 + 0x191c) = fVar4;
  *(float *)(iVar8 + 0x1b64) = fVar4;
  *(float *)(iVar8 + 0x1dac) = fVar4;
  *(float *)(iVar8 + 0x1db4) = fVar4;
  FUN_80255a3c();
  return;
}



// ===== 800bd47c FUN_800bd47c =====

/* WARNING: Removing unreachable block (ram,0x800bdff8) */
/* WARNING: Removing unreachable block (ram,0x800bdff0) */
/* WARNING: Removing unreachable block (ram,0x800bd494) */
/* WARNING: Removing unreachable block (ram,0x800bd48c) */

void FUN_800bd47c(void)

{
  bool bVar1;
  float fVar2;
  int *piVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  undefined4 uVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  float *pfVar12;
  int iVar13;
  undefined *puVar14;
  sbyte sVar16;
  undefined1 uVar17;
  char cVar18;
  uint uVar15;
  int iVar19;
  int iVar20;
  double dVar21;
  double dVar22;
  double in_f30;
  double in_f31;
  double in_ps30_1;
  double in_ps31_1;
  float local_4c;
  undefined4 local_48;
  float local_44;
  float local_18;
  float fStack_14;
  float local_8;
  float fStack_4;
  
  local_8 = (float)in_f31;
  fStack_4 = (float)in_ps31_1;
  local_18 = (float)in_f30;
  fStack_14 = (float)in_ps30_1;
  iVar9 = FUN_80255a04();
  piVar3 = DAT_804863d8;
  iVar20 = DAT_804863d8[0x170];
  if (DAT_804863d8[0x292] == 0) {
    iVar19 = 0x2e8;
  }
  else {
    iVar19 = *(int *)(DAT_804863d8[0x292] + 0x74);
  }
  *(undefined4 *)(iVar9 + 0x18b0) = 0;
  *(undefined4 *)(iVar9 + 0x1af8) = 0;
  *(undefined4 *)(iVar9 + 0x1d40) = 0;
  fVar7 = FLOAT_80572e34;
  fVar6 = FLOAT_80572e30;
  fVar5 = FLOAT_80572e14;
  fVar4 = FLOAT_80572ca0;
  fVar2 = FLOAT_80572c98;
  if (*(int *)(DAT_805711cc + 0xfc) == 2) {
    *(float *)(iVar9 + 0x17a4) = FLOAT_80572c98;
    *(float *)(iVar9 + 0x17a8) = fVar5;
    *(float *)(iVar9 + 0x17ac) = fVar6;
    *(float *)(iVar9 + 0x17b0) = fVar4;
    *(float *)(iVar9 + 0x19ec) = fVar6;
    *(float *)(iVar9 + 0x19f0) = fVar5;
    *(float *)(iVar9 + 0x19f4) = fVar7;
    *(float *)(iVar9 + 0x19f8) = fVar4;
  }
  else {
    *(float *)(iVar9 + 0x17a4) = FLOAT_80572c98;
    *(float *)(iVar9 + 0x17a8) = fVar2;
    *(float *)(iVar9 + 0x17ac) = fVar6;
    *(float *)(iVar9 + 0x17b0) = fVar5;
    *(float *)(iVar9 + 0x19ec) = fVar6;
    *(float *)(iVar9 + 0x19f0) = fVar2;
    *(float *)(iVar9 + 0x19f4) = fVar7;
    *(float *)(iVar9 + 0x19f8) = fVar5;
  }
  iVar10 = FUN_8009a644(-0x7fc2d608,0);
  iVar11 = FUN_8009a644(-0x7fc2d608,1);
  fVar2 = FLOAT_80572dc4;
  *(undefined4 *)(iVar9 + 0x1918) = 0;
  dVar21 = (double)FLOAT_80572de4;
  *(undefined4 *)(iVar9 + 0x1b60) = 0;
  *(undefined4 *)(iVar9 + 0x1da8) = 0;
  *(float *)(iVar9 + 0x191c) = fVar2;
  *(float *)(iVar9 + 0x1b64) = fVar2;
  *(float *)(iVar9 + 0x1dac) = fVar2;
  local_4c = DAT_804890d4;
  local_48 = DAT_804890d8;
  local_44 = DAT_804890dc;
  FUN_802343c8(dVar21,&local_4c,&local_4c);
  dVar21 = (double)(**(code **)(*piVar3 + 0x2c))(piVar3);
  fVar4 = local_44;
  fVar2 = local_4c;
  dVar22 = FUN_80262704(dVar21);
  dVar22 = (double)(float)dVar22;
  dVar21 = FUN_80262b10(dVar21);
  local_4c = (float)((double)fVar2 * dVar22 + (double)(float)((double)fVar4 * (double)(float)dVar21)
                    );
  local_44 = (float)((double)fVar2 * -(double)(float)dVar21 +
                    (double)(float)((double)fVar4 * dVar22));
  pfVar12 = (float *)(**(code **)(*piVar3 + 0x28))(piVar3);
  FUN_80234380(&local_4c,pfVar12,&local_4c);
  if (piVar3[0xa4] == 0x19) {
    *(undefined4 *)(iVar9 + 0x1918) = 0x14;
  }
  else {
    iVar13 = FUN_800c37fc((int)piVar3);
    if ((iVar13 == 0) || (iVar13 = FUN_800cf66c(), iVar13 != 0)) {
      iVar13 = FUN_800c397c((int)piVar3);
      if (iVar13 == 0) {
        iVar11 = FUN_800c3728((int)piVar3);
        if ((iVar11 == 0) ||
           ((iVar11 = FUN_800cf66c(), iVar11 != 0 && (iVar11 = FUN_800cf66c(), iVar11 != 4)))) {
          if ((iVar10 == -1) || (iVar19 != 0x2e8)) {
            iVar10 = FUN_800c3728((int)piVar3);
            if ((iVar10 == 0) || (iVar10 = FUN_800cf66c(), iVar10 != 3)) {
              iVar19 = FUN_800c43b4((int)piVar3);
              if (iVar19 == 0) {
                cVar18 = FUN_800cd6e4(iVar20);
                if (((cVar18 == '\x11') && (iVar19 = FUN_800c3320((int)piVar3), iVar19 != 0)) &&
                   (puVar14 = FUN_8007d150(DAT_805706e8), *(int *)(puVar14 + 4) != 1)) {
                  *(undefined4 *)(iVar9 + 0x1918) = 0xe;
                }
                else {
                  cVar18 = FUN_800cd6e4(iVar20);
                  if ((cVar18 == '\x12') && (iVar19 = FUN_800c3320((int)piVar3), iVar19 != 0)) {
                    *(undefined4 *)(iVar9 + 0x1918) = 0x21;
                  }
                  else {
                    cVar18 = FUN_800cd6e4(iVar20);
                    if (cVar18 == '\a') {
                      if (piVar3[0x292] == 0) {
                        iVar19 = 0x2e8;
                      }
                      else {
                        iVar19 = *(int *)(piVar3[0x292] + 0x74);
                      }
                      if (((iVar19 == 0x2e8) && (piVar3[0xa4] != 0xb)) &&
                         (uVar15 = countLeadingZeros(DAT_80571188 & 0x100), uVar15 >> 5 != 0)) {
                        iVar19 = FUN_80146460((int)piVar3);
                        if (iVar19 == 0) {
                          iVar19 = FUN_800c3320((int)piVar3);
                          if (iVar19 == 0) {
                            *(undefined4 *)(iVar9 + 0x1918) = 0;
                          }
                          else {
                            *(undefined4 *)(iVar9 + 0x1918) = 0xf;
                          }
                        }
                        else if (piVar3[0xa4] == 7) {
                          *(undefined4 *)(iVar9 + 0x1918) = 0x15;
                          if ((*(int *)(iVar9 + 0x18a0) != 0) &&
                             (iVar19 = FUN_8004c630(*(int *)(iVar9 + 0x18a0)), 1 < iVar19)) {
                            *(undefined4 *)(iVar9 + 0x18a4) = 1;
                          }
                          fVar5 = FLOAT_80572ca0;
                          fVar4 = FLOAT_80572c98;
                          fVar2 = FLOAT_80572e40 +
                                  *(float *)(iVar9 + 0x1900) + *(float *)(iVar9 + 0x1914);
                          *(float *)(iVar9 + 0x18c4) = FLOAT_80572c98;
                          *(float *)(iVar9 + 0x18c8) = fVar4;
                          *(float *)(iVar9 + 0x18cc) = fVar5;
                          *(float *)(iVar9 + 0x18d0) = fVar5;
                          *(float *)(iVar9 + 0x188c) = fVar2;
                          *(undefined4 *)(iVar9 + 0x1890) = *(undefined4 *)(iVar9 + 0x1904);
                        }
                        else {
                          iVar19 = FUN_800c3320((int)piVar3);
                          if (iVar19 == 0) {
                            *(undefined4 *)(iVar9 + 0x1918) = 0;
                          }
                          else {
                            *(undefined4 *)(iVar9 + 0x1918) = 0xb;
                          }
                        }
                        goto LAB_800bdbb4;
                      }
                    }
                    iVar19 = FUN_800c3320((int)piVar3);
                    if (iVar19 == 0) {
                      *(undefined4 *)(iVar9 + 0x1918) = 0;
                    }
                    else {
                      uVar17 = FUN_800cd6e4(iVar20);
                      switch(uVar17) {
                      case 5:
                        *(undefined4 *)(iVar9 + 0x1918) = 0xd;
                        break;
                      case 6:
                        *(undefined4 *)(iVar9 + 0x1918) = 0xc;
                        break;
                      case 7:
                        *(undefined4 *)(iVar9 + 0x1918) = 0xf;
                        break;
                      case 8:
                        *(undefined4 *)(iVar9 + 0x1918) = 9;
                        break;
                      case 9:
                        *(undefined4 *)(iVar9 + 0x1918) = 10;
                        break;
                      case 10:
                        *(undefined4 *)(iVar9 + 0x1918) = 0x1d;
                        break;
                      case 0xb:
                        *(undefined4 *)(iVar9 + 0x1918) = 7;
                        break;
                      case 0xc:
                        *(undefined4 *)(iVar9 + 0x1918) = 6;
                        break;
                      case 0xd:
                        *(undefined4 *)(iVar9 + 0x1918) = 3;
                        break;
                      case 0xe:
                        *(undefined4 *)(iVar9 + 0x1918) = 4;
                        break;
                      case 0xf:
                        *(undefined4 *)(iVar9 + 0x1918) = 5;
                        break;
                      case 0x10:
                        *(undefined4 *)(iVar9 + 0x1918) = 0x14;
                        break;
                      default:
                        *(undefined4 *)(iVar9 + 0x1918) = 0;
                      }
                    }
                  }
                }
              }
              else {
                *(undefined4 *)(iVar9 + 0x1918) = 0x17;
              }
            }
            else {
              iVar10 = *(int *)(DAT_805711e8 + 0x48);
              if (iVar10 == 7) {
                *(undefined4 *)(iVar9 + 0x1918) = 0x16;
              }
              else if (iVar10 < 7) {
                if (iVar10 == 5) {
                  if ((((iVar19 == 0x1c4) || (iVar19 == 0x1c5)) || (iVar19 == 0x1c6)) ||
                     (iVar19 == 0x1c7)) {
                    *(undefined4 *)(iVar9 + 0x1918) = 0x1e;
                  }
                }
                else {
                  if ((iVar10 < 5) && (2 < iVar10)) goto LAB_800bd8d8;
LAB_800bd910:
                  *(undefined4 *)(iVar9 + 0x1918) = 0;
                }
              }
              else {
                if (iVar10 != 9) goto LAB_800bd910;
LAB_800bd8d8:
                *(undefined4 *)(iVar9 + 0x1918) = 0x11;
              }
            }
          }
          else {
            *(int *)(iVar9 + 0x1918) = iVar10;
          }
        }
        else {
          *(undefined4 *)(iVar9 + 0x1918) = 0x10;
        }
      }
      else if ((iVar11 == -1) || (iVar19 == 0x2e8)) {
        if ((iVar19 < 0x1c0) || (0x1c3 < iVar19)) {
          if (iVar19 == 0x2e8) {
            bVar1 = true;
          }
          else {
            sVar16 = FUN_8015f2b0(-0x7fb60e50,iVar19);
            if (((((1 << sVar16 & 0x1fU) == 0) &&
                 (sVar16 = FUN_8015f2b0(-0x7fb60e50,iVar19), (1 << sVar16 & 0x180000U) == 0)) &&
                (sVar16 = FUN_8015f2b0(-0x7fb60e50,iVar19), (1 << sVar16 & 0x400000U) == 0)) &&
               (sVar16 = FUN_8015f2b0(-0x7fb60e50,iVar19), (1 << sVar16 & 0x200000U) == 0)) {
              bVar1 = false;
            }
            else {
              cVar18 = FUN_8015f2d0(-0x7fb60e50,iVar19);
              if (cVar18 == '\0') {
                bVar1 = true;
              }
              else {
                bVar1 = false;
              }
            }
          }
          if (bVar1) {
            *(undefined4 *)(iVar9 + 0x1918) = 0x19;
          }
          else {
            *(undefined4 *)(iVar9 + 0x1918) = 0;
          }
        }
        else {
          puVar14 = FUN_8007d150(DAT_805706e8);
          if ((*(int *)(puVar14 + 4) == 0) && (DAT_805706e8 < 9)) {
            *(undefined4 *)(iVar9 + 0x1918) = 0x1f;
          }
          else {
            *(undefined4 *)(iVar9 + 0x1918) = 0;
          }
        }
      }
      else {
        *(int *)(iVar9 + 0x1918) = iVar11;
      }
    }
    else {
      *(undefined4 *)(iVar9 + 0x1918) = 0x12;
    }
  }
LAB_800bdbb4:
  iVar19 = *(int *)(iVar9 + 0x1918);
  if ((*(int *)(iVar9 + 0x1810) != 0) &&
     (iVar10 = FUN_8004c630(*(int *)(iVar9 + 0x1810)), iVar19 < iVar10)) {
    *(int *)(iVar9 + 0x1814) = iVar19;
  }
  *(undefined4 *)(iVar9 + 0x1f30) = 0x2e8;
  if (piVar3[0xa4] == 0x19) {
    *(undefined4 *)(iVar9 + 0x1b60) = 0x14;
  }
  else {
    if (piVar3[0x292] == 0) {
      iVar19 = 0x2e8;
    }
    else {
      iVar19 = *(int *)(piVar3[0x292] + 0x74);
    }
    if ((iVar19 == 0x2e8) || (iVar19 = FUN_800c4854(piVar3), iVar19 == 0)) {
      iVar19 = FUN_800c38bc((int)piVar3);
      if ((iVar19 == 0) || (iVar19 = FUN_800cf66c(), iVar19 != 2)) {
        iVar19 = FUN_800c3a3c((int)piVar3);
        if ((iVar19 == 0) || (DAT_804863d8[0x287] == 0)) {
          if ((DAT_805711ec == 0) && (piVar3[0xa4] == 0xb)) {
            iVar20 = FUN_801b10a8();
            if (iVar20 == 0) {
              *(float *)(iVar9 + 0x1b64) = FLOAT_80572db8;
            }
            *(undefined4 *)(iVar9 + 0x1b60) = 0x1a;
            if (*(int *)(DAT_805711cc + 0xfc) == 1) {
              if ((*(int *)(iVar9 + 0x1ae8) != 0) &&
                 (iVar20 = FUN_8004c630(*(int *)(iVar9 + 0x1ae8)), 1 < iVar20)) {
                *(undefined4 *)(iVar9 + 0x1aec) = 1;
              }
              fVar5 = FLOAT_80572ca0;
              fVar4 = FLOAT_80572c98;
              fVar2 = FLOAT_80572e40 + *(float *)(iVar9 + 0x1b48) + *(float *)(iVar9 + 0x1b5c);
              *(float *)(iVar9 + 0x1b0c) = FLOAT_80572c98;
              *(float *)(iVar9 + 0x1b10) = fVar4;
              *(float *)(iVar9 + 0x1b14) = fVar5;
              *(float *)(iVar9 + 0x1b18) = fVar5;
              *(float *)(iVar9 + 0x1ad4) = fVar2;
              *(undefined4 *)(iVar9 + 0x1ad8) = *(undefined4 *)(iVar9 + 0x1b4c);
            }
          }
          else {
            iVar19 = FUN_800c341c((int)piVar3);
            if (iVar19 == 0) {
              cVar18 = FUN_800cd6e4(iVar20);
              if (cVar18 == '\a') {
                if (piVar3[0x292] == 0) {
                  iVar20 = 0x2e8;
                }
                else {
                  iVar20 = *(int *)(piVar3[0x292] + 0x74);
                }
                if (((iVar20 == 0x2e8) && (piVar3[0xa4] != 0xb)) &&
                   (uVar15 = countLeadingZeros(DAT_80571188 & 0x100), uVar15 >> 5 != 0)) {
                  iVar20 = FUN_80146460((int)piVar3);
                  if ((iVar20 == 0) || (piVar3[0xa4] != 7)) {
                    *(undefined4 *)(iVar9 + 0x1b60) = 0;
                  }
                  else {
                    *(undefined4 *)(iVar9 + 0x1b60) = 0x3b;
                  }
                  goto LAB_800bdeb4;
                }
              }
              *(undefined4 *)(iVar9 + 0x1b60) = 0;
            }
            else {
              if ((*(int *)(iVar9 + 0x1ae8) != 0) &&
                 (iVar19 = FUN_8004c630(*(int *)(iVar9 + 0x1ae8)), 0 < iVar19)) {
                *(undefined4 *)(iVar9 + 0x1aec) = 0;
              }
              fVar6 = FLOAT_80572e30;
              fVar5 = FLOAT_80572e14;
              fVar4 = FLOAT_80572ca0;
              fVar2 = FLOAT_80572c98;
              if (*(int *)(DAT_805711cc + 0xfc) == 2) {
                *(float *)(iVar9 + 0x1b0c) = FLOAT_80572c98;
                *(float *)(iVar9 + 0x1b10) = fVar5;
                *(float *)(iVar9 + 0x1b14) = fVar6;
                *(float *)(iVar9 + 0x1b18) = fVar4;
              }
              else {
                *(float *)(iVar9 + 0x1b0c) = FLOAT_80572c98;
                *(float *)(iVar9 + 0x1b10) = fVar2;
                *(float *)(iVar9 + 0x1b14) = fVar6;
                *(float *)(iVar9 + 0x1b18) = fVar5;
              }
              *(float *)(iVar9 + 0x1ad8) = FLOAT_80572ca0 + *(float *)(iVar9 + 0x1b4c);
              *(float *)(iVar9 + 0x1ad4) = *(float *)(iVar9 + 0x1b48) + *(float *)(iVar9 + 0x1b5c);
              cVar18 = FUN_800cd6e4(iVar20);
              if (cVar18 == '\x10') {
                uVar8 = 8;
              }
              else {
                uVar8 = 0x20;
              }
              *(undefined4 *)(iVar9 + 0x1b60) = uVar8;
              if ((DAT_80499094 & 0x10) != 0) {
                *(float *)(iVar9 + 0x1b64) = FLOAT_80572db8;
              }
            }
          }
        }
        else {
          *(undefined4 *)(iVar9 + 0x1b60) = 0x23;
        }
      }
      else {
        *(undefined4 *)(iVar9 + 0x1b60) = 0x18;
        if (*(int *)(DAT_805711e8 + 0x20) != 0) {
          *(undefined4 *)(iVar9 + 0x1f30) = *(undefined4 *)(*(int *)(DAT_805711e8 + 0x20) + 0x74);
        }
      }
    }
    else {
      *(undefined4 *)(iVar9 + 0x1b60) = 0x1c;
    }
  }
LAB_800bdeb4:
  iVar20 = *(int *)(iVar9 + 0x1b60);
  if ((*(int *)(iVar9 + 0x1a58) != 0) &&
     (iVar19 = FUN_8004c630(*(int *)(iVar9 + 0x1a58)), iVar20 < iVar19)) {
    *(int *)(iVar9 + 0x1a5c) = iVar20;
  }
  uVar15 = FUN_800c47f4();
  fVar7 = FLOAT_80572e48;
  fVar6 = FLOAT_80572e14;
  fVar5 = FLOAT_80572ca0;
  fVar4 = FLOAT_80572c9c;
  fVar2 = FLOAT_80572c98;
  if ((uVar15 == 0) || (piVar3[0xa4] != 0x19)) {
    iVar20 = FUN_800c3afc((int)piVar3);
    fVar5 = FLOAT_80572e3c;
    fVar4 = FLOAT_80572ca0;
    fVar2 = FLOAT_80572c98;
    if (iVar20 == 0) {
      iVar20 = FUN_800c3c88((int)piVar3);
      fVar5 = FLOAT_80572e3c;
      fVar4 = FLOAT_80572ca0;
      fVar2 = FLOAT_80572c98;
      if (iVar20 == 0) {
        *(undefined4 *)(iVar9 + 0x1da8) = 0;
      }
      else {
        *(float *)(iVar9 + 0x1c34) = FLOAT_80572e38;
        *(float *)(iVar9 + 0x1c38) = fVar2;
        *(float *)(iVar9 + 0x1c3c) = fVar4;
        *(float *)(iVar9 + 0x1c40) = fVar5;
        *(undefined4 *)(iVar9 + 0x1da8) = 0x22;
      }
    }
    else {
      *(float *)(iVar9 + 0x1c34) = FLOAT_80572e38;
      *(float *)(iVar9 + 0x1c38) = fVar2;
      *(float *)(iVar9 + 0x1c3c) = fVar4;
      *(float *)(iVar9 + 0x1c40) = fVar5;
      *(undefined4 *)(iVar9 + 0x1da8) = 0x13;
    }
  }
  else {
    if (*(int *)(DAT_805711cc + 0xfc) == 2) {
      *(float *)(iVar9 + 0x1c34) = FLOAT_80572e44;
      *(float *)(iVar9 + 0x1c38) = fVar6;
      *(float *)(iVar9 + 0x1c3c) = fVar7;
      *(float *)(iVar9 + 0x1c40) = fVar5;
    }
    else {
      *(float *)(iVar9 + 0x1c34) = FLOAT_80572e48;
      *(float *)(iVar9 + 0x1c38) = fVar2;
      *(float *)(iVar9 + 0x1c3c) = fVar4;
      *(float *)(iVar9 + 0x1c40) = fVar6;
    }
    *(undefined4 *)(iVar9 + 0x1da8) = 0x17;
  }
  iVar20 = *(int *)(iVar9 + 0x1da8);
  if ((*(int *)(iVar9 + 0x1ca0) != 0) &&
     (iVar19 = FUN_8004c630(*(int *)(iVar9 + 0x1ca0)), iVar20 < iVar19)) {
    *(int *)(iVar9 + 0x1ca4) = iVar20;
  }
  FUN_80255a50();
  return;
}



// ===== 800be018 FUN_800be018 =====

void FUN_800be018(int param_1)

{
  float fVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  double dVar6;
  undefined1 local_15;
  
  fVar1 = FLOAT_80572dc4;
  iVar3 = 0;
  local_15 = (undefined1)(int)*(float *)(param_1 + 0x1db4);
  iVar5 = 3;
  do {
    if (fVar1 == *(float *)(param_1 + 0x1db4)) {
      local_15 = (undefined1)(int)*(float *)(param_1 + iVar3 + 0x191c);
    }
    iVar4 = param_1 + iVar3;
    iVar3 = iVar3 + 0x248;
    *(undefined1 *)(iVar4 + 0x1724) = 0xff;
    *(undefined1 *)(iVar4 + 0x1725) = 0xff;
    *(undefined1 *)(iVar4 + 0x1726) = 0xff;
    *(undefined1 *)(iVar4 + 0x1727) = local_15;
    *(undefined1 *)(iVar4 + 0x1728) = 0xff;
    *(undefined1 *)(iVar4 + 0x1729) = 0xff;
    *(undefined1 *)(iVar4 + 0x172a) = 0xff;
    *(undefined1 *)(iVar4 + 0x172b) = local_15;
    *(undefined1 *)(iVar4 + 0x172c) = 0xff;
    *(undefined1 *)(iVar4 + 0x172d) = 0xff;
    *(undefined1 *)(iVar4 + 0x172e) = 0xff;
    *(undefined1 *)(iVar4 + 0x172f) = local_15;
    *(undefined1 *)(iVar4 + 0x1730) = 0xff;
    *(undefined1 *)(iVar4 + 0x1731) = 0xff;
    *(undefined1 *)(iVar4 + 0x1732) = 0xff;
    *(undefined1 *)(iVar4 + 0x1733) = local_15;
    *(undefined1 *)(iVar4 + 0x17b4) = 0xff;
    *(undefined1 *)(iVar4 + 0x17b5) = 0xff;
    *(undefined1 *)(iVar4 + 0x17b6) = 0xff;
    *(undefined1 *)(iVar4 + 0x17b7) = local_15;
    *(undefined1 *)(iVar4 + 0x17b8) = 0xff;
    *(undefined1 *)(iVar4 + 0x17b9) = 0xff;
    *(undefined1 *)(iVar4 + 0x17ba) = 0xff;
    *(undefined1 *)(iVar4 + 0x17bb) = local_15;
    *(undefined1 *)(iVar4 + 0x17bc) = 0xff;
    *(undefined1 *)(iVar4 + 0x17bd) = 0xff;
    *(undefined1 *)(iVar4 + 0x17be) = 0xff;
    *(undefined1 *)(iVar4 + 0x17bf) = local_15;
    *(undefined1 *)(iVar4 + 0x17c0) = 0xff;
    *(undefined1 *)(iVar4 + 0x17c1) = 0xff;
    *(undefined1 *)(iVar4 + 0x17c2) = 0xff;
    *(undefined1 *)(iVar4 + 0x17c3) = local_15;
    *(undefined1 *)(iVar4 + 0x1844) = 0xff;
    *(undefined1 *)(iVar4 + 0x1845) = 0xff;
    *(undefined1 *)(iVar4 + 0x1846) = 0xff;
    *(undefined1 *)(iVar4 + 0x1847) = local_15;
    *(undefined1 *)(iVar4 + 0x1848) = 0xff;
    *(undefined1 *)(iVar4 + 0x1849) = 0xff;
    *(undefined1 *)(iVar4 + 0x184a) = 0xff;
    *(undefined1 *)(iVar4 + 0x184b) = local_15;
    *(undefined1 *)(iVar4 + 0x184c) = 0xff;
    *(undefined1 *)(iVar4 + 0x184d) = 0xff;
    *(undefined1 *)(iVar4 + 0x184e) = 0xff;
    *(undefined1 *)(iVar4 + 0x184f) = local_15;
    *(undefined1 *)(iVar4 + 0x1850) = 0xff;
    *(undefined1 *)(iVar4 + 0x1851) = 0xff;
    *(undefined1 *)(iVar4 + 0x1852) = 0xff;
    *(undefined1 *)(iVar4 + 0x1853) = local_15;
    *(undefined1 *)(iVar4 + 0x18d4) = 0xff;
    *(undefined1 *)(iVar4 + 0x18d5) = 0xff;
    *(undefined1 *)(iVar4 + 0x18d6) = 0xff;
    *(undefined1 *)(iVar4 + 0x18d7) = local_15;
    *(undefined1 *)(iVar4 + 0x18d8) = 0xff;
    *(undefined1 *)(iVar4 + 0x18d9) = 0xff;
    *(undefined1 *)(iVar4 + 0x18da) = 0xff;
    *(undefined1 *)(iVar4 + 0x18db) = local_15;
    *(undefined1 *)(iVar4 + 0x18dc) = 0xff;
    *(undefined1 *)(iVar4 + 0x18dd) = 0xff;
    *(undefined1 *)(iVar4 + 0x18de) = 0xff;
    *(undefined1 *)(iVar4 + 0x18df) = local_15;
    *(undefined1 *)(iVar4 + 0x18e0) = 0xff;
    *(undefined1 *)(iVar4 + 0x18e1) = 0xff;
    *(undefined1 *)(iVar4 + 0x18e2) = 0xff;
    *(undefined1 *)(iVar4 + 0x18e3) = local_15;
    iVar5 = iVar5 + -1;
  } while (iVar5 != 0);
  if (2 < *(int *)(param_1 + 0x1918)) {
    FUN_8005250c(param_1 + 0x16d8);
    *(undefined4 *)(param_1 + 0x1700) = 1;
    FUN_8005250c(param_1 + 0x1768);
    *(undefined4 *)(param_1 + 0x1790) = 1;
    FUN_8005250c(param_1 + 0x17f8);
    *(undefined4 *)(param_1 + 0x1820) = 1;
    if (*(int *)(param_1 + 0x1918) == 0x15) {
      if ((*(int *)(DAT_805711cc + 0xfc) == 1) &&
         (uVar2 = countLeadingZeros(DAT_8049e134 - 1), uVar2 >> 5 != 0)) {
        FUN_8005250c(param_1 + 0x1888);
        *(undefined4 *)(param_1 + 0x18b0) = 1;
      }
    }
  }
  if (*(int *)(param_1 + 0x1b60) < 3) goto LAB_800be2ac;
  FUN_8005250c(param_1 + 0x1920);
  *(undefined4 *)(param_1 + 0x1948) = 1;
  FUN_8005250c(param_1 + 0x19b0);
  *(undefined4 *)(param_1 + 0x19d8) = 1;
  FUN_8005250c(param_1 + 0x1a40);
  *(undefined4 *)(param_1 + 0x1a68) = 1;
  if (*(int *)(param_1 + 0x1b60) == 0x1a) {
    if ((*(int *)(DAT_805711cc + 0xfc) != 1) ||
       (uVar2 = countLeadingZeros(DAT_8049e134 - 1), uVar2 >> 5 == 0)) goto LAB_800be288;
  }
  else {
LAB_800be288:
    if ((*(int *)(param_1 + 0x1b60) != 0x20) && (*(int *)(param_1 + 0x1b60) != 8))
    goto LAB_800be2ac;
  }
  FUN_8005250c(param_1 + 0x1ad0);
  *(undefined4 *)(param_1 + 0x1af8) = 1;
LAB_800be2ac:
  if (2 < *(int *)(param_1 + 0x1da8)) {
    FUN_8005250c(param_1 + 0x1b68);
    *(undefined4 *)(param_1 + 0x1b90) = 1;
    FUN_8005250c(param_1 + 0x1bf8);
    *(undefined4 *)(param_1 + 0x1c20) = 1;
    FUN_8005250c(param_1 + 0x1c88);
    *(undefined4 *)(param_1 + 0x1cb0) = 1;
    if (*(int *)(param_1 + 0x1da8) == 0x1b) {
      FUN_8005250c(param_1 + 0x1d18);
      *(undefined4 *)(param_1 + 0x1d40) = 1;
    }
  }
  iVar3 = FUN_80059e38();
  if (iVar3 != 0) {
    dVar6 = DOUBLE_80572dd8 + (double)*(float *)(param_1 + 0x1db4);
    if (DOUBLE_80572dd0 <= dVar6) {
      *(float *)(param_1 + 0x1db4) = FLOAT_80572dc4;
    }
    else {
      *(float *)(param_1 + 0x1db4) = (float)dVar6;
    }
  }
  return;
}



// ===== 800be348 FUN_800be348 =====

void FUN_800be348(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int param_9)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  int *piVar6;
  int iVar7;
  int iVar8;
  
  piVar6 = (int *)FUN_800545e4();
  iVar7 = FUN_80050dd4(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,piVar6,0x561,
                       1,0,0xffffffff);
  iVar8 = FUN_80045be0(iVar7);
  iVar8 = FUN_8004bf2c(iVar8,0);
  fVar5 = FLOAT_80572e50;
  fVar4 = FLOAT_80572e4c;
  fVar3 = FLOAT_80572d00;
  fVar2 = FLOAT_80572c98;
  fVar1 = FLOAT_80572e4c * FLOAT_80572e14 - FLOAT_80572d2c;
  *(int *)(param_9 + 0x1e2c) = iVar8;
  *(float *)(param_9 + 0x1e3c) = fVar4;
  *(float *)(param_9 + 0x1e40) = fVar3;
  *(float *)(param_9 + 0x1e30) = -fVar1;
  *(float *)(param_9 + 0x1e34) = fVar5;
  *(float *)(param_9 + 0x1e44) = fVar2;
  (**(code **)(*(int *)(param_9 + 0x1db8) + 0xc))(param_9 + 0x1db8);
  *(undefined4 *)(param_9 + 0x1e14) = 1;
  (**(code **)(*(int *)(param_9 + 0x1db8) + 0x1c))
            ((double)*(float *)(param_9 + 0x1e30),(double)*(float *)(param_9 + 0x1e34),
             (double)*(float *)(param_9 + 0x1e3c),(double)*(float *)(param_9 + 0x1e40),
             param_9 + 0x1db8);
  *(undefined4 *)(param_9 + 0x1e18) = 1;
  *(undefined4 *)(param_9 + 0x1dd0) = *(undefined4 *)(param_9 + 0x1e2c);
  *(undefined4 *)(param_9 + 0x1de0) = 0;
  piVar6 = (int *)FUN_800545e4();
  if (piVar6[4] == 0) {
    if (piVar6[8] == 0) {
      FUN_80040e98(*piVar6,iVar7);
    }
    else {
      FUN_80094ec0((int)(piVar6 + 9),iVar7);
    }
  }
  else {
    FUN_80040e98(*piVar6,iVar7);
  }
  (**(code **)(*(int *)(param_9 + 0x1e48) + 0xc))(param_9 + 0x1e48);
  fVar1 = FLOAT_80572d30;
  *(undefined4 *)(param_9 + 0x1ea4) = 1;
  (**(code **)(*(int *)(param_9 + 0x1e48) + 0x1c))
            ((double)*(float *)(param_9 + 0x1e30),(double)*(float *)(param_9 + 0x1e34),
             (double)(fVar1 * *(float *)(param_9 + 8)),(double)FLOAT_80572ce4,param_9 + 0x1e48);
  fVar1 = FLOAT_80572dc0;
  *(undefined4 *)(param_9 + 0x1e60) = *(undefined4 *)(param_9 + 0x788);
  *(float *)(param_9 + 0x1e54) = fVar1;
  *(undefined4 *)(param_9 + 0x1e70) = 0;
  (**(code **)(*(int *)(param_9 + 0x1ebc) + 0xc))(param_9 + 0x1ebc);
  *(undefined4 *)(param_9 + 0x1f18) = 1;
  (**(code **)(*(int *)(param_9 + 0x1ebc) + 0x1c))
            ((double)*(float *)(param_9 + 0x1e30),(double)*(float *)(param_9 + 0x1e34),
             (double)(FLOAT_80572d30 * *(float *)(param_9 + 8)),(double)FLOAT_80572ce4,
             param_9 + 0x1ebc);
  fVar1 = FLOAT_80572dc0;
  *(undefined4 *)(param_9 + 0x1ed4) = *(undefined4 *)(param_9 + 0x788);
  *(float *)(param_9 + 0x1ec8) = fVar1;
  *(undefined4 *)(param_9 + 0x1ee4) = 0;
  return;
}



// ===== 800be544 FUN_800be544 =====

void FUN_800be544(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int param_9)

{
  byte bVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  int iVar7;
  undefined1 uVar8;
  int iVar9;
  undefined4 *puVar10;
  char cVar11;
  double dVar12;
  short asStack_98 [64];
  undefined8 local_18;
  
  if (*(int *)(DAT_804863d8 + 0xa48) == 0) {
    iVar7 = 0x2e8;
  }
  else {
    iVar7 = *(int *)(*(int *)(DAT_804863d8 + 0xa48) + 0x74);
  }
  if (iVar7 == 0x2e8) {
    iVar7 = 0x2e8;
    if (*(int *)(param_9 + 0x1f30) != 0x2e8) {
      iVar7 = *(int *)(param_9 + 0x1f30);
    }
  }
  else if (*(int *)(DAT_804863d8 + 0xa48) == 0) {
    iVar7 = 0x2e8;
  }
  else {
    iVar7 = *(int *)(*(int *)(DAT_804863d8 + 0xa48) + 0x74);
  }
  if (iVar7 != 0x2e8) {
    dVar12 = DOUBLE_80572e58 * (double)*(float *)(param_9 + 0x1db4);
    *(undefined1 *)(param_9 + 0x1e04) = 0x58;
    *(undefined1 *)(param_9 + 0x1e05) = 0x28;
    iVar9 = (int)dVar12;
    local_18 = (double)(longlong)iVar9;
    *(undefined1 *)(param_9 + 0x1e06) = 0xc;
    *(undefined1 *)(param_9 + 0x1e08) = 0x58;
    *(undefined1 *)(param_9 + 0x1e09) = 0x28;
    uVar8 = (undefined1)iVar9;
    *(undefined1 *)(param_9 + 0x1e07) = uVar8;
    *(undefined1 *)(param_9 + 0x1e0a) = 0xc;
    *(undefined1 *)(param_9 + 0x1e0b) = uVar8;
    *(undefined1 *)(param_9 + 0x1e0c) = 0x58;
    *(undefined1 *)(param_9 + 0x1e0d) = 0x28;
    *(undefined1 *)(param_9 + 0x1e0e) = 0xc;
    *(undefined1 *)(param_9 + 0x1e0f) = uVar8;
    *(undefined1 *)(param_9 + 0x1e10) = 0x58;
    *(undefined1 *)(param_9 + 0x1e11) = 0x28;
    *(undefined1 *)(param_9 + 0x1e12) = 0xc;
    *(undefined1 *)(param_9 + 0x1e13) = uVar8;
    if (*(int *)(param_9 + 0x10) == 0) {
      FUN_8005250c(param_9 + 0x1db8);
      fVar6 = FLOAT_80572db8;
      *(undefined4 *)(param_9 + 0x1de0) = 1;
      if (fVar6 <= *(float *)(param_9 + 0x1db4)) {
        iVar9 = FUN_800cd694(iVar7);
        dVar12 = (double)FUN_8025e7c0((int)asStack_98,iVar9);
        puVar10 = (undefined4 *)FUN_80052c30();
        dVar12 = FUN_80079bf8(dVar12,param_2,param_3,param_4,param_5,param_6,param_7,param_8,puVar10
                              ,asStack_98);
        iVar9 = FUN_802558e4(dVar12);
        local_18 = (double)CONCAT44(0x43300000,iVar9);
        FUN_80052a08(-(double)(FLOAT_80572e60 * (float)(local_18 - DOUBLE_80572d88) * FLOAT_80572e14
                              - FLOAT_80572d2c),
                     (double)(FLOAT_80572e64 + *(float *)(param_9 + 0x1e34)),(double)FLOAT_80572dc0,
                     (double)FLOAT_80572e68,(int)asStack_98,0);
        if (*(int *)(DAT_804863d8 + 0xa48) == 0) {
          iVar9 = 0x2e8;
        }
        else {
          iVar9 = *(int *)(*(int *)(DAT_804863d8 + 0xa48) + 0x74);
        }
        if ((iVar9 != 0x2e8) &&
           (cVar11 = FUN_800cd704(iVar7), fVar2 = FLOAT_80572ce4, fVar6 = FLOAT_80572ca4,
           cVar11 != '\x01')) {
          bVar1 = *(byte *)(*(int *)(DAT_804863d8 + 0xa48) + 0x79);
          if (bVar1 < 10) {
            fVar6 = FLOAT_80572ca4 +
                    *(float *)(param_9 + 0x1e3c) * *(float *)(param_9 + 8) +
                    *(float *)(param_9 + 0x1e30) + *(float *)(param_9 + 0x1e44);
            fVar3 = FLOAT_80572e40 + *(float *)(param_9 + 0x1e34);
            *(float *)(param_9 + 0x1e5c) = FLOAT_80572d30 * *(float *)(param_9 + 8);
            *(float *)(param_9 + 0x1e58) = fVar2;
            *(float *)(param_9 + 0x1e4c) = fVar6;
            *(float *)(param_9 + 0x1e50) = fVar3;
            FUN_800bac2c(param_9,param_9 + 0x1e48,bVar1 % 10);
            FUN_8005250c(param_9 + 0x1e48);
            *(undefined4 *)(param_9 + 0x1e70) = 1;
          }
          else {
            fVar2 = *(float *)(param_9 + 8);
            fVar5 = FLOAT_80572e40 + *(float *)(param_9 + 0x1e34);
            fVar3 = FLOAT_80572d30 * fVar2;
            fVar4 = FLOAT_80572d30 * fVar2;
            *(float *)(param_9 + 0x1e58) = FLOAT_80572ce4;
            *(float *)(param_9 + 0x1e5c) = fVar3;
            *(float *)(param_9 + 0x1e50) = fVar5;
            *(float *)(param_9 + 0x1e4c) =
                 fVar6 + fVar4 + *(float *)(param_9 + 0x1e3c) * fVar2 +
                                 *(float *)(param_9 + 0x1e30) + *(float *)(param_9 + 0x1e44);
            FUN_800bac2c(param_9,param_9 + 0x1e48,bVar1 % 10);
            FUN_8005250c(param_9 + 0x1e48);
            fVar4 = FLOAT_80572ce4;
            fVar6 = FLOAT_80572d30 * *(float *)(param_9 + 8);
            fVar2 = FLOAT_80572ca4 +
                    *(float *)(param_9 + 0x1e3c) * *(float *)(param_9 + 8) +
                    *(float *)(param_9 + 0x1e30) + *(float *)(param_9 + 0x1e44);
            fVar3 = FLOAT_80572e40 + *(float *)(param_9 + 0x1e34);
            *(undefined4 *)(param_9 + 0x1e70) = 1;
            *(float *)(param_9 + 0x1ed0) = fVar6;
            *(float *)(param_9 + 0x1ecc) = fVar4;
            *(float *)(param_9 + 0x1ec0) = fVar2;
            *(float *)(param_9 + 0x1ec4) = fVar3;
            FUN_800bac2c(param_9,param_9 + 0x1ebc,bVar1 / 10);
            FUN_8005250c(param_9 + 0x1ebc);
            *(undefined4 *)(param_9 + 0x1ee4) = 1;
          }
        }
      }
    }
  }
  return;
}



// ===== 800be8c4 FUN_800be8c4 =====

undefined4 * FUN_800be8c4(undefined4 *param_1)

{
  FUN_800bea2c(param_1);
  return param_1;
}



// ===== 800be8f4 FUN_800be8f4 =====

int * FUN_800be8f4(int *param_1,int param_2)

{
  if ((param_1 != (int *)0x0) && (FUN_800be948(param_1), 0 < param_2)) {
    FUN_80040cd4();
  }
  return param_1;
}



// ===== 800be948 FUN_800be948 =====

void FUN_800be948(int *param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  
  iVar2 = 0;
  piVar4 = param_1;
  do {
    iVar3 = *piVar4;
    if (iVar3 != 0) {
      piVar1 = (int *)FUN_80057a90();
      if (piVar1[4] == 0) {
        if (piVar1[8] == 0) {
          FUN_80040e98(*piVar1,iVar3);
        }
        else {
          FUN_80094ec0((int)(piVar1 + 9),iVar3);
        }
      }
      else {
        FUN_80040e98(*piVar1,iVar3);
      }
      *piVar4 = 0;
    }
    iVar2 = iVar2 + 1;
    piVar4 = piVar4 + 2;
  } while (iVar2 < 10);
  iVar2 = 0;
  do {
    param_1[0x14] = 0;
    param_1[0x15] = 0;
    param_1[0x16] = 0;
    FUN_8004bc54(param_1[0x17]);
    iVar2 = iVar2 + 1;
    param_1[0x17] = -1;
    param_1 = param_1 + 4;
  } while (iVar2 < 0x2e8);
  return;
}



// ===== 800bea2c FUN_800bea2c =====

void FUN_800bea2c(undefined4 *param_1)

{
  int iVar1;
  
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[3] = 0;
  param_1[4] = 0;
  param_1[5] = 0;
  param_1[6] = 0;
  param_1[7] = 0;
  param_1[8] = 0;
  param_1[9] = 0;
  param_1[10] = 0;
  param_1[0xb] = 0;
  param_1[0xc] = 0;
  param_1[0xd] = 0;
  param_1[0xe] = 0;
  param_1[0xf] = 0;
  param_1[0x10] = 0;
  param_1[0x11] = 0;
  param_1[0x12] = 0;
  param_1[0x13] = 0;
  iVar1 = 0x5d;
  do {
    param_1[0x14] = 0;
    param_1[0x15] = 0;
    param_1[0x16] = 0;
    param_1[0x17] = 0xffffffff;
    param_1[0x18] = 0;
    param_1[0x19] = 0;
    param_1[0x1a] = 0;
    param_1[0x1b] = 0xffffffff;
    param_1[0x1c] = 0;
    param_1[0x1d] = 0;
    param_1[0x1e] = 0;
    param_1[0x1f] = 0xffffffff;
    param_1[0x20] = 0;
    param_1[0x21] = 0;
    param_1[0x22] = 0;
    param_1[0x23] = 0xffffffff;
    param_1[0x24] = 0;
    param_1[0x25] = 0;
    param_1[0x26] = 0;
    param_1[0x27] = 0xffffffff;
    param_1[0x28] = 0;
    param_1[0x29] = 0;
    param_1[0x2a] = 0;
    param_1[0x2b] = 0xffffffff;
    param_1[0x2c] = 0;
    param_1[0x2d] = 0;
    param_1[0x2e] = 0;
    param_1[0x2f] = 0xffffffff;
    param_1[0x30] = 0;
    param_1[0x31] = 0;
    param_1[0x32] = 0;
    param_1[0x33] = 0xffffffff;
    param_1 = param_1 + 0x20;
    iVar1 = iVar1 + -1;
  } while (iVar1 != 0);
  return;
}



// ===== 800beb1c FUN_800beb1c =====

void FUN_800beb1c(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int *param_9)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  int *piVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  int *piVar7;
  undefined4 in_r7;
  undefined4 in_r8;
  undefined4 in_r9;
  undefined4 in_r10;
  int iVar8;
  int *piVar9;
  int *piVar10;
  int iVar11;
  int iVar12;
  undefined8 extraout_f1;
  undefined8 extraout_f1_00;
  undefined8 uVar13;
  undefined4 uStack_7c;
  int local_78 [22];
  
  puVar6 = &uStack_7c;
  puVar5 = (undefined4 *)0x80338564;
  iVar12 = 10;
  do {
    puVar1 = puVar5 + 1;
    puVar5 = puVar5 + 2;
    uVar2 = *puVar5;
    puVar6[1] = *puVar1;
    puVar6 = puVar6 + 2;
    *puVar6 = uVar2;
    iVar12 = iVar12 + -1;
  } while (iVar12 != 0);
  piVar10 = local_78;
  iVar8 = 0;
  iVar12 = 0;
  piVar9 = param_9;
  do {
    piVar3 = (int *)FUN_80057a90();
    uVar2 = 0;
    piVar7 = (int *)0x0;
    uVar13 = FUN_80050edc(piVar3,*piVar10,0);
    *piVar9 = (int)((ulonglong)uVar13 >> 0x20);
    FUN_80050b14(extraout_f1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,1,(int)uVar13,
                 uVar2,piVar7,in_r7,in_r8,in_r9,in_r10);
    iVar4 = FUN_800bec64((int)param_9,*piVar9,iVar8);
    piVar3 = (int *)FUN_800545e4();
    uVar2 = 0;
    piVar7 = (int *)0x0;
    uVar13 = FUN_80050edc(piVar3,piVar10[1],0);
    piVar9[1] = (int)((ulonglong)uVar13 >> 0x20);
    FUN_80050b14(extraout_f1_00,param_2,param_3,param_4,param_5,param_6,param_7,param_8,1,
                 (int)uVar13,uVar2,piVar7,in_r7,in_r8,in_r9,in_r10);
    FUN_800bed54((int)param_9,piVar9[1],iVar8);
    iVar11 = piVar9[1];
    piVar3 = (int *)FUN_800545e4();
    if (piVar3[4] == 0) {
      if (piVar3[8] == 0) {
        FUN_80040e98(*piVar3,iVar11);
      }
      else {
        FUN_80094ec0((int)(piVar3 + 9),iVar11);
      }
    }
    else {
      FUN_80040e98(*piVar3,iVar11);
    }
    iVar12 = iVar12 + 1;
    piVar9[1] = 0;
    iVar8 = iVar8 + iVar4;
    piVar10 = piVar10 + 2;
    piVar9 = piVar9 + 2;
  } while (iVar12 < 10);
  return;
}



// ===== 800bec64 FUN_800bec64 =====

int FUN_800bec64(int param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  
  iVar2 = FUN_80037914(param_2);
  iVar1 = *(int *)(iVar2 + 8) / 3;
  iVar8 = param_1 + param_3 * 0x10;
  iVar7 = 0;
  for (iVar6 = 0; iVar6 < iVar1; iVar6 = iVar6 + 1) {
    iVar5 = 0;
    iVar4 = iVar7;
    do {
      iVar7 = iVar4 + 1;
      piVar3 = (int *)FUN_80037988(iVar2,iVar4);
      iVar4 = *piVar3;
      if (iVar4 == 0x48584842) {
        iVar4 = FUN_8003b444((int)piVar3);
        *(int *)(iVar8 + 0x50) = iVar4;
      }
      else if (iVar4 < 0x48584842) {
        if (iVar4 == 0x48584742) {
          iVar4 = FUN_80038ce4((int)piVar3);
          *(int *)(iVar8 + 0x54) = iVar4;
        }
      }
      else if (iVar4 == 0x48584d42) {
        iVar4 = FUN_8003e048((int)piVar3);
        *(int *)(iVar8 + 0x58) = iVar4;
      }
      iVar5 = iVar5 + 1;
      iVar4 = iVar7;
    } while (iVar5 < 3);
    iVar8 = iVar8 + 0x10;
  }
  return iVar1;
}



// ===== 800bed54 FUN_800bed54 =====

int FUN_800bed54(int param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  
  iVar1 = FUN_80037914(param_2);
  iVar5 = *(int *)(iVar1 + 8);
  iVar4 = param_1 + param_3 * 0x10;
  for (iVar3 = 0; iVar3 < iVar5; iVar3 = iVar3 + 1) {
    iVar2 = FUN_80037988(iVar1,iVar3);
    iVar2 = FUN_8004bf2c(iVar2,0);
    *(int *)(iVar4 + 0x5c) = iVar2;
    iVar4 = iVar4 + 0x10;
  }
  return iVar5;
}



// ===== 800bede4 FUN_800bede4 =====

int FUN_800bede4(int param_1,int param_2)

{
  int iVar1;
  uint uVar2;
  int *piVar3;
  int iVar4;
  
  iVar1 = param_2 * 0x10;
  uVar2 = FUN_8003140c(*(int *)(param_1 + iVar1 + 0x50),-1);
  piVar3 = (int *)FUN_8006bb94();
  if (uVar2 == 0) {
    iVar4 = 0;
  }
  else if (piVar3[4] == 0) {
    if (piVar3[8] == 0) {
      iVar4 = FUN_80040cd8(*piVar3,uVar2,piVar3[3],piVar3 + 6);
    }
    else {
      iVar4 = FUN_80094e80((int)(piVar3 + 9),0x20,uVar2);
    }
  }
  else {
    iVar4 = FUN_80040db8(*piVar3,uVar2,piVar3[3],piVar3 + 6);
  }
  FUN_80031268(*(int *)(param_1 + iVar1 + 0x50),*(undefined4 *)(param_1 + iVar1 + 0x54),-1,iVar4);
  FUN_80040040(iVar4,*(undefined4 *)(param_1 + iVar1 + 0x58),*(undefined4 *)(param_1 + iVar1 + 0x5c)
              );
  return iVar4;
}



// ===== 800beee0 FUN_800beee0 =====

void FUN_800beee0(undefined4 param_1,int param_2)

{
  int *piVar1;
  
  piVar1 = (int *)FUN_8006bb94();
  if (piVar1[4] == 0) {
    if (piVar1[8] == 0) {
      FUN_80040e98(*piVar1,param_2);
    }
    else {
      FUN_80094ec0((int)(piVar1 + 9),param_2);
    }
  }
  else {
    FUN_80040e98(*piVar1,param_2);
  }
  return;
}



// ===== 800bef64 FUN_800bef64 =====

undefined4 FUN_800bef64(int param_1,int param_2,undefined4 *param_3,undefined4 *param_4)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  bool bVar4;
  int iVar5;
  
  bVar4 = false;
  if ((-1 < param_1) && (param_1 < 0x25)) {
    bVar4 = true;
  }
  if (!bVar4) {
    bVar4 = false;
    if ((0x160 < param_1) && (param_1 < 0x169)) {
      bVar4 = true;
    }
    if (!bVar4) {
      iVar3 = (param_1 + -0x1f8) * 0x10;
      iVar5 = param_2 * 0x10 + iVar3;
      if (FLOAT_80572e70 == *(float *)(&DAT_80337c78 + iVar5 + 0xc)) {
        return 0;
      }
      if (param_3 != (undefined4 *)0x0) {
        uVar1 = *(undefined4 *)(&DAT_80337c78 + iVar5 + 4);
        uVar2 = *(undefined4 *)(&DAT_80337c78 + iVar5 + 8);
        *param_3 = *(undefined4 *)(&DAT_80337c78 + param_2 * 0x10 + iVar3);
        param_3[1] = uVar1;
        param_3[2] = uVar2;
      }
      if (param_4 != (undefined4 *)0x0) {
        *param_4 = *(undefined4 *)(&DAT_80337c78 + iVar5 + 0xc);
      }
      return 1;
    }
  }
  return 0;
}



// ===== 800bf01c FUN_800bf01c =====

int FUN_800bf01c(int param_1)

{
  return param_1 * 8 + -0x7fcaac48;
}



// ===== 800bf030 FUN_800bf030 =====

void FUN_800bf030(int *param_1,uint param_2,int param_3,int param_4)

{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  
  if ((((param_2 != 0) && (param_2 != 1)) && (param_2 != 2)) && (param_2 != 3)) {
    param_1[0x286] = 0x78;
  }
  if (param_1[0x571] != -1) {
    FUN_801206f4(-0x7fb46180,param_1[0x571]);
    param_1[0x571] = -1;
  }
  if ((int *)param_1[0x572] != (int *)0x0) {
    FUN_80157e6c((int *)param_1[0x572]);
    param_1[0x572] = 0;
  }
  if (param_2 == 0x1e) {
    param_1[0x297] = 0;
    param_1[0x299] = -1;
  }
  else if (param_1[0x299] == -1) {
    param_1[0x299] = 3;
  }
  iVar1 = FUN_8007dad4(param_1[0x2b]);
  piVar2 = (int *)FUN_800f2a0c(*(int *)(iVar1 + 0xc));
  if ((*(byte *)(*piVar2 + param_2 * 0x24 + 3) & 2) == 0) {
    param_1[0x27d] = 0;
  }
  else {
    if (param_1[0x27d] != 0) {
      param_1[0x27d] = 0;
      FUN_800694f8(param_1);
    }
    param_1[0x27d] = 1;
  }
  piVar2 = (int *)param_1[0x292];
  if ((piVar2 != (int *)0x0) && (piVar2[0x27] == 0)) {
    uVar3 = (**(code **)(*piVar2 + 0x28))();
    (**(code **)(*(int *)param_1[0x292] + 0x50))((int *)param_1[0x292],uVar3);
    param_1[0x292] = 0;
  }
  FUN_800f33f8(param_1,param_2,param_3,param_4);
  return;
}



// ===== 800bf1d4 FUN_800bf1d4 =====

/* WARNING: Removing unreachable block (ram,0x800bf678) */
/* WARNING: Removing unreachable block (ram,0x800bf1e4) */

void FUN_800bf1d4(double param_1,int *param_2,undefined4 param_3,int param_4)

{
  bool bVar1;
  int iVar2;
  uint uVar3;
  undefined *puVar4;
  double dVar5;
  
  if ((double)FLOAT_80572e78 == param_1) {
    param_1 = (double)(FLOAT_80572e7c + (float)param_2[0x42]);
  }
  puVar4 = FUN_8007d150(*(undefined4 *)(&DAT_8046d8c8 + DAT_80471a18 * 0x4150));
  if (puVar4 == (undefined *)0x0) {
    iVar2 = 3;
  }
  else {
    iVar2 = *(int *)(puVar4 + 4);
  }
  if (param_2[0x292] == 0) {
    if (iVar2 == 2) {
      iVar2 = param_2[0x170];
      if (iVar2 == 0x2e8) {
        (**(code **)(*param_2 + 0x54))(param_1,param_2,4,param_3,param_4);
      }
      else {
        bVar1 = false;
        if ((0x20d < iVar2) && (iVar2 < 0x224)) {
          bVar1 = true;
        }
        if (bVar1) {
          (**(code **)(*param_2 + 0x54))(param_1,param_2,5,param_3,param_4);
        }
        else {
          bVar1 = false;
          if ((0x239 < iVar2) && (iVar2 < 0x250)) {
            bVar1 = true;
          }
          if (!bVar1) {
            bVar1 = false;
            if ((0x24f < iVar2) && (iVar2 < 0x266)) {
              bVar1 = true;
            }
            if (!bVar1) {
              bVar1 = false;
              if ((0x223 < iVar2) && (iVar2 < 0x23a)) {
                bVar1 = true;
              }
              if (!bVar1) {
                bVar1 = false;
                if ((0x27a < iVar2) && (iVar2 < 0x280)) {
                  bVar1 = true;
                }
                if (!bVar1) {
                  bVar1 = false;
                  if ((0x27f < iVar2) && (iVar2 < 0x285)) {
                    bVar1 = true;
                  }
                  if (!bVar1) {
                    (**(code **)(*param_2 + 0x54))(param_1,param_2,4,param_3,param_4);
                    goto LAB_800bf668;
                  }
                }
              }
              (**(code **)(*param_2 + 0x54))(param_1,param_2,7,param_3,param_4);
              goto LAB_800bf668;
            }
          }
          (**(code **)(*param_2 + 0x54))(param_1,param_2,6,param_3,param_4);
        }
      }
    }
    else if (param_4 == 0) {
      uVar3 = countLeadingZeros(DAT_80571188 & 0x80);
      if (uVar3 >> 5 != 0) {
        bVar1 = true;
        if (((DAT_80499094 & 0x3f) == 0) && (uVar3 = FUN_801a8f18(-0x7fb61ec0,0x3f), uVar3 == 0)) {
          bVar1 = false;
        }
        if (!bVar1) {
          if (0 < param_2[0x286]) {
            iVar2 = param_2[0x286] + -1;
            param_2[0x286] = iVar2;
            if (iVar2 < 1) {
              dVar5 = FUN_80040a00();
              if ((double)FLOAT_80572e80 <= dVar5) {
                param_2[0x286] = 0x78;
                if (DAT_8049908c < 0x32) {
                  (**(code **)(*param_2 + 0x54))((double)FLOAT_80572e84,param_2,2,1,0);
                }
                else {
                  (**(code **)(*param_2 + 0x54))(param_1,param_2,0,param_3,0);
                }
              }
              else if (DAT_8049908c < 0x32) {
                (**(code **)(*param_2 + 0x54))((double)FLOAT_80572e84,param_2,2,1,0);
              }
              else if ((DAT_80492824 == 0) || (4 < DAT_80492824)) {
                (**(code **)(*param_2 + 0x54))(param_1,param_2,1,1,0);
              }
              else {
                (**(code **)(*param_2 + 0x54))(param_1,param_2,3,1,0);
              }
            }
            else if (DAT_8049908c < 0x32) {
              (**(code **)(*param_2 + 0x54))((double)FLOAT_80572e88,param_2,2,1,0);
            }
            else {
              (**(code **)(*param_2 + 0x54))(param_1,param_2,0,param_3,0);
            }
          }
          goto LAB_800bf668;
        }
      }
      (**(code **)(*param_2 + 0x54))(param_1,param_2,0,param_3,0);
    }
    else {
      param_2[0x286] = 0x78;
      (**(code **)(*param_2 + 0x54))(param_1,param_2,0,param_3,param_4);
    }
  }
  else {
    (**(code **)(*param_2 + 0x54))(param_1,param_2,0x1d,param_3,param_4);
  }
LAB_800bf668:
  FUN_8019bf38(param_2,0,0);
  return;
}



// ===== 800bf6a0 FUN_800bf6a0 =====

void FUN_800bf6a0(int *param_1)

{
  bool bVar1;
  bool bVar2;
  float fVar3;
  undefined *puVar4;
  int iVar5;
  undefined4 uVar6;
  double dVar7;
  
  dVar7 = FUN_80234440((float *)(param_1 + 0x97));
  fVar3 = FLOAT_80572e8c;
  param_1[0x9d] = (int)(float)dVar7;
  bVar1 = fVar3 <= (float)dVar7;
  puVar4 = FUN_8007d150(*(undefined4 *)(&DAT_8046d8c8 + DAT_80471a18 * 0x4150));
  if (puVar4 == (undefined *)0x0) {
    iVar5 = 3;
  }
  else {
    iVar5 = *(int *)(puVar4 + 4);
  }
  if (param_1[0x292] == 0) {
    if (iVar5 == 2) {
      iVar5 = param_1[0x170];
      if (iVar5 == 0x2e8) {
        uVar6 = 0xd;
        if (bVar1) {
          uVar6 = 0x11;
        }
        (**(code **)(*param_1 + 0x54))((double)FLOAT_80572e78,param_1,uVar6,1,0);
      }
      else {
        bVar2 = false;
        if ((0x20d < iVar5) && (iVar5 < 0x224)) {
          bVar2 = true;
        }
        if (bVar2) {
          uVar6 = 0xe;
          if (bVar1) {
            uVar6 = 0x12;
          }
          (**(code **)(*param_1 + 0x54))((double)FLOAT_80572e78,param_1,uVar6,1,0);
        }
        else {
          bVar2 = false;
          if ((0x239 < iVar5) && (iVar5 < 0x250)) {
            bVar2 = true;
          }
          if (!bVar2) {
            bVar2 = false;
            if ((0x24f < iVar5) && (iVar5 < 0x266)) {
              bVar2 = true;
            }
            if (!bVar2) {
              bVar2 = false;
              if ((0x223 < iVar5) && (iVar5 < 0x23a)) {
                bVar2 = true;
              }
              if (!bVar2) {
                bVar2 = false;
                if ((0x27a < iVar5) && (iVar5 < 0x280)) {
                  bVar2 = true;
                }
                if (!bVar2) {
                  bVar2 = false;
                  if ((0x27f < iVar5) && (iVar5 < 0x285)) {
                    bVar2 = true;
                  }
                  if (!bVar2) {
                    uVar6 = 0xd;
                    if (bVar1) {
                      uVar6 = 0x11;
                    }
                    (**(code **)(*param_1 + 0x54))((double)FLOAT_80572e78,param_1,uVar6,1,0);
                    return;
                  }
                }
              }
              uVar6 = 0x10;
              if (bVar1) {
                uVar6 = 0x14;
              }
              (**(code **)(*param_1 + 0x54))((double)FLOAT_80572e78,param_1,uVar6,1,0);
              return;
            }
          }
          uVar6 = 0xf;
          if (bVar1) {
            uVar6 = 0x13;
          }
          (**(code **)(*param_1 + 0x54))((double)FLOAT_80572e78,param_1,uVar6,1,0);
        }
      }
    }
    else {
      uVar6 = 0xb;
      if (bVar1) {
        uVar6 = 0xc;
      }
      (**(code **)(*param_1 + 0x54))((double)FLOAT_80572e78,param_1,uVar6,1,0);
    }
  }
  else {
    uVar6 = 0x21;
    if (bVar1) {
      uVar6 = 0x22;
    }
    (**(code **)(*param_1 + 0x54))((double)FLOAT_80572e78,param_1,uVar6,1,0);
  }
  return;
}



// ===== 800bf968 FUN_800bf968 =====

void FUN_800bf968(int *param_1,int param_2)

{
  if (param_2 == 6) {
    (**(code **)(*param_1 + 0x54))((double)FLOAT_80572e78,param_1,0x17,1,0);
    return;
  }
  if (param_2 < 6) {
    if (param_2 == 2) {
      (**(code **)(*param_1 + 0x54))((double)FLOAT_80572e78,param_1,0x16,1,0);
      return;
    }
    if (1 < param_2) {
      (**(code **)(*param_1 + 0x54))((double)FLOAT_80572e90,param_1,0x15,1,0);
      (**(code **)(*param_1 + 0x50))((double)FLOAT_80572e78,param_1);
      return;
    }
    if (param_2 < 0) {
      return;
    }
  }
  else if (7 < param_2) {
    return;
  }
  (**(code **)(*param_1 + 0x54))((double)FLOAT_80572e78,param_1,0x15,1,0);
  return;
}



// ===== 800bfa64 FUN_800bfa64 =====

void FUN_800bfa64(int *param_1)

{
  (**(code **)(*param_1 + 0x54))((double)FLOAT_80572e90,param_1,0x1b,0,0);
  (**(code **)(*param_1 + 0x50))((double)FLOAT_80572e78,param_1);
  return;
}



// ===== 800bfac4 FUN_800bfac4 =====

void FUN_800bfac4(int *param_1)

{
  bool bVar1;
  int iVar2;
  float *pfVar3;
  
  if (param_1[0x292] != 0) {
    iVar2 = *(int *)(param_1[0x292] + 0x74);
    bVar1 = false;
    if ((0x150 < iVar2) && (iVar2 < 0x161)) {
      bVar1 = true;
    }
    if (bVar1) {
      (**(code **)(*param_1 + 0x54))((double)FLOAT_80572e78,param_1,0x7e,0,0);
    }
    else {
      (**(code **)(*param_1 + 0x54))((double)FLOAT_80572e78,param_1,0x1f,0,0);
    }
    if (param_1[0x571] != -1) {
      FUN_801206f4(-0x7fb46180,param_1[0x571]);
    }
    pfVar3 = (float *)(**(code **)(*param_1 + 0x28))(param_1);
    iVar2 = FUN_8010a794(-0x7fb46260,0x41c,pfVar3);
    param_1[0x571] = iVar2;
  }
  return;
}



// ===== 800bfbb0 FUN_800bfbb0 =====

void FUN_800bfbb0(int *param_1)

{
  bool bVar1;
  int iVar2;
  float *pfVar3;
  
  if (param_1[0x292] != 0) {
    iVar2 = *(int *)(param_1[0x292] + 0x74);
    bVar1 = false;
    if ((0x150 < iVar2) && (iVar2 < 0x161)) {
      bVar1 = true;
    }
    if (bVar1) {
      (**(code **)(*param_1 + 0x54))((double)FLOAT_80572e78,param_1,0x7f,0,0);
    }
    else {
      (**(code **)(*param_1 + 0x54))((double)FLOAT_80572e78,param_1,0x20,0,0);
    }
    if (param_1[0x571] != -1) {
      FUN_801206f4(-0x7fb46180,param_1[0x571]);
    }
    pfVar3 = (float *)(**(code **)(*param_1 + 0x28))(param_1);
    iVar2 = FUN_8010a794(-0x7fb46260,0x41d,pfVar3);
    param_1[0x571] = iVar2;
  }
  return;
}



// ===== 800bfc9c FUN_800bfc9c =====

void FUN_800bfc9c(int *param_1)

{
  FUN_800bf1d4((double)FLOAT_80572e78,param_1,1,0);
  return;
}



// ===== 800bfcac FUN_800bfcac =====

void FUN_800bfcac(int *param_1)

{
                    /* WARNING: Could not recover jumptable at 0x800bfcc8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*param_1 + 0x54))((double)FLOAT_80572e78,param_1,0x1b,0,1);
  return;
}



// ===== 800bfccc FUN_800bfccc =====

void FUN_800bfccc(int *param_1)

{
                    /* WARNING: Could not recover jumptable at 0x800bfce8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*param_1 + 0x54))((double)FLOAT_80572e78,param_1,0x28,0,1);
  return;
}



// ===== 800bfcec FUN_800bfcec =====

void FUN_800bfcec(int *param_1,uint param_2)

{
  int iVar1;
  double dVar2;
  
  dVar2 = (double)FLOAT_80572e78;
  iVar1 = (int)(-param_2 | param_2) >> 0x1f;
  param_1[0x282] = -iVar1;
                    /* WARNING: Could not recover jumptable at 0x800bfd24. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*param_1 + 0x54))(dVar2,param_1,(&DAT_80468df0)[iVar1 * -0x58],0,0);
  return;
}



// ===== 800bfd28 FUN_800bfd28 =====

void FUN_800bfd28(int *param_1)

{
  (**(code **)(*param_1 + 0x54))((double)FLOAT_80572e78,param_1,0x2b,0,0);
  FUN_8010a75c(-0x7fb46260,3000);
  return;
}



// ===== 800bfd74 FUN_800bfd74 =====

void FUN_800bfd74(int *param_1)

{
  (**(code **)(*param_1 + 0x54))((double)FLOAT_80572e78,param_1,0x2c,0,0);
  FUN_8010a75c(-0x7fb46260,0xbb9);
  return;
}



// ===== 800bfdc0 FUN_800bfdc0 =====

void FUN_800bfdc0(int *param_1,int param_2)

{
  int iVar1;
  
  iVar1 = 6;
  if (param_2 != 0) {
    iVar1 = 7;
  }
  param_1[0x282] = iVar1;
                    /* WARNING: Could not recover jumptable at 0x800bfdfc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*param_1 + 0x54))((double)FLOAT_80572e78,param_1,(&DAT_80468df0)[iVar1 * 0x58],0,0);
  return;
}



// ===== 800bfe00 FUN_800bfe00 =====

void FUN_800bfe00(int *param_1)

{
                    /* WARNING: Could not recover jumptable at 0x800bfe1c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*param_1 + 0x54))((double)FLOAT_80572e78,param_1,0x39,0,1);
  return;
}



// ===== 800bfe20 FUN_800bfe20 =====

void FUN_800bfe20(int *param_1)

{
                    /* WARNING: Could not recover jumptable at 0x800bfe3c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*param_1 + 0x54))((double)FLOAT_80572e78,param_1,0x37,0,0);
  return;
}



// ===== 800bfe40 FUN_800bfe40 =====

void FUN_800bfe40(int *param_1,int param_2)

{
  int iVar1;
  
  iVar1 = 2;
  if (param_2 != 0) {
    iVar1 = 3;
  }
  param_1[0x282] = iVar1;
                    /* WARNING: Could not recover jumptable at 0x800bfe7c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*param_1 + 0x54))((double)FLOAT_80572e78,param_1,(&DAT_80468df0)[iVar1 * 0x58],0,0);
  return;
}



// ===== 800bfe80 FUN_800bfe80 =====

void FUN_800bfe80(int *param_1)

{
  param_1[0x282] = 8;
                    /* WARNING: Could not recover jumptable at 0x800bfeb0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*param_1 + 0x54))((double)FLOAT_80572e78,param_1,DAT_804690b0,0,0);
  return;
}



// ===== 800bfeb4 FUN_800bfeb4 =====

void FUN_800bfeb4(int *param_1)

{
  param_1[0x282] = 4;
                    /* WARNING: Could not recover jumptable at 0x800bfee4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*param_1 + 0x54))((double)FLOAT_80572e78,param_1,DAT_80468f50,0,0);
  return;
}



// ===== 800bfee8 FUN_800bfee8 =====

void FUN_800bfee8(int *param_1)

{
  (**(code **)(*param_1 + 0x54))((double)FLOAT_80572e90,param_1,0x1a,0,1);
  (**(code **)(*param_1 + 0x50))((double)FLOAT_80572e78,param_1);
  return;
}



// ===== 800bff48 FUN_800bff48 =====

void FUN_800bff48(int *param_1)

{
                    /* WARNING: Could not recover jumptable at 0x800bff64. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*param_1 + 0x54))((double)FLOAT_80572e78,param_1,0x1a,0,1);
  return;
}



// ===== 800bff68 FUN_800bff68 =====

void FUN_800bff68(int *param_1)

{
                    /* WARNING: Could not recover jumptable at 0x800bff84. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*param_1 + 0x54))((double)FLOAT_80572e78,param_1,0x18,0,1);
  return;
}



// ===== 800bff88 FUN_800bff88 =====

void FUN_800bff88(int *param_1)

{
  (**(code **)(*param_1 + 0x54))((double)FLOAT_80572e90,param_1,0x18,0,1);
  (**(code **)(*param_1 + 0x50))((double)FLOAT_80572e78,param_1);
  return;
}



// ===== 800bffe8 FUN_800bffe8 =====

void FUN_800bffe8(int *param_1)

{
                    /* WARNING: Could not recover jumptable at 0x800c0004. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*param_1 + 0x54))((double)FLOAT_80572e78,param_1,0x19,0,1);
  return;
}



// ===== 800c0008 FUN_800c0008 =====

void FUN_800c0008(int *param_1)

{
  (**(code **)(*param_1 + 0x54))((double)FLOAT_80572e90,param_1,0x19,0,1);
  (**(code **)(*param_1 + 0x50))((double)FLOAT_80572e78,param_1);
  return;
}



// ===== 800c0068 FUN_800c0068 =====

void FUN_800c0068(int *param_1)

{
  float *pfVar1;
  
  (**(code **)(*param_1 + 0x54))((double)FLOAT_80572e78,param_1,0x3b,0,1);
  pfVar1 = (float *)(**(code **)(*param_1 + 0x28))(param_1);
  FUN_8010a794(-0x7fb46260,0xc30,pfVar1);
  return;
}



// ===== 800c00d8 FUN_800c00d8 =====

void FUN_800c00d8(int *param_1)

{
                    /* WARNING: Could not recover jumptable at 0x800c00f4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*param_1 + 0x54))((double)FLOAT_80572e78,param_1,0x1c,0,1);
  return;
}



// ===== 800c00f8 FUN_800c00f8 =====

void FUN_800c00f8(int *param_1,int param_2)

{
  int iVar1;
  double dVar2;
  
  iVar1 = param_2 * 0x58;
  dVar2 = (double)FLOAT_80572e78;
  param_1[0x283] = 0x21;
  param_1[0x284] = 0x21;
  param_1[0x285] = 0;
  param_1[0x282] = param_2;
  (**(code **)(*param_1 + 0x54))(dVar2,param_1,(&DAT_80468df0)[iVar1],0,0);
  dVar2 = DOUBLE_80572e98;
  *(float *)(param_1[0x1c] + 0x54) =
       (float)((double)CONCAT44(0x43300000,(uint)(byte)(&DAT_80468e0b)[iVar1]) - DOUBLE_80572e98);
  if ((byte)(&DAT_80468e0d)[iVar1] != 0xff) {
    *(float *)(param_1[0x1c] + 0x60) =
         (float)((double)CONCAT44(0x43300000,(uint)(byte)(&DAT_80468e0d)[iVar1]) - dVar2);
  }
  return;
}



// ===== 800c01f8 FUN_800c01f8 =====

void FUN_800c01f8(undefined8 param_1,double param_2,double param_3,double param_4,undefined8 param_5
                 ,undefined8 param_6,undefined8 param_7,undefined8 param_8,int *param_9,
                 undefined4 param_10,undefined4 param_11,int param_12)

{
  uint uVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  undefined8 uVar5;
  
  uVar1 = FUN_802558e4((double)*(float *)(param_9[0x1c] + 0x54));
  iVar4 = param_9[0x40];
  FUN_800c02fc(param_9,uVar1);
  uVar5 = FUN_800c0390();
  iVar2 = FUN_8007dad4(param_9[0x2b]);
  piVar3 = (int *)FUN_800f2a0c(*(int *)(iVar2 + 0xc));
  iVar2 = *piVar3 + iVar4 * 0x24;
  if (uVar1 == *(byte *)(iVar2 + 2)) {
    FUN_801a9064(uVar5,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,
                 (uint)*(byte *)(iVar2 + 1),param_11,param_12);
  }
  FUN_800f34c8();
  return;
}



// ===== 800c0298 FUN_800c0298 =====

undefined4 FUN_800c0298(int param_1)

{
  uint uVar1;
  undefined4 uVar2;
  int iVar3;
  
  iVar3 = *(int *)(param_1 + 0xa08);
  if ((iVar3 < 0x21) &&
     (uVar1 = FUN_802558e4((double)*(float *)(*(int *)(param_1 + 0x70) + 0x54)),
     (byte)(&DAT_80468e05)[iVar3 * 0x58] <= uVar1)) {
    uVar2 = 1;
  }
  else {
    uVar2 = 0;
  }
  return uVar2;
}



// ===== 800c02fc FUN_800c02fc =====

void FUN_800c02fc(int *param_1,uint param_2)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  
  if (param_1[0x282] < 0x21) {
    uVar2 = 0;
    iVar3 = 0;
    do {
      iVar1 = iVar3 + param_1[0x282] * 0x58;
      if ((*(short *)((int)&DAT_80468e28 + iVar1) != -1) &&
         (param_2 == (byte)(&DAT_80468e2a)[iVar1])) {
        (**(code **)(*param_1 + 0xc0))(param_1);
      }
      uVar2 = uVar2 + 1;
      iVar3 = iVar3 + 4;
    } while (uVar2 < 7);
  }
  return;
}



// ===== 800c0390 FUN_800c0390 =====

/* WARNING: Removing unreachable block (ram,0x800c0540) */
/* WARNING: Removing unreachable block (ram,0x800c0538) */
/* WARNING: Removing unreachable block (ram,0x800c03a8) */
/* WARNING: Removing unreachable block (ram,0x800c03a0) */

void FUN_800c0390(void)

{
  int iVar1;
  int *piVar2;
  float *pfVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  double in_f30;
  double dVar8;
  double in_f31;
  double dVar9;
  double in_ps30_1;
  double in_ps31_1;
  undefined8 uVar10;
  float local_58;
  float local_54;
  float local_50;
  float local_18;
  float fStack_14;
  float local_8;
  float fStack_4;
  
  local_8 = (float)in_f31;
  fStack_4 = (float)in_ps31_1;
  local_18 = (float)in_f30;
  fStack_14 = (float)in_ps30_1;
  uVar10 = FUN_80255a04();
  piVar2 = (int *)((ulonglong)uVar10 >> 0x20);
  uVar4 = (uint)uVar10;
  if (piVar2[0x282] < 0x21) {
    dVar8 = (double)FLOAT_80572e90;
    dVar9 = (double)FLOAT_80572ea0;
    uVar6 = 0;
    iVar7 = 0;
    do {
      iVar1 = iVar7 + piVar2[0x282] * 0x58;
      iVar5 = (int)*(short *)((int)&DAT_80468e14 + iVar1);
      if ((iVar5 != -1) && (uVar4 == (byte)(&DAT_80468e16)[iVar1])) {
        local_50 = (float)dVar8;
        local_54 = (float)dVar8;
        local_58 = (float)dVar8;
        if ((&DAT_80468e17)[iVar7 + piVar2[0x282] * 0x58] == '\0') {
          pfVar3 = (float *)(**(code **)(*piVar2 + 0x28))(piVar2);
          local_58 = *pfVar3;
          local_50 = pfVar3[2];
          local_54 = (float)(dVar9 * (double)(float)piVar2[0x2d] + (double)pfVar3[1]);
        }
        else {
          iVar1 = (**(code **)(piVar2[0x153] + 0x34))(piVar2 + 0x153,&local_58,200,&DAT_804890c8);
          if (iVar1 == 0) {
            (**(code **)(*piVar2 + 0x34))(piVar2,&local_58,0x15,&DAT_804890c8);
          }
        }
        FUN_8019fc4c(piVar2,iVar5,&local_58,&DAT_804890c8);
      }
      uVar6 = uVar6 + 1;
      iVar7 = iVar7 + 4;
    } while (uVar6 < 4);
    iVar7 = piVar2[0x282] * 0x58;
    if ((short)(&DAT_80468e24)[piVar2[0x282] * 0x2c] != -1) {
      if ((byte)(&DAT_80468e26)[iVar7] == uVar4) {
        FUN_801a0220(piVar2,(int)(short)(&DAT_80468e24)[piVar2[0x282] * 0x2c]);
      }
      else if (((byte)(&DAT_80468e27)[iVar7] == uVar4) && ((int *)piVar2[0x572] != (int *)0x0)) {
        FUN_80157e6c((int *)piVar2[0x572]);
        piVar2[0x572] = 0;
      }
    }
  }
  FUN_80255a50();
  return;
}



// ===== 800c0560 FUN_800c0560 =====

uint FUN_800c0560(int param_1)

{
  uint uVar1;
  int iVar2;
  
  if (*(int *)(param_1 + 0x110) == 0) {
    iVar2 = *(int *)(param_1 + 0xa08);
    uVar1 = FUN_802558e4((double)*(float *)(*(int *)(param_1 + 0x70) + 0x54));
    uVar1 = (uVar1 | ~(uint)(byte)(&DAT_80468e0c)[iVar2 * 0x58]) -
            (uVar1 - (byte)(&DAT_80468e0c)[iVar2 * 0x58] >> 1) >> 0x1f;
  }
  else {
    uVar1 = 1;
  }
  return uVar1;
}



// ===== 800c05d0 FUN_800c05d0 =====

void FUN_800c05d0(int *param_1,int param_2)

{
  if (param_1[0xa6] == 1) {
    FUN_800bf968(param_1,param_2);
    return;
  }
  if (param_1[0xa6] == 2) {
    return;
  }
  FUN_800bf6a0(param_1);
  return;
}



// ===== 800c05f0 FUN_800c05f0 =====

void FUN_800c05f0(int *param_1,undefined4 param_2)

{
  int iVar1;
  
  switch(param_2) {
  case 0:
    iVar1 = FUN_8014d9a4(0x2015);
    (**(code **)(*param_1 + 0x54))((double)FLOAT_80572e78,param_1,iVar1 + 0x60,1,0);
    break;
  case 1:
    iVar1 = FUN_8014d9a4(0x2017);
    (**(code **)(*param_1 + 0x54))((double)FLOAT_80572e78,param_1,iVar1 + 99,1,0);
    break;
  case 2:
    iVar1 = FUN_8014d9a4(0x201b);
    (**(code **)(*param_1 + 0x54))((double)FLOAT_80572e78,param_1,iVar1 + 0x66,1,0);
    break;
  case 3:
    iVar1 = FUN_8014d9a4(0x2011);
    (**(code **)(*param_1 + 0x54))((double)FLOAT_80572e78,param_1,iVar1 + 0x69,1,0);
    break;
  case 4:
    iVar1 = FUN_8014d9a4(0x2019);
    (**(code **)(*param_1 + 0x54))((double)FLOAT_80572e78,param_1,iVar1 + 0x6c,1,0);
    break;
  case 5:
    iVar1 = FUN_8014d9a4(0x2024);
    (**(code **)(*param_1 + 0x54))((double)FLOAT_80572e78,param_1,iVar1 + 0x6f,1,0);
    break;
  case 6:
    iVar1 = FUN_8014d9a4(0x2028);
    (**(code **)(*param_1 + 0x54))((double)FLOAT_80572e78,param_1,iVar1 + 0x72,1,0);
    break;
  case 7:
    iVar1 = FUN_8014d9a4(0x2028);
    (**(code **)(*param_1 + 0x54))((double)FLOAT_80572e78,param_1,iVar1 + 0x75,1,0);
    break;
  case 8:
    iVar1 = FUN_8014d9a4(0x2026);
    (**(code **)(*param_1 + 0x54))((double)FLOAT_80572e78,param_1,iVar1 + 0x78,1,0);
  }
  return;
}



// ===== 800c0808 FUN_800c0808 =====

void FUN_800c0808(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int *param_9,undefined4 param_10,uint param_11,undefined4 param_12,
                 undefined4 param_13,undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  uint uVar1;
  int iVar2;
  undefined *puVar3;
  
  uVar1 = param_9[0xa4];
  if (uVar1 < 0x20) {
    puVar3 = (&switchD_800c083c::switchdataD_803554a8)[uVar1];
    switch(uVar1) {
    case 0:
      iVar2 = FUN_800c22dc(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,
                           puVar3,param_11,param_12,param_13,param_14,param_15,param_16);
      param_9[0xa4] = iVar2;
      break;
    case 1:
      iVar2 = FUN_800c2314(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,
                           puVar3,param_11,param_12,param_13,param_14,param_15,param_16);
      param_9[0xa4] = iVar2;
      break;
    case 2:
      iVar2 = FUN_800c1858(param_9);
      param_9[0xa4] = iVar2;
      break;
    case 3:
      iVar2 = FUN_800c1948(param_9);
      param_9[0xa4] = iVar2;
      break;
    case 4:
      iVar2 = FUN_800c1994(param_9);
      param_9[0xa4] = iVar2;
      break;
    case 5:
      iVar2 = FUN_800c1254(param_9);
      param_9[0xa4] = iVar2;
      break;
    case 6:
      iVar2 = FUN_800c18d0(param_9);
      param_9[0xa4] = iVar2;
      break;
    case 7:
      iVar2 = FUN_800c153c(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9);
      param_9[0xa4] = iVar2;
      break;
    case 8:
      iVar2 = FUN_800c17a8(param_9);
      param_9[0xa4] = iVar2;
      break;
    case 9:
      iVar2 = FUN_800c0f04(param_9);
      param_9[0xa4] = iVar2;
      break;
    case 10:
      iVar2 = FUN_800c1604(param_9);
      param_9[0xa4] = iVar2;
      break;
    case 0xb:
      iVar2 = FUN_800c12d4((int)param_9);
      param_9[0xa4] = iVar2;
      break;
    case 0xc:
      iVar2 = FUN_800c16b8(param_9);
      param_9[0xa4] = iVar2;
      break;
    case 0xd:
      iVar2 = FUN_800c15a4(param_9);
      param_9[0xa4] = iVar2;
      break;
    case 0xe:
      iVar2 = FUN_800c1544(param_9);
      param_9[0xa4] = iVar2;
      break;
    case 0xf:
      iVar2 = FUN_800c166c(param_9);
      param_9[0xa4] = iVar2;
      break;
    case 0x11:
      iVar2 = FUN_800c134c(param_9,0);
      param_9[0xa4] = iVar2;
      break;
    case 0x12:
      iVar2 = FUN_800c12e8(param_9);
      param_9[0xa4] = iVar2;
      break;
    case 0x13:
      iVar2 = FUN_800c2914(param_9);
      param_9[0xa4] = iVar2;
      break;
    case 0x14:
      iVar2 = FUN_800c0f50(param_9);
      param_9[0xa4] = iVar2;
      break;
    case 0x15:
      iVar2 = FUN_800c1b58(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,
                           puVar3,param_11,param_12,param_13,param_14,param_15,param_16);
      param_9[0xa4] = iVar2;
      break;
    case 0x16:
      iVar2 = FUN_800c21e4(param_9);
      param_9[0xa4] = iVar2;
      break;
    case 0x17:
      iVar2 = FUN_800c0fdc(param_9);
      param_9[0xa4] = iVar2;
      break;
    case 0x18:
      iVar2 = FUN_800c0ac0(param_9);
      param_9[0xa4] = iVar2;
      break;
    case 0x19:
      iVar2 = FUN_800c0b1c(param_9);
      param_9[0xa4] = iVar2;
      break;
    case 0x1a:
      iVar2 = FUN_800c0a3c((int)param_9);
      param_9[0xa4] = iVar2;
      break;
    case 0x1b:
      iVar2 = FUN_800c1704((int)param_9);
      param_9[0xa4] = iVar2;
      break;
    case 0x1c:
      iVar2 = FUN_800c1820((int)param_9);
      param_9[0xa4] = iVar2;
      break;
    case 0x1d:
      iVar2 = FUN_800c1838((int)param_9);
      param_9[0xa4] = iVar2;
      break;
    case 0x1e:
      iVar2 = FUN_800c09c8();
      param_9[0xa4] = iVar2;
      break;
    case 0x1f:
      iVar2 = FUN_800c1850();
      param_9[0xa4] = iVar2;
    }
  }
  return;
}



// ===== 800c09c8 FUN_800c09c8 =====

undefined4 FUN_800c09c8(void)

{
  bool bVar1;
  uint uVar2;
  undefined4 uVar3;
  
  bVar1 = true;
  uVar3 = 0x1e;
  if (((DAT_80499094 & 0x20) == 0) && (uVar2 = FUN_801a8f18(-0x7fb61ec0,0x20), uVar2 == 0)) {
    bVar1 = false;
  }
  if (!bVar1) {
    uVar3 = 0;
  }
  return uVar3;
}



// ===== 800c0a3c FUN_800c0a3c =====

undefined4 FUN_800c0a3c(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  uVar2 = 0x1a;
  *(undefined4 *)(param_1 + 0x90) = DAT_804890c8;
  *(undefined4 *)(param_1 + 0x94) = DAT_804890cc;
  *(undefined4 *)(param_1 + 0x98) = DAT_804890d0;
  iVar1 = DAT_80571140;
  if (DAT_80571140 != 0) {
    *(undefined4 *)(DAT_80571140 + 0x90) = DAT_804890c8;
    *(undefined4 *)(iVar1 + 0x94) = DAT_804890cc;
    *(undefined4 *)(iVar1 + 0x98) = DAT_804890d0;
  }
  if (*(int *)(param_1 + 0x110) != 0) {
    uVar2 = 0;
    FUN_800c4f2c();
  }
  return uVar2;
}



// ===== 800c0ac0 FUN_800c0ac0 =====

undefined4 FUN_800c0ac0(int *param_1)

{
  undefined4 uVar1;
  
  uVar1 = 0x18;
  if (param_1[0x44] != 0) {
    uVar1 = 0x19;
    (**(code **)(*param_1 + 0x54))((double)FLOAT_80572ea8,param_1,0x24,1,0);
  }
  return uVar1;
}



// ===== 800c0b1c FUN_800c0b1c =====

undefined4 FUN_800c0b1c(int *param_1)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  bool bVar4;
  undefined4 uVar5;
  double dVar6;
  float local_28;
  float local_24;
  float local_20;
  
  piVar1 = DAT_80571140;
  uVar5 = 0x19;
  if (DAT_80571140 == (int *)0x0) {
    FUN_80065210((int)param_1);
    param_1[0x223] = 1;
    uVar5 = 0;
    FUN_800c4b50(param_1);
  }
  else {
    local_20 = FLOAT_80572eac;
    local_24 = FLOAT_80572eac;
    local_28 = FLOAT_80572eac;
    iVar2 = FUN_800c6880(param_1,&local_28);
    if (iVar2 == 0) {
      (**(code **)(*param_1 + 0x54))((double)FLOAT_80572ea8,param_1,0x24,1,0);
    }
    else {
      dVar6 = FUN_80234440(&local_28);
      FUN_800b00c0(dVar6,piVar1,&local_28);
      (**(code **)(*param_1 + 0x54))((double)FLOAT_80572ea8,param_1,0x25,1,0);
    }
    if (DAT_803541bc == 0) {
      uVar3 = 0;
    }
    else if (*(int *)(DAT_805711cc + 0xfc) == 1) {
      uVar3 = DAT_80354140;
    }
    else if (*(int *)(DAT_805711cc + 0xfc) == 2) {
      uVar3 = DAT_80354174;
    }
    else {
      uVar3 = 0;
    }
    if (DAT_803541bc == 0) {
      uVar3 = 0;
    }
    else if (*(int *)(DAT_805711cc + 0xfc) == 1) {
      uVar3 = uVar3 & *DAT_80354198;
    }
    else if (*(int *)(DAT_805711cc + 0xfc) == 2) {
      uVar3 = uVar3 & *DAT_803541a8;
    }
    else {
      uVar3 = 0;
    }
    if (uVar3 == 0) {
      if (DAT_803541bc == 0) {
        uVar3 = 0;
      }
      else if (*(int *)(DAT_805711cc + 0xfc) == 1) {
        uVar3 = DAT_8035415c;
      }
      else if (*(int *)(DAT_805711cc + 0xfc) == 2) {
        uVar3 = DAT_80354190;
      }
      else {
        uVar3 = 0;
      }
      if (DAT_803541bc == 0) {
        uVar3 = 0;
      }
      else if (*(int *)(DAT_805711cc + 0xfc) == 1) {
        uVar3 = uVar3 & *DAT_80354198;
      }
      else if (*(int *)(DAT_805711cc + 0xfc) == 2) {
        uVar3 = uVar3 & *DAT_803541a8;
      }
      else {
        uVar3 = 0;
      }
      if (uVar3 == 0) {
        if (DAT_803541bc == 0) {
          uVar3 = 0;
        }
        else if (*(int *)(DAT_805711cc + 0xfc) == 1) {
          uVar3 = DAT_80354144;
        }
        else if (*(int *)(DAT_805711cc + 0xfc) == 2) {
          uVar3 = DAT_80354178;
        }
        else {
          uVar3 = 0;
        }
        if (DAT_803541bc == 0) {
          uVar3 = 0;
        }
        else if (*(int *)(DAT_805711cc + 0xfc) == 1) {
          uVar3 = uVar3 & *DAT_80354198;
        }
        else if (*(int *)(DAT_805711cc + 0xfc) == 2) {
          uVar3 = uVar3 & *DAT_803541a8;
        }
        else {
          uVar3 = 0;
        }
        if (uVar3 != 0) {
          FUN_800b026c(piVar1,1);
          return 0x19;
        }
        if (DAT_803541bc == 0) {
          uVar3 = 0;
        }
        else if (*(int *)(DAT_805711cc + 0xfc) == 1) {
          uVar3 = DAT_80354160;
        }
        else if (*(int *)(DAT_805711cc + 0xfc) == 2) {
          uVar3 = DAT_80354194;
        }
        else {
          uVar3 = 0;
        }
        if (DAT_803541bc == 0) {
          uVar3 = 0;
        }
        else if (*(int *)(DAT_805711cc + 0xfc) == 1) {
          uVar3 = uVar3 & *DAT_80354198;
        }
        else if (*(int *)(DAT_805711cc + 0xfc) == 2) {
          uVar3 = uVar3 & *DAT_803541a8;
        }
        else {
          uVar3 = 0;
        }
        if (uVar3 == 0) {
          return 0x19;
        }
        uVar3 = FUN_800c47f4();
        if (uVar3 == 0) {
          return 0x19;
        }
        bVar4 = FUN_800c4e4c(param_1);
        if (bVar4) {
          return 0x1a;
        }
        return 0x19;
      }
    }
    FUN_800b026c(piVar1,0);
  }
  return uVar5;
}



// ===== 800c0f04 FUN_800c0f04 =====

undefined4 FUN_800c0f04(int *param_1)

{
  undefined4 uVar1;
  
  uVar1 = 9;
  if (param_1[0x44] != 0) {
    uVar1 = 0;
    FUN_800bf1d4((double)FLOAT_80572ea8,param_1,1,0);
  }
  return uVar1;
}



// ===== 800c0f50 FUN_800c0f50 =====

undefined4 FUN_800c0f50(int *param_1)

{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  
  uVar3 = 0x14;
  uVar1 = FUN_8017dc4c(-0x7fb8a1dc);
  if ((uVar1 != 0) && (iVar2 = FUN_8017dc60((undefined4 *)&DAT_80475e24), iVar2 != 0)) {
    FUN_8017dc34(-0x7fb8a1dc);
    uVar3 = 0;
    FUN_800bf1d4((double)FLOAT_80572ea8,param_1,1,0);
    param_1[0x297] = 1;
  }
  return uVar3;
}



// ===== 800c0fdc FUN_800c0fdc =====

undefined4 FUN_800c0fdc(int *param_1)

{
  float fVar1;
  float fVar2;
  bool bVar3;
  float fVar4;
  float fVar5;
  undefined4 *puVar6;
  int *piVar7;
  undefined4 uVar8;
  undefined4 local_28;
  float local_24;
  undefined4 local_20;
  float local_1c;
  int local_18;
  float local_14;
  
  uVar8 = 0x17;
  bVar3 = false;
  param_1[0x298] = 1;
  fVar4 = FLOAT_80572eb0;
  if (param_1[0x579] == 0) {
    puVar6 = (undefined4 *)(**(code **)(*param_1 + 0x28))();
    local_28 = *puVar6;
    local_20 = puVar6[2];
    local_24 = FLOAT_80572ebc * (float)param_1[0x2d] + (float)puVar6[1];
    piVar7 = FUN_800d783c(0x6f,&local_28,&DAT_804b15c0,(float *)&DAT_804890c8);
    param_1[0x579] = (int)piVar7;
    if (piVar7 == (int *)0x0) {
      param_1[0x33] = 0;
      bVar3 = true;
      param_1[7] = DAT_804890e0;
      param_1[8] = DAT_804890e4;
      param_1[9] = DAT_804890e8;
    }
  }
  else {
    local_18 = param_1[8];
    local_1c = FLOAT_80572eb4;
    if ((float)param_1[7] + FLOAT_80572eb0 <= FLOAT_80572eb4) {
      local_1c = (float)param_1[7] + FLOAT_80572eb0;
    }
    local_14 = FLOAT_80572eb4;
    if ((float)param_1[9] + FLOAT_80572eb0 <= FLOAT_80572eb4) {
      local_14 = (float)param_1[9] + FLOAT_80572eb0;
    }
    param_1[7] = (int)local_1c;
    param_1[8] = local_18;
    param_1[9] = (int)local_14;
    fVar5 = FLOAT_80572eb4;
    if (param_1[0x33] == 0) {
      fVar1 = FLOAT_80572eb4;
    }
    else {
      fVar1 = (float)param_1[0x34];
    }
    fVar2 = FLOAT_80572eb4;
    if (FLOAT_80572eb8 * fVar4 + fVar1 <= FLOAT_80572eb4) {
      fVar1 = FLOAT_80572eb4;
      if (param_1[0x33] != 0) {
        fVar1 = (float)param_1[0x34];
      }
      fVar2 = FLOAT_80572eb8 * fVar4 + fVar1;
    }
    param_1[0x34] = (int)fVar2;
    param_1[0x33] = 1;
    if (fVar5 <= local_1c) {
      bVar3 = true;
      param_1[0x579] = 0;
      param_1[0x33] = 0;
    }
  }
  if (bVar3) {
    uVar8 = 0;
    FUN_800bf1d4((double)FLOAT_80572ea8,param_1,1,0);
  }
  return uVar8;
}



// ===== 800c11d4 FUN_800c11d4 =====

void FUN_800c11d4(int param_1)

{
  *(undefined4 *)(param_1 + 0xa60) = 1;
  *(undefined4 *)(param_1 + 0x1c) = DAT_804890e0;
  *(undefined4 *)(param_1 + 0x20) = DAT_804890e4;
  *(undefined4 *)(param_1 + 0x24) = DAT_804890e8;
  *(undefined4 *)(param_1 + 0xcc) = 0;
  if (*(int **)(param_1 + 0x15e4) != (int *)0x0) {
    FUN_80157e6c(*(int **)(param_1 + 0x15e4));
    *(undefined4 *)(param_1 + 0x15e4) = 0;
  }
  *(undefined4 *)(param_1 + 0x290) = 0;
  return;
}



// ===== 800c1254 FUN_800c1254 =====

undefined4 FUN_800c1254(int *param_1)

{
  undefined4 uVar1;
  
  uVar1 = 5;
  if (param_1[0x44] != 0) {
    DAT_80499178 = (uint)(byte)(&DAT_8049f7d1)[(param_1[0x170] + -0x1f8) * 0x14];
    if (0xff < DAT_80499178) {
      DAT_80499178 = 0xff;
    }
    uVar1 = 0;
    FUN_800bf1d4((double)FLOAT_80572ea8,param_1,1,0);
  }
  return uVar1;
}



// ===== 800c12d4 FUN_800c12d4 =====

undefined4 FUN_800c12d4(int param_1)

{
  *(uint *)(param_1 + 0x9c) = *(uint *)(param_1 + 0x9c) | 0x40000000;
  return 0xb;
}



// ===== 800c12e8 FUN_800c12e8 =====

undefined4 FUN_800c12e8(int *param_1)

{
  undefined4 uVar1;
  
  uVar1 = 0x12;
  if (param_1[0x44] != 0) {
    uVar1 = 0;
    FUN_800bf1d4((double)FLOAT_80572ea8,param_1,1,0);
    param_1[0x298] = 1;
    param_1[0x297] = 1;
  }
  return uVar1;
}



// ===== 800c134c FUN_800c134c =====

undefined4 FUN_800c134c(int *param_1,int param_2)

{
  ushort uVar1;
  bool bVar2;
  undefined4 uVar3;
  
  uVar3 = 0x11;
  if ((param_1[0x44] != 0) || (param_2 != 0)) {
    if (*(short *)(param_1 + 0x293) == 0x2e8) {
      uVar1 = *(ushort *)(param_1 + 0x294);
      if (uVar1 == 0x2e8) {
        uVar3 = 0;
        FUN_800bf1d4((double)FLOAT_80572ea8,param_1,1,0);
        FUN_8006c418((int)param_1);
        (**(code **)(*param_1 + 0x4c))(param_1);
        (**(code **)(*param_1 + 0x4c))(param_1);
        (**(code **)(*param_1 + 0x4c))(param_1);
        (**(code **)(*param_1 + 0x10))(param_1);
        (**(code **)(param_1[0x153] + 0x10))(param_1 + 0x153);
        param_1[0x297] = 1;
      }
      else {
        uVar3 = 0x12;
        param_1[0x296] = 0x12;
        bVar2 = false;
        if ((((((0x20d < uVar1) && (uVar1 < 0x224)) || ((0x239 < uVar1 && (uVar1 < 0x250)))) ||
             ((0x24f < uVar1 && (uVar1 < 0x266)))) || ((0x27a < uVar1 && (uVar1 < 0x280)))) ||
           ((0x27f < uVar1 && (uVar1 < 0x285)))) {
          bVar2 = true;
        }
        if (bVar2) {
          FUN_800c0008(param_1);
        }
        else {
          bVar2 = false;
          if ((0x1f7 < uVar1) && (uVar1 < 0x287)) {
            bVar2 = true;
          }
          if (bVar2) {
            FUN_800bff88(param_1);
          }
          else {
            FUN_800bff48(param_1);
          }
        }
        if ((param_1[0x298] == 0) || (param_1[0x297] == 0)) {
          param_1[0x297] = 0;
        }
      }
    }
    else {
      uVar3 = 0x12;
      param_1[0x296] = 0x12;
      FUN_800bff48(param_1);
      if ((param_1[0x298] == 0) || (param_1[0x297] == 0)) {
        param_1[0x298] = 0;
      }
    }
  }
  return uVar3;
}



// ===== 800c153c FUN_800c153c =====

void FUN_800c153c(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int *param_9)

{
  FUN_80145edc(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,7);
  return;
}



// ===== 800c1544 FUN_800c1544 =====

undefined4 FUN_800c1544(int *param_1)

{
  undefined4 uVar1;
  
  uVar1 = 0xe;
  if (param_1[0x44] != 0) {
    FUN_8006c5ec((int)param_1);
    uVar1 = 0;
    FUN_800bf1d4((double)FLOAT_80572ea8,param_1,1,0);
  }
  return uVar1;
}



// ===== 800c15a4 FUN_800c15a4 =====

undefined4 FUN_800c15a4(int *param_1)

{
  undefined4 uVar1;
  
  uVar1 = 0xd;
  if (param_1[0x44] != 0) {
    FUN_8006c5ec((int)param_1);
    uVar1 = 0;
    FUN_800bf1d4((double)FLOAT_80572ea8,param_1,1,0);
  }
  return uVar1;
}



// ===== 800c1604 FUN_800c1604 =====

undefined4 FUN_800c1604(int *param_1)

{
  undefined4 uVar1;
  
  uVar1 = 10;
  param_1[0x297] = 0;
  if (param_1[0x44] != 0) {
    uVar1 = 0;
    FUN_800bf1d4((double)FLOAT_80572ea8,param_1,1,0);
    param_1[0x297] = 1;
  }
  return uVar1;
}



// ===== 800c166c FUN_800c166c =====

undefined4 FUN_800c166c(int *param_1)

{
  undefined4 uVar1;
  
  uVar1 = 0xf;
  if (param_1[0x44] != 0) {
    uVar1 = 0;
    FUN_800bf1d4((double)FLOAT_80572ea8,param_1,1,0);
  }
  return uVar1;
}



// ===== 800c16b8 FUN_800c16b8 =====

undefined4 FUN_800c16b8(int *param_1)

{
  undefined4 uVar1;
  
  uVar1 = 0xc;
  if (param_1[0x44] != 0) {
    uVar1 = 0;
    FUN_800bf1d4((double)FLOAT_80572ea8,param_1,1,0);
  }
  return uVar1;
}



// ===== 800c1704 FUN_800c1704 =====

undefined4 FUN_800c1704(int param_1)

{
  float fVar1;
  undefined4 uVar2;
  bool bVar3;
  float local_18;
  undefined4 local_14;
  undefined4 local_10;
  
  uVar2 = 0x1b;
  fVar1 = *(float *)(param_1 + 0x98c) - FLOAT_80572eb4;
  bVar3 = FLOAT_80572eac < fVar1;
  *(float *)(param_1 + 0x98c) = fVar1;
  if (bVar3) {
    local_18 = *(float *)(param_1 + 0x90);
    local_14 = *(undefined4 *)(param_1 + 0x94);
    local_10 = *(undefined4 *)(param_1 + 0x98);
    FUN_80234380(&local_18,(float *)(param_1 + 0x974),&local_18);
    *(float *)(param_1 + 0x90) = local_18;
    *(undefined4 *)(param_1 + 0x94) = local_14;
    *(undefined4 *)(param_1 + 0x98) = local_10;
  }
  if (*(int *)(param_1 + 0x110) != 0) {
    uVar2 = 0;
  }
  return uVar2;
}



// ===== 800c17a8 FUN_800c17a8 =====

undefined4 FUN_800c17a8(int *param_1)

{
  undefined4 uVar1;
  double dVar2;
  
  uVar1 = 8;
  FUN_8019be38((int)param_1);
  if (param_1[0x44] != 0) {
    param_1[0x282] = 0x21;
    dVar2 = (double)FLOAT_80572ea8;
    uVar1 = 0;
    param_1[0x283] = 0x21;
    param_1[0x284] = 0x21;
    param_1[0x285] = 0;
    FUN_800bf1d4(dVar2,param_1,1,0);
  }
  return uVar1;
}



// ===== 800c1820 FUN_800c1820 =====

undefined4 FUN_800c1820(int param_1)

{
  if (*(int *)(param_1 + 0x110) == 0) {
    return 0x1c;
  }
  return 0;
}



// ===== 800c1838 FUN_800c1838 =====

undefined4 FUN_800c1838(int param_1)

{
  if (*(int *)(param_1 + 0x110) == 0) {
    return 0x1d;
  }
  return 0x1f;
}



// ===== 800c1850 FUN_800c1850 =====

undefined4 FUN_800c1850(void)

{
  return 0x1f;
}



// ===== 800c1858 FUN_800c1858 =====

undefined4 FUN_800c1858(int *param_1)

{
  undefined4 uVar1;
  double dVar2;
  
  uVar1 = 2;
  FUN_8019be38((int)param_1);
  if (param_1[0x44] != 0) {
    param_1[0x282] = 0x21;
    dVar2 = (double)FLOAT_80572ea8;
    uVar1 = 0;
    param_1[0x283] = 0x21;
    param_1[0x284] = 0x21;
    param_1[0x285] = 0;
    FUN_800bf1d4(dVar2,param_1,1,0);
  }
  return uVar1;
}



// ===== 800c18d0 FUN_800c18d0 =====

undefined4 FUN_800c18d0(int *param_1)

{
  undefined4 uVar1;
  double dVar2;
  
  uVar1 = 6;
  FUN_8019be38((int)param_1);
  if (param_1[0x44] != 0) {
    param_1[0x282] = 0x21;
    dVar2 = (double)FLOAT_80572ea8;
    uVar1 = 0;
    param_1[0x283] = 0x21;
    param_1[0x284] = 0x21;
    param_1[0x285] = 0;
    FUN_800bf1d4(dVar2,param_1,1,0);
  }
  return uVar1;
}



// ===== 800c1948 FUN_800c1948 =====

undefined4 FUN_800c1948(int *param_1)

{
  undefined4 uVar1;
  
  uVar1 = 3;
  if (param_1[0x44] != 0) {
    uVar1 = 0;
    FUN_800bf1d4((double)FLOAT_80572ea8,param_1,1,0);
  }
  return uVar1;
}



// ===== 800c1994 FUN_800c1994 =====

undefined4 FUN_800c1994(int *param_1)

{
  int iVar1;
  undefined4 uVar2;
  double dVar3;
  float local_48;
  float local_44;
  float local_40;
  float local_3c;
  float local_38;
  float local_34;
  float local_30;
  float local_2c;
  float local_28;
  float local_24;
  float local_20;
  float local_1c;
  
  uVar2 = 4;
  FUN_8019be38((int)param_1);
  if (param_1[0x572] != 0) {
    local_1c = FLOAT_80572eac;
    local_20 = FLOAT_80572eac;
    local_24 = FLOAT_80572eac;
    local_28 = FLOAT_80572eac;
    local_2c = FLOAT_80572eac;
    local_30 = FLOAT_80572eac;
    iVar1 = (**(code **)(param_1[0x153] + 0x34))(param_1 + 0x153,&local_24,200,&DAT_804890c8);
    if (iVar1 == 0) {
      iVar1 = (**(code **)(param_1[0x153] + 0x34))(param_1 + 0x153,&local_24,0,&DAT_804890c8);
      if (iVar1 == 0) {
        (**(code **)(*param_1 + 0x34))(param_1,&local_24,0x15,&DAT_804890c8);
        dVar3 = (double)(**(code **)(*param_1 + 0x44))(param_1,0x15);
      }
      else {
        dVar3 = (double)(**(code **)(param_1[0x153] + 0x44))(param_1 + 0x153,0);
      }
    }
    else {
      dVar3 = (double)(**(code **)(param_1[0x153] + 0x44))(param_1 + 0x153,200);
    }
    local_3c = local_24;
    local_38 = local_20;
    local_34 = local_1c;
    local_2c = (float)dVar3;
    FUN_8015811c((int *)param_1[0x572],&local_3c);
    local_48 = local_30;
    local_44 = local_2c;
    local_40 = local_28;
    FUN_801582b4((int *)param_1[0x572],&local_48);
  }
  if (param_1[0x44] != 0) {
    if (param_1[0x40] != 0x39) {
      param_1[0x282] = 0x21;
      param_1[0x283] = 0x21;
      param_1[0x284] = 0x21;
      param_1[0x285] = 0;
    }
    uVar2 = 0;
    FUN_800bf1d4((double)FLOAT_80572ea8,param_1,1,0);
  }
  return uVar2;
}



// ===== 800c1b58 FUN_800c1b58 =====

/* WARNING: Removing unreachable block (ram,0x800c21bc) */
/* WARNING: Removing unreachable block (ram,0x800c1b68) */

undefined4
FUN_800c1b58(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
            undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,int *param_9
            ,undefined4 param_10,undefined4 param_11,undefined4 param_12,undefined4 param_13,
            undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  float fVar1;
  bool bVar2;
  uint uVar3;
  int iVar4;
  int *piVar5;
  float *pfVar6;
  float *pfVar7;
  undefined4 extraout_r4;
  undefined4 extraout_r4_00;
  undefined4 extraout_r4_01;
  undefined4 extraout_r4_02;
  undefined4 uVar8;
  double dVar9;
  undefined8 uVar10;
  double dVar11;
  double dVar12;
  double dVar13;
  float local_58;
  undefined4 uStack_54;
  float local_50;
  float local_4c;
  float local_48;
  float local_44;
  float local_40;
  float local_3c;
  float local_38;
  float local_34;
  float local_30;
  
  uVar8 = 0x15;
  FUN_8019be38((int)param_9);
  FUN_800c725c((int)param_9);
  uVar3 = FUN_800c0560((int)param_9);
  if ((uVar3 == 0) && (param_9[0x285] == 0)) {
    iVar4 = FUN_800c0298((int)param_9);
    if (iVar4 != 0) {
      if (param_9[0x284] == 0x21) {
        if (param_9[0x283] != 0x21) {
          uVar3 = (uint)*(byte *)(param_9 + 0x171);
          uVar10 = FUN_8006d400((int)param_9,param_9[0x283],uVar3);
          FUN_8006d6d8(uVar10,param_2,param_3,param_4,param_5,param_6,param_7,param_8,(int)param_9,
                       extraout_r4_02,uVar3,param_12,param_13,param_14,param_15,param_16);
          FUN_800c00f8(param_9,param_9[0x283]);
        }
      }
      else {
        uVar3 = (uint)*(byte *)(param_9 + 0x171);
        uVar8 = 0x16;
        uVar10 = FUN_8006d400((int)param_9,param_9[0x284],uVar3);
        FUN_8006d6d8(uVar10,param_2,param_3,param_4,param_5,param_6,param_7,param_8,(int)param_9,
                     extraout_r4_01,uVar3,param_12,param_13,param_14,param_15,param_16);
        FUN_800c00f8(param_9,param_9[0x284]);
      }
    }
  }
  else if (param_9[0x284] == 0x21) {
    if (param_9[0x283] == 0x21) {
      uVar8 = 0;
      FUN_800bf1d4((double)FLOAT_80572ea8,param_9,1,0);
      param_9[0x282] = 0x21;
      param_9[0x283] = 0x21;
      param_9[0x284] = 0x21;
      param_9[0x285] = 0;
    }
    else {
      if (param_9[0x285] == 0) {
        uVar3 = (uint)*(byte *)(param_9 + 0x171);
        uVar10 = FUN_8006d400((int)param_9,param_9[0x283],uVar3);
        FUN_8006d6d8(uVar10,param_2,param_3,param_4,param_5,param_6,param_7,param_8,(int)param_9,
                     extraout_r4_00,uVar3,param_12,param_13,param_14,param_15,param_16);
      }
      FUN_800c00f8(param_9,param_9[0x283]);
    }
  }
  else {
    uVar8 = 0x16;
    if (param_9[0x285] == 0) {
      uVar3 = (uint)*(byte *)(param_9 + 0x171);
      uVar10 = FUN_8006d400((int)param_9,param_9[0x284],uVar3);
      FUN_8006d6d8(uVar10,param_2,param_3,param_4,param_5,param_6,param_7,param_8,(int)param_9,
                   extraout_r4,uVar3,param_12,param_13,param_14,param_15,param_16);
    }
    FUN_800c00f8(param_9,param_9[0x284]);
  }
  iVar4 = FUN_8007dad4(param_9[0x2b]);
  piVar5 = (int *)FUN_800f2a0c(*(int *)(iVar4 + 0xc));
  if ((*(byte *)(*piVar5 + param_9[0x40] * 0x24 + 3) & 2) == 0) {
    piVar5 = (int *)param_9[0x2a0];
    bVar2 = false;
    if (piVar5 != (int *)0x0) {
      if (piVar5[0x27] < 0) {
        pfVar6 = (float *)(**(code **)(*piVar5 + 0x28))();
        pfVar7 = (float *)(**(code **)(*param_9 + 0x28))(param_9);
        local_50 = *pfVar6;
        local_4c = pfVar6[1];
        local_48 = pfVar6[2];
        FUN_802343a4(&local_50,pfVar7,&local_50);
        dVar11 = thunk_FUN_8025f2dc((double)local_50,(double)local_48);
        if ((float)dVar11 <= FLOAT_80572ec0) {
          dVar11 = thunk_FUN_8025f2dc((double)local_50,(double)local_48);
          if (FLOAT_80572ec8 < (float)dVar11) {
            dVar11 = thunk_FUN_8025f2dc((double)local_50,(double)local_48);
            dVar11 = (double)(float)dVar11;
          }
          else {
            dVar11 = thunk_FUN_8025f2dc((double)local_50,(double)local_48);
            dVar11 = (double)(FLOAT_80572ec4 + (float)dVar11);
          }
        }
        else {
          dVar11 = thunk_FUN_8025f2dc((double)local_50,(double)local_48);
          dVar11 = (double)((float)dVar11 - FLOAT_80572ec4);
        }
        dVar12 = thunk_FUN_8025f2dc((double)(float)param_9[0x1e],(double)(float)param_9[0x20]);
        if ((float)dVar12 <= FLOAT_80572ec0) {
          dVar12 = thunk_FUN_8025f2dc((double)(float)param_9[0x1e],(double)(float)param_9[0x20]);
          if (FLOAT_80572ec8 < (float)dVar12) {
            dVar12 = thunk_FUN_8025f2dc((double)(float)param_9[0x1e],(double)(float)param_9[0x20]);
            dVar12 = (double)(float)dVar12;
          }
          else {
            dVar12 = thunk_FUN_8025f2dc((double)(float)param_9[0x1e],(double)(float)param_9[0x20]);
            dVar12 = (double)(FLOAT_80572ec4 + (float)dVar12);
          }
        }
        else {
          dVar12 = thunk_FUN_8025f2dc((double)(float)param_9[0x1e],(double)(float)param_9[0x20]);
          dVar12 = (double)((float)dVar12 - FLOAT_80572ec4);
        }
        if (dVar11 <= (double)FLOAT_80572ec0) {
          if ((double)FLOAT_80572ec8 < dVar11) {
            dVar13 = dVar11;
          }
          else {
            dVar13 = (double)(float)((double)FLOAT_80572ec4 + dVar11);
          }
        }
        else {
          dVar13 = (double)(float)(dVar11 - (double)FLOAT_80572ec4);
        }
        dVar13 = (double)(float)(dVar13 - dVar12);
        if (dVar13 <= (double)FLOAT_80572ec0) {
          if (dVar13 < (double)FLOAT_80572ec8) {
            dVar13 = (double)(float)(dVar13 + (double)FLOAT_80572ec4);
          }
        }
        else {
          dVar13 = (double)(float)(dVar13 - (double)FLOAT_80572ec4);
        }
        dVar9 = (double)FLOAT_80572ec0;
        if (dVar13 <= dVar9) {
          if (dVar11 <= dVar9) {
            if ((double)FLOAT_80572ec8 < dVar11) {
              dVar13 = dVar11;
            }
            else {
              dVar13 = (double)(float)((double)FLOAT_80572ec4 + dVar11);
            }
          }
          else {
            dVar13 = (double)(float)(dVar11 - (double)FLOAT_80572ec4);
          }
          dVar13 = (double)(float)(dVar13 - dVar12);
          if (dVar13 <= (double)FLOAT_80572ec0) {
            if (dVar13 < (double)FLOAT_80572ec8) {
              dVar13 = (double)(float)(dVar13 + (double)FLOAT_80572ec4);
            }
          }
          else {
            dVar13 = (double)(float)(dVar13 - (double)FLOAT_80572ec4);
          }
          dVar9 = (double)FLOAT_80572ec8;
          if (dVar9 < dVar13) {
            if (dVar11 <= (double)FLOAT_80572ec0) {
              if (dVar11 <= dVar9) {
                dVar11 = (double)(float)((double)FLOAT_80572ec4 + dVar11);
              }
            }
            else {
              dVar11 = (double)(float)(dVar11 - (double)FLOAT_80572ec4);
            }
            dVar11 = (double)(float)(dVar11 - dVar12);
            if (dVar11 <= (double)FLOAT_80572ec0) {
              if (dVar11 < (double)FLOAT_80572ec8) {
                dVar11 = (double)(float)(dVar11 + (double)FLOAT_80572ec4);
              }
            }
            else {
              dVar11 = (double)(float)(dVar11 - (double)FLOAT_80572ec4);
            }
          }
          else {
            if (dVar11 <= (double)FLOAT_80572ec0) {
              if (dVar11 <= dVar9) {
                dVar11 = (double)(float)((double)FLOAT_80572ec4 + dVar11);
              }
            }
            else {
              dVar11 = (double)(float)(dVar11 - (double)FLOAT_80572ec4);
            }
            fVar1 = (float)(dVar11 - dVar12);
            if (fVar1 <= FLOAT_80572ec0) {
              if (fVar1 < FLOAT_80572ec8) {
                fVar1 = fVar1 + FLOAT_80572ec4;
              }
            }
            else {
              fVar1 = fVar1 - FLOAT_80572ec4;
            }
            dVar11 = (double)(FLOAT_80572ec4 + fVar1);
          }
        }
        else {
          if (dVar11 <= dVar9) {
            if (dVar11 <= (double)FLOAT_80572ec8) {
              dVar11 = (double)(float)((double)FLOAT_80572ec4 + dVar11);
            }
          }
          else {
            dVar11 = (double)(float)(dVar11 - (double)FLOAT_80572ec4);
          }
          fVar1 = (float)(dVar11 - dVar12);
          if (fVar1 <= FLOAT_80572ec0) {
            if (fVar1 < FLOAT_80572ec8) {
              fVar1 = fVar1 + FLOAT_80572ec4;
            }
          }
          else {
            fVar1 = fVar1 - FLOAT_80572ec4;
          }
          dVar11 = (double)(fVar1 - FLOAT_80572ec4);
        }
        if ((double)(float)ABS(dVar11) < (double)FLOAT_80572ecc) {
          dVar12 = (double)FLOAT_80572ed0;
          if (dVar12 < (double)(float)ABS(dVar11)) {
            if (dVar11 <= (double)FLOAT_80572eac) {
              dVar12 = (double)FLOAT_80572ed4;
            }
            dVar11 = dVar12;
          }
          dVar12 = (double)(**(code **)(*param_9 + 0x2c))(param_9);
          dVar11 = (double)(float)(dVar11 + dVar12);
          if (dVar11 <= (double)FLOAT_80572ec0) {
            if (dVar11 <= (double)FLOAT_80572ec8) {
              dVar11 = (double)(float)((double)FLOAT_80572ec4 + dVar11);
            }
          }
          else {
            dVar11 = (double)(float)(dVar11 - (double)FLOAT_80572ec4);
          }
          (**(code **)(*param_9 + 0x24))(dVar11,param_9);
          bVar2 = true;
        }
      }
      else {
        param_9[0x2a0] = 0;
      }
    }
    if (!bVar2) {
      local_30 = FLOAT_80572eac;
      local_34 = FLOAT_80572eac;
      local_38 = FLOAT_80572eac;
      FUN_800c677c(param_9,&local_38);
      local_3c = FLOAT_80572eac;
      local_40 = FLOAT_80572eac;
      local_44 = FLOAT_80572eac;
      iVar4 = FUN_80068044(param_9,&local_38,&local_44,&local_58,&uStack_54);
      if (iVar4 != 0) {
        (**(code **)(*param_9 + 0x24))((double)local_58,param_9);
      }
    }
  }
  return uVar8;
}



// ===== 800c21e4 FUN_800c21e4 =====

undefined4 FUN_800c21e4(int *param_1)

{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  double dVar4;
  
  uVar3 = 0x16;
  FUN_8019be38((int)param_1);
  FUN_800c725c((int)param_1);
  FUN_8006d388(param_1);
  FUN_801a0530(param_1);
  uVar1 = FUN_800c0560((int)param_1);
  if ((uVar1 == 0) && (param_1[0x285] == 0)) {
    iVar2 = FUN_800c0298((int)param_1);
    if ((iVar2 != 0) && (param_1[0x284] != 0x21)) {
      uVar3 = 0x16;
      FUN_800c00f8(param_1,param_1[0x284]);
    }
  }
  else if (param_1[0x284] == 0x21) {
    param_1[0x282] = 0x21;
    dVar4 = (double)FLOAT_80572ea8;
    uVar3 = 0;
    param_1[0x283] = 0x21;
    param_1[0x284] = 0x21;
    param_1[0x285] = 0;
    FUN_800bf1d4(dVar4,param_1,1,0);
  }
  else {
    uVar3 = 0x16;
    FUN_800c00f8(param_1,param_1[0x284]);
  }
  return uVar3;
}



// ===== 800c22dc FUN_800c22dc =====

void FUN_800c22dc(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int *param_9,undefined4 param_10,uint param_11,undefined4 param_12,
                 undefined4 param_13,undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  undefined8 uVar1;
  
  uVar1 = FUN_8006cd5c((int)param_9);
  FUN_800c234c(uVar1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,0,param_11,
               param_12,param_13,param_14,param_15,param_16);
  return;
}



// ===== 800c2314 FUN_800c2314 =====

void FUN_800c2314(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int *param_9,undefined4 param_10,uint param_11,undefined4 param_12,
                 undefined4 param_13,undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  undefined8 uVar1;
  
  uVar1 = FUN_8006cd5c((int)param_9);
  FUN_800c234c(uVar1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,1,param_11,
               param_12,param_13,param_14,param_15,param_16);
  return;
}



// ===== 800c234c FUN_800c234c =====

int FUN_800c234c(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                int *param_9,int param_10,uint param_11,undefined4 param_12,undefined4 param_13,
                undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  bool bVar1;
  uint uVar2;
  int iVar3;
  wchar_t *pwVar4;
  undefined *puVar5;
  sbyte sVar6;
  char cVar7;
  int iVar8;
  undefined8 uVar9;
  double dVar10;
  ushort local_28;
  undefined1 local_26;
  undefined1 local_25;
  float local_24;
  int local_20;
  float local_1c;
  float local_18;
  float local_14;
  
  iVar8 = 0;
  local_14 = FLOAT_80572eac;
  local_18 = FLOAT_80572eac;
  local_1c = FLOAT_80572eac;
  uVar9 = FUN_80146494(param_9);
  uVar2 = FUN_800c79d0();
  if ((uVar2 != 0) && (iVar3 = FUN_800c3afc((int)param_9), iVar3 != 0)) {
    FUN_800bfac4(param_9);
    return 0xd;
  }
  uVar2 = FUN_800c7b7c();
  if ((uVar2 != 0) && (iVar3 = FUN_800c3c88((int)param_9), iVar3 != 0)) {
    FUN_800bfbb0(param_9);
    return 0xe;
  }
  uVar2 = FUN_800c8040();
  if ((uVar2 != 0) && (iVar3 = FUN_800c4854(param_9), iVar3 != 0)) {
    local_28 = (ushort)*(undefined4 *)(param_9[0x292] + 0x74);
    local_26 = *(undefined1 *)(param_9[0x292] + 0x79);
    local_25 = *(undefined1 *)(param_9[0x292] + 0x78);
    iVar3 = FUN_80082354(&local_28);
    if (iVar3 == 0) {
      pwVar4 = FUN_801412f8(0xb,0x12,(int *)0x0);
      FUN_80052ea0((int)pwVar4,2,0xffffffff,0,0x80,0,3);
      FUN_8010a75c(-0x7fb46260,4);
    }
    else {
      FUN_8006c418((int)param_9);
      iVar8 = 0x11;
      param_9[0x296] = 0x11;
      FUN_800bfee8(param_9);
    }
    return iVar8;
  }
  uVar2 = FUN_800c7e94();
  if ((uVar2 != 0) && (iVar8 = FUN_800c4090((int)param_9), iVar8 != 0)) {
    param_11 = FUN_800c69d4();
    iVar8 = FUN_8006c48c(param_9,0,param_11);
    if (iVar8 != 0) {
      return iVar8;
    }
  }
  iVar8 = 0;
  uVar2 = FUN_800c791c();
  if (((uVar2 != 0) && (iVar3 = FUN_800c3a3c((int)param_9), iVar3 != 0)) &&
     (iVar3 = FUN_80091990(-0x7fb8e130,(float *)(param_9 + 0x267)), iVar3 != 0)) {
    FUN_800bfcac(param_9);
    return 10;
  }
  uVar2 = FUN_800c7868();
  if ((uVar2 == 0) || (iVar3 = FUN_800c397c((int)param_9), iVar3 == 0)) {
    iVar3 = FUN_800c6cb4();
    if (((iVar3 != 0) && (iVar3 = FUN_800c3320((int)param_9), iVar3 != 0)) &&
       ((iVar3 = FUN_800c2b0c((int)param_9), iVar3 != 5 ||
        (puVar5 = FUN_8007d150(DAT_805706e8), *(int *)(puVar5 + 4) != 1)))) {
      iVar8 = FUN_800c6e50();
      if ((iVar8 == 0) || (iVar8 = FUN_800c341c((int)param_9), iVar8 == 0)) {
        iVar8 = FUN_800c2e14(uVar9,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,0
                             ,param_11,param_12,param_13,param_14,param_15,param_16);
      }
      else {
        iVar8 = FUN_800c2c48(uVar9,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,0
                             ,param_11,param_12,param_13,param_14,param_15,param_16);
        if (iVar8 == 0) {
          iVar8 = FUN_800c2e14(uVar9,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9
                               ,0,param_11,param_12,param_13,param_14,param_15,param_16);
        }
      }
      return iVar8;
    }
  }
  else {
    iVar3 = *(int *)(param_9[0x292] + 0x74);
    if ((iVar3 < 0x1c0) || (0x1c3 < iVar3)) {
      if (iVar3 == 0x2e8) {
        bVar1 = true;
      }
      else {
        sVar6 = FUN_8015f2b0(-0x7fb60e50,iVar3);
        if (((((1 << sVar6 & 0x1fU) == 0) &&
             (sVar6 = FUN_8015f2b0(-0x7fb60e50,iVar3), (1 << sVar6 & 0x180000U) == 0)) &&
            (sVar6 = FUN_8015f2b0(-0x7fb60e50,iVar3), (1 << sVar6 & 0x400000U) == 0)) &&
           (sVar6 = FUN_8015f2b0(-0x7fb60e50,iVar3), (1 << sVar6 & 0x200000U) == 0)) {
          bVar1 = false;
        }
        else {
          cVar7 = FUN_8015f2d0(-0x7fb60e50,iVar3);
          if (cVar7 == '\0') {
            bVar1 = true;
          }
          else {
            bVar1 = false;
          }
        }
      }
      if (bVar1) {
        iVar8 = 0xf;
        FUN_800bfa64(param_9);
        goto LAB_800c28f4;
      }
      FUN_8010a75c(-0x7fb46260,4);
    }
    else {
      puVar5 = FUN_8007d150(DAT_805706e8);
      if ((*(int *)(puVar5 + 4) == 0) && (DAT_805706e8 < 9)) {
        iVar8 = 0x14;
        FUN_800c00d8(param_9);
        FUN_8017dc34(-0x7fb8a1dc);
        goto LAB_800c28f4;
      }
      FUN_8010a75c(-0x7fb46260,4);
    }
  }
  iVar3 = FUN_800c68f0(param_9,&local_1c,&local_24,&local_20);
  if (iVar3 == 0) {
    if (param_10 == 0) {
      if (param_9[0xa6] == 1) {
        dVar10 = (double)(**(code **)(*param_9 + 0x2c))(param_9);
        if ((dVar10 <= (double)FLOAT_80572ed8) || ((double)FLOAT_80572ecc < dVar10)) {
          if ((dVar10 <= (double)FLOAT_80572ecc) || ((double)FLOAT_80572edc < dVar10)) {
            if ((dVar10 <= (double)FLOAT_80572ee4) || ((double)FLOAT_80572ed8 < dVar10)) {
              dVar10 = (double)FLOAT_80572ec0;
            }
            else {
              dVar10 = (double)FLOAT_80572ee8;
            }
          }
          else {
            dVar10 = (double)FLOAT_80572ee0;
          }
        }
        else {
          dVar10 = (double)FLOAT_80572eac;
        }
        (**(code **)(*param_9 + 0x24))(dVar10,param_9);
        FUN_800bfc9c(param_9);
      }
      else {
        FUN_800bf1d4((double)FLOAT_80572ea8,param_9,1,0);
      }
    }
    else {
      FUN_800bf1d4((double)FLOAT_80572ea8,param_9,1,0);
    }
  }
  else {
    (**(code **)(*param_9 + 0x1c))(param_9,&local_1c);
    (**(code **)(*param_9 + 0x24))((double)local_24,param_9);
    FUN_800c05d0(param_9,local_20);
    iVar8 = 1;
  }
LAB_800c28f4:
  return iVar8;
}



// ===== 800c2914 FUN_800c2914 =====

/* WARNING: Removing unreachable block (ram,0x800c2ab8) */
/* WARNING: Removing unreachable block (ram,0x800c2ab0) */
/* WARNING: Removing unreachable block (ram,0x800c2aa8) */
/* WARNING: Removing unreachable block (ram,0x800c2aa0) */
/* WARNING: Removing unreachable block (ram,0x800c293c) */
/* WARNING: Removing unreachable block (ram,0x800c2934) */
/* WARNING: Removing unreachable block (ram,0x800c292c) */
/* WARNING: Removing unreachable block (ram,0x800c2924) */

undefined4 FUN_800c2914(int *param_1)

{
  float fVar1;
  float fVar2;
  int iVar3;
  undefined4 uVar4;
  double dVar5;
  double dVar6;
  double dVar7;
  double dVar8;
  float local_6c;
  undefined4 local_68;
  float local_64;
  float local_60;
  float local_5c;
  float local_58;
  
  uVar4 = 0x13;
  iVar3 = FUN_802558e4((double)*(float *)(param_1[0x1c] + 0x54));
  if (iVar3 == 2) {
    local_58 = FLOAT_80572eac;
    local_5c = FLOAT_80572eac;
    local_60 = FLOAT_80572eac;
    iVar3 = (**(code **)(param_1[0x153] + 0x34))(param_1 + 0x153,&local_60,200,&DAT_804890c8);
    if (iVar3 == 0) {
      (**(code **)(*param_1 + 0x34))(param_1,&local_60,0x15,&DAT_804890c8);
    }
    dVar8 = (double)FLOAT_80572ec4;
    local_6c = DAT_804890d4;
    dVar7 = (double)FLOAT_80572eec;
    local_68 = DAT_804890d8;
    local_64 = DAT_804890dc;
    dVar5 = (double)(**(code **)(*param_1 + 0x2c))(param_1);
    fVar2 = local_64;
    fVar1 = local_6c;
    dVar6 = FUN_80262704(dVar5);
    dVar6 = (double)(float)dVar6;
    dVar5 = FUN_80262b10(dVar5);
    local_64 = (float)((double)fVar1 * -(double)(float)dVar5 +
                      (double)(float)((double)fVar2 * dVar6));
    local_6c = (float)((double)fVar1 * dVar6 + (double)(float)((double)fVar2 * (double)(float)dVar5)
                      );
    FUN_8017cc00(dVar7,dVar8,(double)FLOAT_80572ef0,(double)FLOAT_80572ef4,&DAT_80475e24,&local_6c,
                 &local_60);
  }
  else if (param_1[0x44] != 0) {
    uVar4 = 0;
    FUN_800bf1d4((double)FLOAT_80572ea8,param_1,1,0);
  }
  return uVar4;
}



// ===== 800c2adc FUN_800c2adc =====

undefined4 FUN_800c2adc(int *param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = FUN_800c4bb4(param_1);
  uVar2 = 4;
  if (iVar1 != 0) {
    uVar2 = 5;
  }
  return uVar2;
}



// ===== 800c2b0c FUN_800c2b0c =====

int FUN_800c2b0c(int param_1)

{
  bool bVar1;
  int iVar2;
  
  iVar2 = *(int *)(param_1 + 0x5c0);
  if (iVar2 == 0x2e8) {
    return 0;
  }
  if (iVar2 == 0x286) {
    return 7;
  }
  bVar1 = false;
  if ((0x27a < iVar2) && (iVar2 < 0x280)) {
    bVar1 = true;
  }
  if (bVar1) {
    return 2;
  }
  bVar1 = false;
  if ((0x275 < iVar2) && (iVar2 < 0x27b)) {
    bVar1 = true;
  }
  if (bVar1) {
    return 3;
  }
  bVar1 = false;
  if ((0x270 < iVar2) && (iVar2 < 0x276)) {
    bVar1 = true;
  }
  if (bVar1) {
    return 8;
  }
  bVar1 = false;
  if ((0x27f < iVar2) && (iVar2 < 0x285)) {
    bVar1 = true;
  }
  if (bVar1) {
    return 4;
  }
  bVar1 = false;
  if ((-1 < iVar2) && (iVar2 < 0x25)) {
    bVar1 = true;
  }
  if (bVar1) {
    return 5;
  }
  if ((0x1f7 < iVar2) && (iVar2 < 0x271)) {
    return 1;
  }
  if (iVar2 == 0x285) {
    return 9;
  }
  bVar1 = false;
  if ((0x160 < iVar2) && (iVar2 < 0x169)) {
    bVar1 = true;
  }
  if (bVar1) {
    return 10;
  }
  return param_1;
}



// ===== 800c2c48 FUN_800c2c48 =====

int FUN_800c2c48(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                int *param_9,int param_10,undefined4 param_11,undefined4 param_12,
                undefined4 param_13,undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  int iVar1;
  float *pfVar2;
  undefined4 extraout_r4;
  bool bVar4;
  int iVar3;
  int iVar5;
  undefined4 uVar6;
  undefined8 uVar7;
  float local_28;
  float local_24;
  float local_20;
  
  iVar1 = FUN_8006bf70((int)param_9,param_9[0x170]);
  if (iVar1 != 0x21) {
    iVar5 = param_9[0x170];
    uVar6 = 1;
    uVar7 = FUN_800c00f8(param_9,iVar1);
    bVar4 = false;
    if (iVar1 == 5) {
      param_10 = 7;
      uVar7 = FUN_801465c4((int)param_9,0);
      param_9[0x27] = param_9[0x27] | 0x4000000;
      uVar7 = FUN_8006d6d8(uVar7,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                           (int)param_9,extraout_r4,iVar5,uVar6,param_13,param_14,param_15,param_16)
      ;
      bVar4 = true;
    }
    else if ((iVar1 == 7) && (DAT_80499178 == 0)) {
      FUN_800bfe00(param_9);
      uVar7 = FUN_8006d6bc((int)param_9);
      param_9[0x282] = 0x21;
      param_10 = 0;
      bVar4 = true;
      param_9[0x283] = 0x21;
      param_9[0x284] = 0x21;
      param_9[0x285] = 0;
    }
    if (!bVar4) {
      if (((iVar1 == 1) || (iVar1 == 7)) || (iVar3 = 0, iVar1 == 3)) {
        iVar3 = param_9[0x170];
        FUN_8006cee8((int)param_9,iVar3);
      }
      param_10 = 0x16;
      FUN_8006d6d8(uVar7,param_2,param_3,param_4,param_5,param_6,param_7,param_8,(int)param_9,iVar3,
                   iVar5,uVar6,param_13,param_14,param_15,param_16);
    }
  }
  if (((param_10 != 0) && (iVar1 != 0x1f)) && (iVar1 != 0x20)) {
    local_20 = FLOAT_80572eac;
    local_24 = FLOAT_80572eac;
    local_28 = FLOAT_80572eac;
    iVar1 = (**(code **)(*param_9 + 0x34))(param_9,&local_28,9,&DAT_804890c8);
    if (iVar1 == 0) {
      pfVar2 = (float *)(**(code **)(*param_9 + 0x28))(param_9);
      local_28 = *pfVar2;
      local_20 = pfVar2[2];
      local_24 = FLOAT_80572ef8 * (float)param_9[0x2d] + pfVar2[1];
    }
    FUN_8019fc4c(param_9,0x50,&local_28,&DAT_804890c8);
  }
  return param_10;
}



// ===== 800c2e14 FUN_800c2e14 =====

int FUN_800c2e14(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                int *param_9,int param_10,uint param_11,undefined4 param_12,undefined4 param_13,
                undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  int iVar1;
  undefined *puVar2;
  undefined4 extraout_r4;
  undefined4 extraout_r4_00;
  undefined4 extraout_r4_01;
  undefined4 extraout_r4_02;
  undefined4 extraout_r4_03;
  undefined4 extraout_r4_04;
  undefined4 extraout_r4_05;
  undefined4 extraout_r4_06;
  undefined4 extraout_r4_07;
  undefined4 extraout_r4_08;
  uint uVar3;
  undefined4 uVar4;
  undefined8 uVar5;
  
  iVar1 = FUN_800c2b0c((int)param_9);
  switch(iVar1) {
  case 1:
    param_10 = 0x15;
    iVar1 = FUN_8006be68(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                         (int)param_9,param_9[0x170],param_11,param_12,param_13,param_14,param_15,
                         param_16);
    uVar4 = 0;
    FUN_800c00f8(param_9,iVar1);
    if (iVar1 == 0x21) {
      uVar3 = (uint)*(byte *)(param_9 + 0x171);
      uVar5 = FUN_8006d400((int)param_9,0x21,uVar3);
      FUN_8006d6d8(uVar5,param_2,param_3,param_4,param_5,param_6,param_7,param_8,(int)param_9,
                   extraout_r4,uVar3,uVar4,param_13,param_14,param_15,param_16);
    }
    break;
  case 2:
    param_10 = 2;
    FUN_800bfcec(param_9,0);
    uVar3 = (uint)*(byte *)(param_9 + 0x171);
    uVar4 = 0;
    uVar5 = FUN_8006d4b4((int)param_9,param_9[0x170],uVar3,0);
    FUN_8006d6d8(uVar5,param_2,param_3,param_4,param_5,param_6,param_7,param_8,(int)param_9,
                 extraout_r4_00,uVar3,uVar4,param_13,param_14,param_15,param_16);
    break;
  case 3:
    param_10 = FUN_800c2adc(param_9);
    if (param_10 == 4) {
      if (DAT_80499178 == 0) {
        FUN_800bfe00(param_9);
        uVar5 = FUN_8006d6bc((int)param_9);
        uVar4 = extraout_r4_01;
      }
      else {
        FUN_800bfdc0(param_9,0);
        param_11 = (uint)*(byte *)(param_9 + 0x171);
        param_12 = 0;
        uVar5 = FUN_8006d4b4((int)param_9,param_9[0x170],param_11,0);
        uVar4 = extraout_r4_02;
      }
      FUN_8006d6d8(uVar5,param_2,param_3,param_4,param_5,param_6,param_7,param_8,(int)param_9,uVar4,
                   param_11,param_12,param_13,param_14,param_15,param_16);
    }
    else {
      FUN_800bfe20(param_9);
      param_9[0x282] = 0x21;
      param_9[0x283] = 0x21;
      param_9[0x284] = 0x21;
      param_9[0x285] = 0;
      FUN_8006d6bc((int)param_9);
    }
    break;
  case 4:
    param_10 = 7;
    FUN_800bfeb4(param_9);
    FUN_801465c4((int)param_9,0);
    uVar3 = (uint)*(byte *)(param_9 + 0x171);
    uVar4 = 0;
    uVar5 = FUN_8006d4b4((int)param_9,param_9[0x170],uVar3,0);
    FUN_8006d6d8(uVar5,param_2,param_3,param_4,param_5,param_6,param_7,param_8,(int)param_9,
                 extraout_r4_03,uVar3,uVar4,param_13,param_14,param_15,param_16);
    param_9[0x27] = param_9[0x27] | 0x4000000;
    break;
  case 5:
    puVar2 = FUN_8007d150(DAT_805706e8);
    if (*(int *)(puVar2 + 4) != 1) {
      FUN_80069bb8((int)param_9);
      param_10 = 3;
      FUN_800bfd28(param_9);
      uVar3 = (uint)*(byte *)(param_9 + 0x171);
      uVar4 = 0;
      uVar5 = FUN_8006d4b4((int)param_9,param_9[0x170],uVar3,0);
      FUN_8006d6d8(uVar5,param_2,param_3,param_4,param_5,param_6,param_7,param_8,(int)param_9,
                   extraout_r4_04,uVar3,uVar4,param_13,param_14,param_15,param_16);
    }
    break;
  case 7:
    param_10 = 0x13;
    FUN_800c0068(param_9);
    uVar3 = (uint)*(byte *)(param_9 + 0x171);
    uVar4 = 0;
    uVar5 = FUN_8006d4b4((int)param_9,param_9[0x170],uVar3,0);
    FUN_8006d6d8(uVar5,param_2,param_3,param_4,param_5,param_6,param_7,param_8,(int)param_9,
                 extraout_r4_06,uVar3,uVar4,param_13,param_14,param_15,param_16);
    break;
  case 8:
    param_10 = 6;
    FUN_800bfe40(param_9,0);
    uVar3 = (uint)*(byte *)(param_9 + 0x171);
    uVar4 = 0;
    uVar5 = FUN_8006d4b4((int)param_9,param_9[0x170],uVar3,0);
    FUN_8006d6d8(uVar5,param_2,param_3,param_4,param_5,param_6,param_7,param_8,(int)param_9,
                 extraout_r4_07,uVar3,uVar4,param_13,param_14,param_15,param_16);
    break;
  case 9:
    param_10 = 8;
    FUN_800bfe80(param_9);
    uVar3 = (uint)*(byte *)(param_9 + 0x171);
    uVar4 = 0;
    uVar5 = FUN_8006d4b4((int)param_9,param_9[0x170],uVar3,0);
    FUN_8006d6d8(uVar5,param_2,param_3,param_4,param_5,param_6,param_7,param_8,(int)param_9,
                 extraout_r4_08,uVar3,uVar4,param_13,param_14,param_15,param_16);
    break;
  case 10:
    param_10 = 9;
    FUN_800bfd74(param_9);
    uVar3 = (uint)*(byte *)(param_9 + 0x171);
    uVar4 = 0;
    uVar5 = FUN_8006d4b4((int)param_9,param_9[0x170],uVar3,0);
    FUN_8006d6d8(uVar5,param_2,param_3,param_4,param_5,param_6,param_7,param_8,(int)param_9,
                 extraout_r4_05,uVar3,uVar4,param_13,param_14,param_15,param_16);
  }
  return param_10;
}



// ===== 800c30d4 FUN_800c30d4 =====

void FUN_800c30d4(int *param_1)

{
  float fVar1;
  double dVar2;
  
  fVar1 = FLOAT_80572efc;
  param_1[0xa4] = 0x1d;
  dVar2 = (double)FLOAT_80572ea8;
  param_1[0x252] = (int)((float)param_1[0x252] + fVar1);
  (**(code **)(*param_1 + 0x54))(dVar2,param_1,10,0,0);
  DAT_8057118c = DAT_8057118c & 0xffff7fff;
  return;
}



// ===== 800c3134 FUN_800c3134 =====

/* WARNING: Removing unreachable block (ram,0x800c327c) */
/* WARNING: Removing unreachable block (ram,0x800c3274) */
/* WARNING: Removing unreachable block (ram,0x800c314c) */
/* WARNING: Removing unreachable block (ram,0x800c3144) */

void FUN_800c3134(int *param_1)

{
  float fVar1;
  float fVar2;
  double dVar3;
  double dVar4;
  double dVar5;
  float local_40;
  float local_3c;
  float local_38;
  float local_34;
  float local_30;
  float local_2c;
  
  dVar3 = (double)FLOAT_80572ea8;
  param_1[0x252] = (int)((float)param_1[0x252] + FLOAT_80572f00);
  (**(code **)(*param_1 + 0x54))(dVar3,param_1,9,0,0);
  dVar4 = (double)(float)param_1[0x25a];
  param_1[0xa4] = 0x1b;
  fVar2 = DAT_804890dc;
  fVar1 = DAT_804890d4;
  local_34 = DAT_804890d4;
  local_30 = DAT_804890d8;
  local_2c = DAT_804890dc;
  dVar3 = FUN_80262704(dVar4);
  dVar5 = (double)(float)dVar3;
  dVar3 = FUN_80262b10(dVar4);
  local_3c = -local_30;
  local_34 = (float)((double)fVar1 * dVar5 + (double)(float)((double)fVar2 * (double)(float)dVar3));
  local_2c = (float)((double)fVar1 * -(double)(float)dVar3 + (double)(float)((double)fVar2 * dVar5))
  ;
  local_40 = -local_34;
  local_38 = -local_2c;
  FUN_802343c8((double)FLOAT_80572f04,&local_40,&local_40);
  param_1[0x25d] = (int)local_40;
  param_1[0x25e] = (int)local_3c;
  param_1[0x25f] = (int)local_38;
  (**(code **)(*param_1 + 0x24))(dVar4,param_1);
  param_1[0x263] = (int)FLOAT_80572f08;
  return;
}



// ===== 800c3298 FUN_800c3298 =====

void FUN_800c3298(int *param_1)

{
  float fVar1;
  double dVar2;
  
  dVar2 = (double)FLOAT_80572ea8;
  param_1[0x252] = (int)((float)param_1[0x252] + FLOAT_80572f0c);
  (**(code **)(*param_1 + 0x54))(dVar2,param_1,8,0,0);
  param_1[0xa4] = 0x1c;
  fVar1 = FLOAT_80572eac;
  param_1[0x25d] = DAT_804890c8;
  param_1[0x25e] = DAT_804890cc;
  param_1[0x25f] = DAT_804890d0;
  param_1[0x263] = (int)fVar1;
  return;
}



// ===== 800c3320 FUN_800c3320 =====

undefined4 FUN_800c3320(int param_1)

{
  bool bVar1;
  uint uVar2;
  
  bVar1 = true;
  if (((DAT_80499094 & 0x20) == 0) && (uVar2 = FUN_801a8f18(-0x7fb61ec0,0x20), uVar2 == 0)) {
    bVar1 = false;
  }
  if ((((!bVar1) && (*(int *)(param_1 + 0xab4) == 0xb)) &&
      ((*(int *)(param_1 + 0x290) == 0 || (*(int *)(param_1 + 0x290) == 1)))) &&
     (uVar2 = countLeadingZeros(DAT_80571188 & 0x10), uVar2 >> 5 != 0)) {
    bVar1 = true;
    if ((*(int *)(param_1 + 0x5c0) == 0x2e8) && (*(int *)(param_1 + 0x760) == 0x2e8)) {
      bVar1 = false;
    }
    if (((bVar1) && (*(int *)(param_1 + 0xa48) == 0)) && (DAT_805711ec == 0)) {
      return 1;
    }
  }
  return 0;
}



// ===== 800c341c FUN_800c341c =====

undefined4 FUN_800c341c(int param_1)

{
  bool bVar1;
  uint uVar2;
  int iVar3;
  
  bVar1 = true;
  if (((DAT_80499094 & 0x20) == 0) && (uVar2 = FUN_801a8f18(-0x7fb61ec0,0x20), uVar2 == 0)) {
    bVar1 = false;
  }
  if (((!bVar1) && (iVar3 = FUN_800c3320(param_1), iVar3 != 0)) && ((DAT_80499094 & 0x10) == 0)) {
    bVar1 = false;
    if ((0x1f7 < *(int *)(param_1 + 0x5c0)) && (*(int *)(param_1 + 0x5c0) < 0x287)) {
      bVar1 = true;
    }
    if ((bVar1) && ((&DAT_8049f7cf)[(*(int *)(param_1 + 0x5c0) + -0x1f8) * 0x14] != '\0')) {
      return 1;
    }
  }
  return 0;
}



// ===== 800c3508 FUN_800c3508 =====

undefined4 FUN_800c3508(void)

{
  bool bVar1;
  uint uVar2;
  undefined4 uVar3;
  
  bVar1 = true;
  if (((DAT_80499094 & 0x20) == 0) && (uVar2 = FUN_801a8f18(-0x7fb61ec0,0x20), uVar2 == 0)) {
    bVar1 = false;
  }
  if (bVar1) {
    uVar3 = 0;
  }
  else if ((((DAT_80499094 & 0x10) == 0) &&
           (uVar2 = countLeadingZeros(DAT_80571188 & 0x10), uVar2 >> 5 != 0)) && (DAT_805711ec == 0)
          ) {
    uVar3 = 1;
  }
  else {
    uVar3 = 0;
  }
  return uVar3;
}



// ===== 800c35b0 FUN_800c35b0 =====

undefined4 FUN_800c35b0(int param_1)

{
  bool bVar1;
  int iVar2;
  uint uVar3;
  undefined4 uVar4;
  
  bVar1 = true;
  if (((DAT_80499094 & 0x20) == 0) && (uVar3 = FUN_801a8f18(-0x7fb61ec0,0x20), uVar3 == 0)) {
    bVar1 = false;
  }
  if (bVar1) {
    uVar4 = 0;
  }
  else if (*(int *)(param_1 + 0xab4) == 0xb) {
    iVar2 = *(int *)(param_1 + 0x290);
    if ((((iVar2 == 0) || (iVar2 == 1)) || (iVar2 == 0x11)) || (iVar2 == 0x12)) {
      uVar4 = 1;
    }
    else {
      uVar4 = 0;
    }
  }
  else {
    uVar4 = 0;
  }
  return uVar4;
}



// ===== 800c3668 FUN_800c3668 =====

undefined4 FUN_800c3668(int param_1)

{
  bool bVar1;
  uint uVar2;
  undefined4 uVar3;
  
  bVar1 = true;
  if (((DAT_80499094 & 0x20) == 0) && (uVar2 = FUN_801a8f18(-0x7fb61ec0,0x20), uVar2 == 0)) {
    bVar1 = false;
  }
  if (bVar1) {
    uVar3 = 0;
  }
  else if (*(int *)(param_1 + 0xab4) == 0xb) {
    if ((DAT_805711ec == 0) &&
       (((*(int *)(param_1 + 0x290) == 0 || (*(int *)(param_1 + 0x290) == 1)) &&
        (*(int *)(param_1 + 0xa48) == 0)))) {
      uVar3 = 1;
    }
    else {
      uVar3 = 0;
    }
  }
  else {
    uVar3 = 0;
  }
  return uVar3;
}



// ===== 800c3728 FUN_800c3728 =====

undefined4 FUN_800c3728(int param_1)

{
  bool bVar1;
  uint uVar2;
  undefined4 uVar3;
  
  bVar1 = true;
  if (((DAT_80499094 & 0x20) == 0) && (uVar2 = FUN_801a8f18(-0x7fb61ec0,0x20), uVar2 == 0)) {
    bVar1 = false;
  }
  if ((bVar1) || (uVar2 = countLeadingZeros(DAT_80571188 & 0x40), uVar2 >> 5 == 0)) {
    uVar3 = 0;
  }
  else if (*(int *)(param_1 + 0xab4) == 0xb) {
    if ((DAT_805711ec == 0) &&
       (((*(int *)(param_1 + 0x290) == 0 || (*(int *)(param_1 + 0x290) == 1)) &&
        (*(int *)(param_1 + 0xa48) == 0)))) {
      uVar3 = 1;
    }
    else {
      uVar3 = 0;
    }
  }
  else {
    uVar3 = 0;
  }
  return uVar3;
}



// ===== 800c37fc FUN_800c37fc =====

undefined4 FUN_800c37fc(int param_1)

{
  bool bVar1;
  uint uVar2;
  undefined4 uVar3;
  
  bVar1 = true;
  if (((DAT_80499094 & 0x20) == 0) && (uVar2 = FUN_801a8f18(-0x7fb61ec0,0x20), uVar2 == 0)) {
    bVar1 = false;
  }
  if (bVar1) {
    uVar3 = 0;
  }
  else if (*(int *)(param_1 + 0xab4) == 0xb) {
    if ((DAT_805711ec == 0) &&
       (((*(int *)(param_1 + 0x290) == 0 || (*(int *)(param_1 + 0x290) == 1)) &&
        (*(int *)(param_1 + 0xa48) != 0)))) {
      uVar3 = 1;
    }
    else {
      uVar3 = 0;
    }
  }
  else {
    uVar3 = 0;
  }
  return uVar3;
}



// ===== 800c38bc FUN_800c38bc =====

undefined4 FUN_800c38bc(int param_1)

{
  bool bVar1;
  uint uVar2;
  undefined4 uVar3;
  
  bVar1 = true;
  if (((DAT_80499094 & 0x20) == 0) && (uVar2 = FUN_801a8f18(-0x7fb61ec0,0x20), uVar2 == 0)) {
    bVar1 = false;
  }
  if (bVar1) {
    uVar3 = 0;
  }
  else if (*(int *)(param_1 + 0xab4) == 0xb) {
    if (((DAT_805711ec == 0) && (*(int *)(param_1 + 0xa48) == 0)) &&
       ((*(int *)(param_1 + 0x290) == 0 || (*(int *)(param_1 + 0x290) == 1)))) {
      uVar3 = 1;
    }
    else {
      uVar3 = 0;
    }
  }
  else {
    uVar3 = 0;
  }
  return uVar3;
}



// ===== 800c397c FUN_800c397c =====

undefined4 FUN_800c397c(int param_1)

{
  bool bVar1;
  uint uVar2;
  undefined4 uVar3;
  
  bVar1 = true;
  if (((DAT_80499094 & 0x20) == 0) && (uVar2 = FUN_801a8f18(-0x7fb61ec0,0x20), uVar2 == 0)) {
    bVar1 = false;
  }
  if (bVar1) {
    uVar3 = 0;
  }
  else if (*(int *)(param_1 + 0xab4) == 0xb) {
    if (((DAT_805711ec == 0) && (*(int *)(param_1 + 0xa48) != 0)) &&
       ((*(int *)(param_1 + 0x290) == 0 || (*(int *)(param_1 + 0x290) == 1)))) {
      uVar3 = 1;
    }
    else {
      uVar3 = 0;
    }
  }
  else {
    uVar3 = 0;
  }
  return uVar3;
}



// ===== 800c3a3c FUN_800c3a3c =====

undefined4 FUN_800c3a3c(int param_1)

{
  bool bVar1;
  uint uVar2;
  undefined4 uVar3;
  
  bVar1 = true;
  if (((DAT_80499094 & 0x20) == 0) && (uVar2 = FUN_801a8f18(-0x7fb61ec0,0x20), uVar2 == 0)) {
    bVar1 = false;
  }
  if (bVar1) {
    uVar3 = 0;
  }
  else if (*(int *)(param_1 + 0xab4) == 0xb) {
    if (((DAT_805711ec == 0) && (*(int *)(param_1 + 0xa48) == 0)) &&
       ((*(int *)(param_1 + 0x290) == 0 || (*(int *)(param_1 + 0x290) == 1)))) {
      uVar3 = 1;
    }
    else {
      uVar3 = 0;
    }
  }
  else {
    uVar3 = 0;
  }
  return uVar3;
}



// ===== 800c3afc FUN_800c3afc =====

undefined4 FUN_800c3afc(int param_1)

{
  uint uVar1;
  sbyte sVar2;
  int iVar3;
  bool bVar5;
  int iVar4;
  
  bVar5 = true;
  if (((DAT_80499094 & 0x20) == 0) && (uVar1 = FUN_801a8f18(-0x7fb61ec0,0x20), uVar1 == 0)) {
    bVar5 = false;
  }
  if (((((!bVar5) && (*(int *)(param_1 + 0xab4) == 0xb)) &&
       (iVar3 = *(int *)(param_1 + 0xa48), DAT_805711ec == 0)) &&
      (uVar1 = countLeadingZeros(DAT_80571188 & 1), uVar1 >> 5 != 0)) &&
     (((*(int *)(param_1 + 0x290) == 0 || (*(int *)(param_1 + 0x290) == 1)) &&
      ((iVar3 != 0 &&
       (sVar2 = FUN_8015f2b0(-0x7fb60e50,*(int *)(iVar3 + 0x74)), (1 << sVar2 & 0x180000U) != 0)))))
     ) {
    iVar3 = *(int *)(iVar3 + 0x74);
    if ((iVar3 < 0x25) || (0x54 < iVar3)) {
      if ((iVar3 < 0x73) || (0x85 < iVar3)) {
        if ((iVar3 < 0x86) || (0x150 < iVar3)) {
          iVar4 = 0;
          if ((0x150 < iVar3) && (iVar3 < 0x161)) {
            iVar4 = iVar3 + -0x43;
          }
        }
        else {
          iVar4 = iVar3 + -0x43;
        }
      }
      else {
        iVar4 = iVar3 + -0x43;
      }
    }
    else {
      iVar4 = iVar3 + -0x25;
    }
    if ((&DAT_804a045e)[iVar4 * 0x10] == '\0') {
      return 1;
    }
  }
  return 0;
}



// ===== 800c3c88 FUN_800c3c88 =====

undefined4 FUN_800c3c88(int param_1)

{
  uint uVar1;
  sbyte sVar2;
  int iVar3;
  bool bVar5;
  int iVar4;
  
  bVar5 = true;
  if (((DAT_80499094 & 0x20) == 0) && (uVar1 = FUN_801a8f18(-0x7fb61ec0,0x20), uVar1 == 0)) {
    bVar5 = false;
  }
  if (((((!bVar5) && (*(int *)(param_1 + 0xab4) == 0xb)) &&
       (iVar3 = *(int *)(param_1 + 0xa48), DAT_805711ec == 0)) &&
      (uVar1 = countLeadingZeros(DAT_80571188 & 1), uVar1 >> 5 != 0)) &&
     (((*(int *)(param_1 + 0x290) == 0 || (*(int *)(param_1 + 0x290) == 1)) &&
      ((iVar3 != 0 &&
       (sVar2 = FUN_8015f2b0(-0x7fb60e50,*(int *)(iVar3 + 0x74)), (1 << sVar2 & 0x180000U) != 0)))))
     ) {
    iVar3 = *(int *)(iVar3 + 0x74);
    if ((iVar3 < 0x25) || (0x54 < iVar3)) {
      if ((iVar3 < 0x73) || (0x85 < iVar3)) {
        if ((iVar3 < 0x86) || (0x150 < iVar3)) {
          iVar4 = 0;
          if ((0x150 < iVar3) && (iVar3 < 0x161)) {
            iVar4 = iVar3 + -0x43;
          }
        }
        else {
          iVar4 = iVar3 + -0x43;
        }
      }
      else {
        iVar4 = iVar3 + -0x43;
      }
    }
    else {
      iVar4 = iVar3 + -0x25;
    }
    if ((&DAT_804a045e)[iVar4 * 0x10] == '\x01') {
      return 1;
    }
  }
  return 0;
}



// ===== 800c3e14 FUN_800c3e14 =====

undefined4 FUN_800c3e14(int param_1)

{
  bool bVar1;
  uint uVar2;
  undefined4 uVar3;
  
  bVar1 = true;
  if (((DAT_80499094 & 0x20) == 0) && (uVar2 = FUN_801a8f18(-0x7fb61ec0,0x20), uVar2 == 0)) {
    bVar1 = false;
  }
  if (bVar1) {
    uVar3 = 0;
  }
  else if (*(int *)(param_1 + 0xab4) == 0xb) {
    if ((DAT_805711ec == 0) &&
       ((*(int *)(param_1 + 0x290) == 0 || (*(int *)(param_1 + 0x290) == 1)))) {
      uVar3 = 1;
    }
    else {
      uVar3 = 0;
    }
  }
  else {
    uVar3 = 0;
  }
  return uVar3;
}



