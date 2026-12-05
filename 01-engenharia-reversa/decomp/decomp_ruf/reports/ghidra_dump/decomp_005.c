// ===== 800c3ec8 FUN_800c3ec8 =====

undefined4 FUN_800c3ec8(int *param_1)

{
  bool bVar1;
  uint uVar2;
  int iVar3;
  
  bVar1 = true;
  if (((DAT_80499094 & 0x20) == 0) && (uVar2 = FUN_801a8f18(-0x7fb61ec0,0x20), uVar2 == 0)) {
    bVar1 = false;
  }
  if ((((bVar1) || (param_1[0x2ad] != 0xb)) ||
      (iVar3 = (**(code **)(*param_1 + 0x94))(param_1), iVar3 != 0)) ||
     (((DAT_805711ec != 0 || (uVar2 = countLeadingZeros(DAT_80571188 & 0x20), uVar2 >> 5 == 0)) ||
      ((param_1[0xa4] != 0 ||
       (uVar2 = countLeadingZeros(*(ushort *)(param_1 + 0x50) & 0x10), uVar2 >> 5 == 0)))))) {
    return 0;
  }
  return 1;
}



// ===== 800c3fc0 FUN_800c3fc0 =====

void FUN_800c3fc0(int *param_1)

{
  param_1[0xa4] = 0xc;
  FUN_800bfcac(param_1);
  return;
}



// ===== 800c3fcc FUN_800c3fcc =====

undefined4 FUN_800c3fcc(int param_1)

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
    if ((DAT_805711ec == 0) &&
       ((((iVar2 = *(int *)(param_1 + 0x290), iVar2 == 0 || (iVar2 == 1)) || (iVar2 == 0x11)) ||
        (iVar2 == 0x12)))) {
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



// ===== 800c4090 FUN_800c4090 =====

undefined4 FUN_800c4090(int param_1)

{
  bool bVar1;
  uint uVar2;
  
  bVar1 = true;
  if (((DAT_80499094 & 0x20) == 0) && (uVar2 = FUN_801a8f18(-0x7fb61ec0,0x20), uVar2 == 0)) {
    bVar1 = false;
  }
  if ((((bVar1) || (*(int *)(param_1 + 0xab4) != 0xb)) || (DAT_805711ec != 0)) ||
     (((uVar2 = countLeadingZeros(DAT_80571188 & 2), uVar2 >> 5 == 0 ||
       (uVar2 = countLeadingZeros(DAT_80571188 & 1), uVar2 >> 5 == 0)) ||
      ((*(int *)(param_1 + 0x290) != 0 && (*(int *)(param_1 + 0x290) != 1)))))) {
    return 0;
  }
  return 1;
}



// ===== 800c4168 FUN_800c4168 =====

undefined4 FUN_800c4168(int param_1)

{
  bool bVar1;
  uint uVar2;
  
  bVar1 = true;
  if (((DAT_80499094 & 0x20) == 0) && (uVar2 = FUN_801a8f18(-0x7fb61ec0,0x20), uVar2 == 0)) {
    bVar1 = false;
  }
  if ((((!bVar1) && (*(int *)(param_1 + 0xab4) == 0xb)) && (*(int *)(param_1 + 0x290) == 0)) &&
     (*(int *)(param_1 + 0xa48) == 0)) {
    bVar1 = true;
    if ((*(int *)(param_1 + 0x5c0) == 0x2e8) && (*(int *)(param_1 + 0x760) == 0x2e8)) {
      bVar1 = false;
    }
    if (!bVar1) {
      return 1;
    }
  }
  return 0;
}



// ===== 800c423c FUN_800c423c =====

undefined4 FUN_800c423c(int param_1)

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



// ===== 800c42fc FUN_800c42fc =====

void FUN_800c42fc(int *param_1)

{
  double dVar1;
  
  dVar1 = (double)FLOAT_80572ea8;
  param_1[0xa4] = 0xb;
  (**(code **)(*param_1 + 0x54))(dVar1,param_1,0x52,1,1);
  if (param_1[0x240] == 0) {
    (**(code **)(param_1[0x224] + 0x48))(param_1 + 0x224,0x223,&DAT_804890c8,&DAT_804890c8,1,1);
    FUN_80070380((int)(param_1 + 0x224),param_1,0x15);
  }
  return;
}



// ===== 800c4394 FUN_800c4394 =====

void FUN_800c4394(int param_1)

{
  if (*(int *)(param_1 + 0x900) == 0) {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x800c43ac. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*(int *)(param_1 + 0x890) + 0x18))();
  return;
}



// ===== 800c43b4 FUN_800c43b4 =====

undefined4 FUN_800c43b4(int param_1)

{
  bool bVar1;
  uint uVar2;
  
  bVar1 = true;
  if (((DAT_80499094 & 0x20) == 0) && (uVar2 = FUN_801a8f18(-0x7fb61ec0,0x20), uVar2 == 0)) {
    bVar1 = false;
  }
  if ((((bVar1) || (*(int *)(param_1 + 0xab4) != 0xb)) || (DAT_805711ec != 0)) ||
     (((*(int *)(param_1 + 0x290) != 0xb || ((DAT_8057118c & 8) == 0)) ||
      ((*(ushort *)(param_1 + 0x140) & 4) == 0)))) {
    return 0;
  }
  return 1;
}



// ===== 800c4478 FUN_800c4478 =====

undefined4 FUN_800c4478(int *param_1)

{
  bool bVar1;
  uint uVar2;
  undefined4 uVar3;
  int iVar4;
  
  bVar1 = true;
  if (((DAT_80499094 & 0x20) == 0) && (uVar2 = FUN_801a8f18(-0x7fb61ec0,0x20), uVar2 == 0)) {
    bVar1 = false;
  }
  if (bVar1) {
    uVar3 = 0;
  }
  else if (param_1[0x2ad] == 0xb) {
    iVar4 = (**(code **)(*param_1 + 0x94))(param_1);
    if (iVar4 == 0) {
      if (((DAT_805711ec == 0) && (uVar2 = countLeadingZeros(DAT_80571188 & 4), uVar2 >> 5 != 0)) &&
         ((param_1[0xa4] == 0 || (param_1[0xa4] == 1)))) {
        uVar3 = 1;
      }
      else {
        uVar3 = 0;
      }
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



// ===== 800c4564 FUN_800c4564 =====

undefined4 FUN_800c4564(int *param_1)

{
  bool bVar1;
  uint uVar2;
  undefined4 uVar3;
  int iVar4;
  
  bVar1 = true;
  if (((DAT_80499094 & 0x20) == 0) && (uVar2 = FUN_801a8f18(-0x7fb61ec0,0x20), uVar2 == 0)) {
    bVar1 = false;
  }
  if (bVar1) {
    uVar3 = 0;
  }
  else if (param_1[0x2ad] == 0xb) {
    iVar4 = (**(code **)(*param_1 + 0x94))(param_1);
    if (iVar4 == 0) {
      if ((DAT_805711ec == 0) && ((param_1[0xa4] == 0 || (param_1[0xa4] == 1)))) {
        uVar3 = 1;
      }
      else {
        uVar3 = 0;
      }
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



// ===== 800c463c FUN_800c463c =====

undefined4 FUN_800c463c(int *param_1)

{
  bool bVar1;
  uint uVar2;
  undefined4 uVar3;
  int iVar4;
  
  bVar1 = true;
  if (((DAT_80499094 & 0x20) == 0) && (uVar2 = FUN_801a8f18(-0x7fb61ec0,0x20), uVar2 == 0)) {
    bVar1 = false;
  }
  if (bVar1) {
    uVar3 = 0;
  }
  else if (param_1[0x2ad] == 0xb) {
    iVar4 = (**(code **)(*param_1 + 0x94))(param_1);
    if (iVar4 == 0) {
      uVar2 = countLeadingZeros(DAT_80571188 & 4);
      if ((uVar2 >> 5 == 0) || ((param_1[0xa4] != 0 && (param_1[0xa4] != 1)))) {
        uVar3 = 0;
      }
      else {
        uVar3 = 1;
      }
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



// ===== 800c471c FUN_800c471c =====

undefined4 FUN_800c471c(int *param_1)

{
  bool bVar1;
  uint uVar2;
  undefined4 uVar3;
  int iVar4;
  
  bVar1 = true;
  if (((DAT_80499094 & 0x20) == 0) && (uVar2 = FUN_801a8f18(-0x7fb61ec0,0x20), uVar2 == 0)) {
    bVar1 = false;
  }
  if (bVar1) {
    uVar3 = 0;
  }
  else if (param_1[0x2ad] == 0xb) {
    iVar4 = (**(code **)(*param_1 + 0x94))(param_1);
    if (iVar4 == 0) {
      if ((DAT_805711ec == 0) && ((param_1[0xa4] == 0 || (param_1[0xa4] == 1)))) {
        uVar3 = 1;
      }
      else {
        uVar3 = 0;
      }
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



// ===== 800c47f4 FUN_800c47f4 =====

uint FUN_800c47f4(void)

{
  uint uVar1;
  undefined4 uVar2;
  
  if (DAT_80571140 == (int *)0x0) {
    uVar1 = 1;
  }
  else {
    uVar2 = FUN_800b0304(DAT_80571140);
    uVar1 = countLeadingZeros(uVar2);
    uVar1 = uVar1 >> 5;
  }
  return uVar1;
}



// ===== 800c4830 FUN_800c4830 =====

uint FUN_800c4830(int param_1)

{
  uint uVar1;
  
  uVar1 = *(int *)(param_1 + 0x290) - 0x15;
  return (~uVar1 | 1) - (1 - uVar1 >> 1) >> 0x1f;
}



// ===== 800c4854 FUN_800c4854 =====

undefined4 FUN_800c4854(int *param_1)

{
  bool bVar1;
  uint uVar2;
  undefined4 uVar3;
  int iVar4;
  
  bVar1 = true;
  if (((DAT_80499094 & 0x20) == 0) && (uVar2 = FUN_801a8f18(-0x7fb61ec0,0x20), uVar2 == 0)) {
    bVar1 = false;
  }
  if (bVar1) {
    uVar3 = 0;
  }
  else if (param_1[0x2ad] == 0xb) {
    iVar4 = (**(code **)(*param_1 + 0x94))(param_1);
    if (iVar4 == 0) {
      if ((((DAT_805711ec == 0) && (uVar2 = countLeadingZeros(DAT_80571188 & 2), uVar2 >> 5 != 0))
          && ((param_1[0xa4] == 0 || (param_1[0xa4] == 1)))) && (param_1[0x292] != 0)) {
        uVar3 = 1;
      }
      else {
        uVar3 = 0;
      }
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



// ===== 800c494c FUN_800c494c =====

void FUN_800c494c(undefined4 param_1,undefined4 param_2,uint param_3,uint param_4)

{
  bool bVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  undefined8 uVar6;
  
  uVar6 = FUN_80255a0c();
  piVar2 = (int *)((ulonglong)uVar6 >> 0x20);
  iVar5 = (int)uVar6;
  bVar1 = false;
  if (iVar5 == 0x2e8) {
    if (piVar2[0x292] == 0) goto LAB_800c4a60;
    bVar1 = true;
  }
  iVar3 = FUN_800c3fcc((int)piVar2);
  if ((iVar3 != 0) &&
     ((((piVar4 = (int *)piVar2[0x292], piVar4 == (int *)0x0 || (iVar5 != piVar4[0x1d])) ||
       (param_3 != *(byte *)(piVar4 + 0x1e))) || (param_4 != *(byte *)((int)piVar4 + 0x79))))) {
    if (piVar4 != (int *)0x0) {
      (**(code **)(*piVar4 + 0x18))();
      piVar4 = (int *)piVar2[0x292];
      if (piVar4 != (int *)0x0) {
        (**(code **)(*piVar4 + 8))(piVar4,1);
      }
      piVar2[0x292] = 0;
    }
    if (!bVar1) {
      FUN_8006ba28(piVar2,iVar5,param_3,param_4);
    }
    FUN_800bf1d4((double)FLOAT_80572ea8,piVar2,1,1);
    piVar2[0xa4] = 0;
  }
LAB_800c4a60:
  FUN_80255a58();
  return;
}



// ===== 800c4a78 FUN_800c4a78 =====

undefined4 FUN_800c4a78(int param_1)

{
  FUN_800c3fcc(param_1);
  *(undefined4 *)(param_1 + 0xa48) = 0;
  *(undefined4 *)(param_1 + 0x290) = 0;
  return 1;
}



// ===== 800c4ab4 FUN_800c4ab4 =====

void FUN_800c4ab4(int *param_1)

{
  int iVar1;
  double dVar2;
  
  iVar1 = param_1[0xa4];
  if ((((iVar1 != 0x1e) && (iVar1 != 0x1d)) && (iVar1 != 0x1b)) && (iVar1 != 0x1c)) {
    FUN_8019bf38(param_1,0,0);
    param_1[0x282] = 0x21;
    dVar2 = (double)FLOAT_80572ea8;
    param_1[0x283] = 0x21;
    param_1[0x284] = 0x21;
    param_1[0x285] = 0;
    param_1[0xa4] = 0x1e;
    (**(code **)(*param_1 + 0x54))(dVar2,param_1,2,1,1);
  }
  return;
}



// ===== 800c4b50 FUN_800c4b50 =====

void FUN_800c4b50(int *param_1)

{
  double dVar1;
  
  FUN_8019bf38(param_1,0,0);
  param_1[0x282] = 0x21;
  dVar1 = (double)FLOAT_80572ea8;
  param_1[0x283] = 0x21;
  param_1[0x284] = 0x21;
  param_1[0x285] = 0;
  param_1[0xa4] = 0;
  FUN_800bf1d4(dVar1,param_1,1,1);
  return;
}



// ===== 800c4bb4 FUN_800c4bb4 =====

/* WARNING: Removing unreachable block (ram,0x800c4d18) */
/* WARNING: Removing unreachable block (ram,0x800c4d10) */
/* WARNING: Removing unreachable block (ram,0x800c4bcc) */
/* WARNING: Removing unreachable block (ram,0x800c4bc4) */

undefined4 FUN_800c4bb4(int *param_1)

{
  bool bVar1;
  float *pfVar2;
  int iVar3;
  double dVar4;
  double dVar5;
  undefined2 local_48;
  char local_46;
  char local_45;
  float local_44;
  float local_40;
  float local_3c;
  float local_38;
  float local_34;
  float local_30;
  
  local_38 = DAT_804890d4;
  local_30 = DAT_804890dc;
  local_34 = FLOAT_80572eac;
  FUN_802343c8((double)FLOAT_80572f10,&local_38,&local_38);
  dVar4 = (double)(**(code **)(*param_1 + 0x2c))(param_1);
  local_44 = local_38;
  local_40 = local_34;
  local_3c = local_30;
  dVar5 = FUN_80262704(dVar4);
  dVar5 = (double)(float)dVar5;
  dVar4 = FUN_80262b10(dVar4);
  local_38 = (float)((double)local_44 * dVar5 +
                    (double)(float)((double)local_3c * (double)(float)dVar4));
  local_30 = (float)((double)local_44 * -(double)(float)dVar4 +
                    (double)(float)((double)local_3c * dVar5));
  pfVar2 = (float *)(**(code **)(*param_1 + 0x28))(param_1);
  FUN_80234380(&local_38,pfVar2,&local_38);
  bVar1 = false;
  local_48 = 0;
  local_46 = '\0';
  local_45 = '\0';
  iVar3 = FUN_8008b9e0((double)local_38,(double)local_30,
                       (int)(&DAT_8046d8c8 + DAT_80471a18 * 0x4150),&local_48,param_1[0x2f]);
  if (iVar3 != 0) {
    if ((local_46 == '\b') && (local_45 != '\0')) {
      bVar1 = true;
    }
    if (bVar1) {
      return 1;
    }
  }
  return 0;
}



// ===== 800c4d38 FUN_800c4d38 =====

void FUN_800c4d38(int param_1)

{
  int *piVar1;
  
  piVar1 = *(int **)(param_1 + 0x15e4);
  *(undefined4 *)(param_1 + 0x290) = 0x17;
  if (piVar1 != (int *)0x0) {
    if ((&DAT_8035616c)[piVar1[2]] != 0) {
      FUN_80157e6c(piVar1);
    }
    *(undefined4 *)(param_1 + 0x15e4) = 0;
  }
  return;
}



// ===== 800c4da0 FUN_800c4da0 =====

undefined4 FUN_800c4da0(int *param_1,undefined4 param_2,undefined4 *param_3)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  
  iVar1 = FUN_800c5518(param_1,param_2,param_3);
  if (iVar1 == 0) {
    uVar2 = 0;
  }
  else {
    param_1[0xa4] = 0x18;
    (**(code **)(*param_1 + 0x54))((double)FLOAT_80572ea8,param_1,0x23,0,1);
    uVar3 = 0;
    do {
      (**(code **)(*param_1 + 0x10))(param_1);
      (**(code **)(*param_1 + 0x4c))(param_1);
      uVar3 = uVar3 + 1;
    } while (uVar3 < 3);
    uVar2 = 1;
  }
  return uVar2;
}



// ===== 800c4e4c FUN_800c4e4c =====

bool FUN_800c4e4c(int *param_1)

{
  int iVar1;
  double dVar2;
  
  iVar1 = param_1[0xa4];
  if (iVar1 == 0x19) {
    dVar2 = (double)FLOAT_80572eac;
    param_1[0xa4] = 0x1a;
    (**(code **)(*param_1 + 0x54))(dVar2,param_1,0x27,0,0);
  }
  return iVar1 == 0x19;
}



// ===== 800c4ea8 FUN_800c4ea8 =====

void FUN_800c4ea8(int *param_1)

{
  int iVar1;
  
  iVar1 = param_1[0xa4];
  if (iVar1 == 0x19) {
    (**(code **)(*param_1 + 0x54))((double)FLOAT_80572ea8,param_1,0x24,1,1);
    if (DAT_80571140 != 0) {
      FUN_800b037c(DAT_80571140);
    }
  }
  else if (iVar1 == 0x1a) {
    FUN_800c4f2c();
  }
  else if (iVar1 == 0x18) {
    FUN_800c4f2c();
  }
  return;
}



// ===== 800c4f20 FUN_800c4f20 =====

void FUN_800c4f20(int param_1)

{
  *(undefined4 *)(param_1 + 0x290) = 0;
  FUN_800c4f2c();
  return;
}



// ===== 800c4f2c FUN_800c4f2c =====

/* WARNING: Removing unreachable block (ram,0x800c54f8) */
/* WARNING: Removing unreachable block (ram,0x800c54f0) */
/* WARNING: Removing unreachable block (ram,0x800c4f44) */
/* WARNING: Removing unreachable block (ram,0x800c4f3c) */

void FUN_800c4f2c(void)

{
  bool bVar1;
  int *piVar2;
  int *piVar3;
  uint uVar4;
  float *pfVar5;
  int iVar6;
  double dVar7;
  double dVar8;
  double in_f30;
  double dVar9;
  double in_f31;
  double in_ps30_1;
  double in_ps31_1;
  int local_198;
  float local_194;
  undefined4 local_190;
  float local_18c;
  float local_188;
  undefined4 local_184;
  float local_180;
  float local_17c;
  float local_178;
  float local_174;
  float local_170;
  float local_16c;
  float local_168;
  float local_164;
  float local_160;
  float local_15c;
  float local_158;
  float local_154;
  float local_150;
  float local_14c;
  float local_148;
  float local_144;
  float local_140;
  float local_13c;
  float local_138;
  float local_134;
  undefined4 local_130;
  float local_12c;
  float local_128;
  float local_124;
  float local_120;
  undefined4 local_118;
  float local_114;
  float local_110;
  float local_10c;
  float local_108;
  int local_104;
  int local_100;
  int local_fc;
  float local_f8;
  float local_f4;
  float local_f0;
  float local_ec;
  int local_e4;
  int local_e0;
  int local_dc;
  float local_d8;
  float local_d4;
  float local_d0;
  float local_cc;
  float local_c8;
  float local_c4;
  float local_c0;
  undefined4 local_bc;
  undefined4 local_b8;
  undefined4 local_b4;
  undefined4 local_b0;
  float local_ac;
  float local_a8;
  float local_a4;
  float local_a0;
  int local_9c;
  int local_98;
  int local_94;
  float local_90;
  float local_8c;
  float local_88;
  float local_84;
  int local_7c;
  int local_78;
  int local_74;
  float local_70;
  float local_6c;
  float local_68;
  float local_64;
  float local_60;
  float local_5c;
  float local_58;
  undefined4 local_54;
  undefined4 local_50;
  undefined4 local_4c;
  float local_18;
  float fStack_14;
  float local_8;
  float fStack_4;
  
  local_8 = (float)in_f31;
  fStack_4 = (float)in_ps31_1;
  local_18 = (float)in_f30;
  fStack_14 = (float)in_ps30_1;
  piVar3 = (int *)FUN_80255a04();
  piVar3[0xa4] = 0;
  piVar3[0x298] = 1;
  piVar3[0x297] = 1;
  FUN_80065210((int)piVar3);
  FUN_800bf1d4((double)FLOAT_80572eac,piVar3,1,1);
  uVar4 = piVar3[0x27];
  if ((int)(uVar4 << 2 | uVar4 >> 0x1e) < 0) {
    piVar3[0x27] = uVar4 & 0xdfffffff;
  }
  piVar2 = DAT_80571140;
  if (DAT_80571140 != (int *)0x0) {
    piVar3[0x24] = DAT_804890c8;
    piVar3[0x25] = DAT_804890cc;
    piVar3[0x26] = DAT_804890d0;
    piVar2[0x24] = DAT_804890c8;
    piVar2[0x25] = DAT_804890cc;
    piVar2[0x26] = DAT_804890d0;
    FUN_800b2e68((int)piVar2);
    FUN_800b0050((int)piVar2,0);
    dVar7 = (double)(**(code **)(*piVar2 + 0x2c))(piVar2);
    pfVar5 = (float *)(**(code **)(*piVar2 + 0x28))(piVar2);
    local_128 = *pfVar5;
    local_124 = pfVar5[1];
    local_120 = pfVar5[2];
    local_134 = DAT_80489164;
    local_130 = DAT_80489168;
    local_12c = DAT_8048916c;
    FUN_802343c8((double)(FLOAT_80572eb8 * ((float)piVar2[0x2c] + (float)piVar3[0x2c])),&local_134,
                 &local_134);
    local_188 = local_134;
    local_184 = local_130;
    local_180 = local_12c;
    dVar8 = FUN_80262704(dVar7);
    dVar9 = (double)(float)dVar8;
    dVar8 = FUN_80262b10(dVar7);
    local_140 = local_128;
    local_134 = (float)((double)local_188 * dVar9 +
                       (double)(float)((double)local_180 * (double)(float)dVar8));
    local_13c = local_124;
    local_12c = (float)((double)local_188 * -(double)(float)dVar8 +
                       (double)(float)((double)local_180 * dVar9));
    local_138 = local_120;
    FUN_80234380(&local_140,&local_134,&local_140);
    bVar1 = false;
    dVar8 = (double)FUN_8008a2fc((double)local_140,(double)local_138,
                                 (double)(FLOAT_80572f10 + local_13c),
                                 &DAT_8046d8c8 + DAT_80471a18 * 0x4150,&local_198,1);
    if ((double)FLOAT_80572f14 != dVar8) {
      local_154 = (float)((double)FLOAT_80572f18 + dVar8);
      local_a0 = FLOAT_80572eac;
      local_a4 = FLOAT_80572eac;
      local_a8 = FLOAT_80572eac;
      local_68 = FLOAT_80572eac;
      local_6c = FLOAT_80572eac;
      local_70 = FLOAT_80572eac;
      local_b0 = 0;
      local_9c = DAT_804890c8;
      local_98 = DAT_804890cc;
      local_94 = DAT_804890d0;
      local_7c = DAT_804890c8;
      local_78 = DAT_804890cc;
      local_74 = DAT_804890d0;
      local_4c = 0;
      local_54 = 0;
      local_50 = 0;
      local_ac = FLOAT_80572f1c;
      local_58 = FLOAT_80572eac;
      local_5c = FLOAT_80572eac;
      local_60 = FLOAT_80572eac;
      local_64 = FLOAT_80572eac;
      local_84 = FLOAT_80572eac;
      local_88 = FLOAT_80572eac;
      local_8c = FLOAT_80572eac;
      local_90 = FLOAT_80572eac;
      local_14c = local_140;
      local_144 = local_138;
      local_158 = local_128;
      local_150 = local_120;
      local_148 = local_154;
      local_13c = local_154;
      iVar6 = FUN_8008c458(&DAT_8046d8c8,&local_b0,&local_158,&local_14c,local_198,1);
      if ((iVar6 == 0) &&
         (iVar6 = FUN_8008c2a8(-0x7fb92738,&local_158,&local_14c,(undefined4 *)0x0), iVar6 == 0)) {
        piVar3[0x21] = (int)local_140;
        piVar3[0x22] = (int)local_13c;
        piVar3[0x23] = (int)local_138;
        piVar3[1] = (int)local_140;
        piVar3[2] = (int)local_13c;
        piVar3[3] = (int)local_138;
        (**(code **)(*piVar3 + 0x24))(dVar7,piVar3);
        bVar1 = true;
      }
    }
    if (!bVar1) {
      local_134 = DAT_80489158;
      local_130 = DAT_8048915c;
      local_12c = DAT_80489160;
      FUN_802343c8((double)(FLOAT_80572eb8 * ((float)piVar2[0x2c] + (float)piVar3[0x2c])),&local_134
                   ,&local_134);
      local_194 = local_134;
      local_190 = local_130;
      local_18c = local_12c;
      dVar8 = FUN_80262704(dVar7);
      dVar9 = (double)(float)dVar8;
      dVar8 = FUN_80262b10(dVar7);
      local_17c = local_128;
      local_134 = (float)((double)local_194 * dVar9 +
                         (double)(float)((double)local_18c * (double)(float)dVar8));
      local_178 = local_124;
      local_12c = (float)((double)local_194 * -(double)(float)dVar8 +
                         (double)(float)((double)local_18c * dVar9));
      local_174 = local_120;
      FUN_80234380(&local_17c,&local_134,&local_17c);
      local_140 = local_17c;
      local_13c = local_178;
      local_138 = local_174;
      dVar8 = (double)FUN_8008a2fc((double)local_17c,(double)local_174,
                                   (double)(FLOAT_80572f10 + local_178),
                                   &DAT_8046d8c8 + DAT_80471a18 * 0x4150,&local_198,1);
      if ((double)FLOAT_80572f14 != dVar8) {
        local_16c = (float)((double)FLOAT_80572f18 + dVar8);
        local_108 = FLOAT_80572eac;
        local_10c = FLOAT_80572eac;
        local_110 = FLOAT_80572eac;
        local_d0 = FLOAT_80572eac;
        local_d4 = FLOAT_80572eac;
        local_d8 = FLOAT_80572eac;
        local_118 = 0;
        local_104 = DAT_804890c8;
        local_100 = DAT_804890cc;
        local_fc = DAT_804890d0;
        local_e4 = DAT_804890c8;
        local_e0 = DAT_804890cc;
        local_dc = DAT_804890d0;
        local_b4 = 0;
        local_bc = 0;
        local_b8 = 0;
        local_114 = FLOAT_80572f1c;
        local_c0 = FLOAT_80572eac;
        local_c4 = FLOAT_80572eac;
        local_c8 = FLOAT_80572eac;
        local_cc = FLOAT_80572eac;
        local_ec = FLOAT_80572eac;
        local_f0 = FLOAT_80572eac;
        local_f4 = FLOAT_80572eac;
        local_f8 = FLOAT_80572eac;
        local_164 = local_140;
        local_15c = local_138;
        local_170 = local_128;
        local_168 = local_120;
        local_160 = local_16c;
        local_13c = local_16c;
        iVar6 = FUN_8008c458(&DAT_8046d8c8,&local_118,&local_170,&local_164,local_198,1);
        if ((iVar6 == 0) &&
           (iVar6 = FUN_8008c2a8(-0x7fb92738,&local_170,&local_164,(undefined4 *)0x0), iVar6 == 0))
        {
          piVar3[0x21] = (int)local_140;
          piVar3[0x22] = (int)local_13c;
          piVar3[0x23] = (int)local_138;
          piVar3[1] = (int)local_140;
          piVar3[2] = (int)local_13c;
          piVar3[3] = (int)local_138;
          (**(code **)(*piVar3 + 0x24))(dVar7,piVar3);
        }
      }
    }
  }
  FUN_80255a50();
  return;
}



// ===== 800c5518 FUN_800c5518 =====

void FUN_800c5518(undefined4 param_1,undefined4 param_2,undefined4 *param_3)

{
  int *piVar1;
  int *piVar2;
  float *pfVar3;
  int iVar4;
  float *pfVar5;
  double dVar6;
  undefined8 uVar7;
  undefined4 local_48;
  float local_44;
  float local_40;
  float local_3c;
  float local_38;
  float local_34;
  float local_30;
  float local_2c;
  float local_28;
  float local_24;
  
  uVar7 = FUN_80255a0c();
  piVar1 = DAT_80571140;
  piVar2 = (int *)((ulonglong)uVar7 >> 0x20);
  if (DAT_80571140 != (int *)0x0) {
    piVar2[0xa4] = 0x19;
    pfVar3 = (float *)(**(code **)(*piVar2 + 0x28))();
    local_2c = *pfVar3;
    local_28 = pfVar3[1];
    local_24 = pfVar3[2];
    pfVar3 = (float *)(**(code **)(*piVar1 + 0x28))(piVar1);
    local_38 = *pfVar3;
    local_28 = local_28 + FLOAT_80572f10;
    local_34 = pfVar3[1] + FLOAT_80572f10;
    local_30 = pfVar3[2];
    local_48 = 0;
    iVar4 = FUN_8008c2a8(-0x7fb92738,&local_2c,&local_38,&local_48);
    if (iVar4 != 0) {
      DAT_80571160 = 1;
      DAT_80571158 = local_48;
    }
    (**(code **)(*piVar2 + 0x24))((double)FLOAT_80572ec0,piVar2);
    pfVar3 = (float *)(**(code **)(*piVar1 + 0x28))(piVar1);
    pfVar5 = (float *)(**(code **)(*piVar2 + 0x28))(piVar2);
    local_44 = *pfVar5;
    local_40 = pfVar5[1];
    local_3c = pfVar5[2];
    FUN_802343a4(&local_44,pfVar3,&local_44);
    dVar6 = thunk_FUN_8025f2dc((double)local_44,(double)local_3c);
    (**(code **)(*piVar1 + 0x24))((double)((float)dVar6 - FLOAT_80572ee0),piVar1);
    (**(code **)(*piVar1 + 0xc))(piVar1);
    (**(code **)(*piVar1 + 0x10))(piVar1);
    (**(code **)(*piVar2 + 0xc))(piVar2);
    (**(code **)(*piVar2 + 0x4c))(piVar2);
    (**(code **)(*piVar2 + 0x4c))(piVar2);
    (**(code **)(*piVar2 + 0x4c))(piVar2);
    (**(code **)(*piVar2 + 0x4c))(piVar2);
    piVar2[0x27] = piVar2[0x27] | 0x20000000;
    FUN_800651d4((int)piVar2,piVar1,(int)uVar7,param_3);
    (**(code **)(*piVar2 + 0x54))((double)FLOAT_80572ea8,piVar2,0x24,1,1);
    FUN_800b2e68((int)piVar1);
    piVar2[0x298] = 0;
    piVar2[0x297] = 0;
    FUN_800b0050((int)piVar1,1);
  }
  FUN_80255a58();
  return;
}



// ===== 800c57a4 FUN_800c57a4 =====

/* WARNING: Removing unreachable block (ram,0x800c6228) */
/* WARNING: Removing unreachable block (ram,0x800c57b4) */

void FUN_800c57a4(undefined8 param_1,double param_2,double param_3,double param_4,undefined8 param_5
                 ,undefined8 param_6,undefined8 param_7,undefined8 param_8,undefined4 param_9,
                 undefined4 param_10,int param_11,int param_12)

{
  byte *pbVar1;
  bool bVar2;
  bool bVar3;
  int *piVar4;
  int *piVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  ushort *puVar9;
  short sVar10;
  int unaff_r28;
  int unaff_r29;
  int iVar11;
  int unaff_r30;
  int unaff_r31;
  int iVar12;
  int in_LR;
  double in_f31;
  double dVar13;
  double in_ps31_1;
  undefined8 uVar14;
  int local_78 [2];
  float local_70;
  float local_6c;
  float local_68;
  float local_64;
  float local_60;
  float local_5c;
  float local_58;
  float local_54;
  float local_50;
  undefined4 local_48;
  uint uStack_44;
  float local_8;
  float fStack_4;
  
  local_8 = (float)in_f31;
  fStack_4 = (float)in_ps31_1;
  uVar14 = FUN_802559fc();
  piVar5 = (int *)((ulonglong)uVar14 >> 0x20);
  puVar9 = (ushort *)uVar14;
  FUN_800816b0();
  uVar6 = (uint)*puVar9;
  bVar2 = false;
  bVar3 = false;
  if ((uVar6 < 0x25) || (0x54 < uVar6)) {
    if ((uVar6 < 0x73) || (0x85 < uVar6)) {
      if ((uVar6 < 0x86) || (0x150 < uVar6)) {
        if ((0x150 < uVar6) && (uVar6 < 0x161)) {
          in_LR = uVar6 - 0x43;
        }
      }
      else {
        in_LR = uVar6 - 0x43;
      }
    }
    else {
      in_LR = uVar6 - 0x43;
    }
  }
  else {
    in_LR = uVar6 - 0x25;
  }
  iVar8 = (int)(char)(&DAT_804a045f)[in_LR * 0x10];
  if (iVar8 != -1) {
    if ((iVar8 < 0x3c) || (0x43 < iVar8)) {
      uVar6 = (uint)*puVar9;
      if ((uVar6 < 0x25) || (0x54 < uVar6)) {
        if ((uVar6 < 0x73) || (0x85 < uVar6)) {
          if ((uVar6 < 0x86) || (0x150 < uVar6)) {
            if ((0x150 < uVar6) && (uVar6 < 0x161)) {
              param_12 = uVar6 - 0x43;
            }
          }
          else {
            param_12 = uVar6 - 0x43;
          }
        }
        else {
          param_12 = uVar6 - 0x43;
        }
      }
      else {
        param_12 = uVar6 - 0x25;
      }
      uVar7 = (uint)*(ushort *)(&DAT_804a0458 + param_12 * 0x10);
      if (((((0x24 < uVar6) && (uVar6 < 0x55)) || ((0x72 < uVar6 && (uVar6 < 0x86)))) ||
          ((0x85 < uVar6 && (uVar6 < 0x151)))) && (uVar7 != 0)) {
        uVar7 = uVar7 + (*(byte *)((int)puVar9 + 3) - 1) * 0x1e & 0xffff;
      }
      local_48 = 0x43300000;
      uStack_44 = uVar7 * 0x1e ^ 0x80000000;
      FUN_800c630c((double)(float)((double)CONCAT44(0x43300000,uStack_44) - DOUBLE_80572f28),piVar5,
                   iVar8);
      FUN_800c6248((int)piVar5,iVar8);
    }
    else {
      uVar6 = (uint)*puVar9;
      if ((uVar6 < 0x25) || (0x54 < uVar6)) {
        if ((uVar6 < 0x73) || (0x85 < uVar6)) {
          if ((uVar6 < 0x86) || (0x150 < uVar6)) {
            if ((0x150 < uVar6) && (uVar6 < 0x161)) {
              param_11 = uVar6 - 0x43;
            }
          }
          else {
            param_11 = uVar6 - 0x43;
          }
        }
        else {
          param_11 = uVar6 - 0x43;
        }
      }
      else {
        param_11 = uVar6 - 0x25;
      }
      FUN_800c6620(piVar5,iVar8,(&DAT_804a0460)[param_11 * 0x10]);
      bVar2 = true;
    }
  }
  uVar6 = (uint)*puVar9;
  if ((uVar6 < 0x25) || (0x54 < uVar6)) {
    if ((uVar6 < 0x73) || (0x85 < uVar6)) {
      if ((uVar6 < 0x86) || (0x150 < uVar6)) {
        if ((0x150 < uVar6) && (uVar6 < 0x161)) {
          unaff_r31 = uVar6 - 0x43;
        }
      }
      else {
        unaff_r31 = uVar6 - 0x43;
      }
    }
    else {
      unaff_r31 = uVar6 - 0x43;
    }
  }
  else {
    unaff_r31 = uVar6 - 0x25;
  }
  iVar12 = (int)(char)(&DAT_804a0461)[unaff_r31 * 0x10];
  if (iVar12 != -1) {
    if ((iVar12 < 0x3c) || (0x43 < iVar12)) {
      uVar6 = (uint)*puVar9;
      if ((uVar6 < 0x25) || (0x54 < uVar6)) {
        if ((uVar6 < 0x73) || (0x85 < uVar6)) {
          if ((uVar6 < 0x86) || (0x150 < uVar6)) {
            if ((0x150 < uVar6) && (uVar6 < 0x161)) {
              unaff_r30 = uVar6 - 0x43;
            }
          }
          else {
            unaff_r30 = uVar6 - 0x43;
          }
        }
        else {
          unaff_r30 = uVar6 - 0x43;
        }
      }
      else {
        unaff_r30 = uVar6 - 0x25;
      }
      uVar7 = (uint)*(ushort *)(&DAT_804a0458 + unaff_r30 * 0x10);
      if (((((0x24 < uVar6) && (uVar6 < 0x55)) || ((0x72 < uVar6 && (uVar6 < 0x86)))) ||
          ((0x85 < uVar6 && (uVar6 < 0x151)))) && (uVar7 != 0)) {
        uVar7 = uVar7 + (*(byte *)((int)puVar9 + 3) - 1) * 0x1e & 0xffff;
      }
      local_48 = 0x43300000;
      uStack_44 = uVar7 * 0x1e ^ 0x80000000;
      FUN_800c630c((double)(float)((double)CONCAT44(0x43300000,uStack_44) - DOUBLE_80572f28),piVar5,
                   iVar12);
      FUN_800c6248((int)piVar5,iVar12);
    }
    else {
      uVar6 = (uint)*puVar9;
      if ((uVar6 < 0x25) || (0x54 < uVar6)) {
        if ((uVar6 < 0x73) || (0x85 < uVar6)) {
          if ((uVar6 < 0x86) || (0x150 < uVar6)) {
            if ((0x150 < uVar6) && (uVar6 < 0x161)) {
              unaff_r30 = uVar6 - 0x43;
            }
          }
          else {
            unaff_r30 = uVar6 - 0x43;
          }
        }
        else {
          unaff_r30 = uVar6 - 0x43;
        }
      }
      else {
        unaff_r30 = uVar6 - 0x25;
      }
      FUN_800c6620(piVar5,iVar12,(&DAT_804a0462)[unaff_r30 * 0x10]);
      bVar3 = true;
    }
  }
  if ((bVar2) || (bVar3)) {
    FUN_8010a75c(-0x7fb46260,0x432);
  }
  if (((!bVar2) && (iVar8 != -1)) || ((!bVar3 && (iVar12 != -1)))) {
    uVar6 = (uint)*puVar9;
    if ((uVar6 < 0x25) || (0x54 < uVar6)) {
      if ((uVar6 < 0x73) || (0x85 < uVar6)) {
        if ((uVar6 < 0x86) || (0x150 < uVar6)) {
          if ((0x150 < uVar6) && (uVar6 < 0x161)) {
            unaff_r29 = uVar6 - 0x43;
          }
        }
        else {
          unaff_r29 = uVar6 - 0x43;
        }
      }
      else {
        unaff_r29 = uVar6 - 0x43;
      }
    }
    else {
      unaff_r29 = uVar6 - 0x25;
    }
    uStack_44 = (uint)*(ushort *)(&DAT_804a0458 + unaff_r29 * 0x10);
    if (((((0x24 < uVar6) && (uVar6 < 0x55)) || ((0x72 < uVar6 && (uVar6 < 0x86)))) ||
        ((0x85 < uVar6 && (uVar6 < 0x151)))) && (uStack_44 != 0)) {
      uStack_44 = uStack_44 + (*(byte *)((int)puVar9 + 3) - 1) * 0x1e & 0xffff;
    }
    local_48 = 0x43300000;
    dVar13 = (double)(float)((double)CONCAT44(0x43300000,uStack_44) - DOUBLE_80572f30);
    param_2 = DOUBLE_80572f30;
    if ((double)FLOAT_80572eac != dVar13) {
      FUN_800817c0();
      DAT_80499214 = 0x2e8;
      DAT_80499216 = 1;
      DAT_80499217 = 1;
      FUN_800816b0();
      FUN_8008178c();
      DAT_80499214 = *puVar9;
      DAT_804991c4 = (float)((double)FLOAT_80572f24 * dVar13);
      DAT_80499216 = *(undefined1 *)(puVar9 + 1);
      DAT_80499094 = DAT_80499094 | 0x40;
      DAT_80499217 = *(undefined1 *)((int)puVar9 + 3);
    }
  }
  piVar4 = DAT_80571140;
  uVar6 = (uint)*puVar9;
  if ((uVar6 < 0x25) || (0x54 < uVar6)) {
    if ((uVar6 < 0x73) || (0x85 < uVar6)) {
      if ((uVar6 < 0x86) || (0x150 < uVar6)) {
        if ((0x150 < uVar6) && (uVar6 < 0x161)) {
          unaff_r28 = uVar6 - 0x43;
        }
      }
      else {
        unaff_r28 = uVar6 - 0x43;
      }
    }
    else {
      unaff_r28 = uVar6 - 0x43;
    }
  }
  else {
    unaff_r28 = uVar6 - 0x25;
  }
  uVar7 = (uint)*(ushort *)(&DAT_804a045a + unaff_r28 * 0x10);
  if ((0x150 < uVar6) && (uVar6 < 0x161)) {
    uVar7 = uVar7 + (*(byte *)((int)puVar9 + 3) - 1) * 1000 & 0xffff;
  }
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
  if ((int)((uVar6 & 0xffff) - (uint)DAT_8049908a) <= (int)uVar7) {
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
    uVar7 = (uVar6 & 0xffff) - (uint)DAT_8049908a;
  }
  uVar6 = (uint)*puVar9;
  uVar7 = uVar7 & 0xffff;
  pbVar1 = (byte *)((int)puVar9 + 3);
  if ((uVar6 < 0x25) || (0x54 < uVar6)) {
    if ((uVar6 < 0x73) || (0x85 < uVar6)) {
      if ((uVar6 < 0x86) || (0x150 < uVar6)) {
        if ((0x150 < uVar6) && (uVar6 < 0x161)) {
          puVar9 = (ushort *)(uVar6 - 0x43);
        }
      }
      else {
        puVar9 = (ushort *)(uVar6 - 0x43);
      }
    }
    else {
      puVar9 = (ushort *)(uVar6 - 0x43);
    }
  }
  else {
    puVar9 = (ushort *)(uVar6 - 0x25);
  }
  sVar10 = *(short *)(&DAT_804a045c + (int)puVar9 * 0x10);
  if ((((0x24 < uVar6) && (uVar6 < 0x55)) || ((0x72 < uVar6 && (uVar6 < 0x86)))) ||
     ((0x85 < uVar6 && (uVar6 < 0x151)))) {
    sVar10 = sVar10 + (*pbVar1 - 1) * 500;
  }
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
  if (uVar7 + DAT_8049908a < (uVar6 & 0xffff)) {
    uVar6 = uVar7 + DAT_8049908a;
  }
  else {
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
    uVar6 = uVar6 & 0xffff;
  }
  DAT_8049908a = (ushort)uVar6;
  if (0xfffe < (uVar6 & 0xffff)) {
    DAT_8049908a = 0xffff;
  }
  if (((-1 < iRam80571144) && (iRam80571144 < 0x46)) && (DAT_80571140 != (int *)0x0)) {
    (**(code **)(*DAT_80571140 + 0xdc))(DAT_80571140);
    local_78[0] = iVar8;
    iVar11 = 0;
    iVar8 = 0;
    local_78[1] = iVar12;
    do {
      iVar12 = *(int *)((int)local_78 + iVar8);
      if (iVar12 == 0x47) {
        FUN_800b0fec((int)piVar4,4);
      }
      else if (iVar12 < 0x47) {
        if (iVar12 == 0x45) {
          FUN_800b0fec((int)piVar4,1);
        }
        else if (iVar12 < 0x45) {
          if (0x43 < iVar12) {
            FUN_800b0fec((int)piVar4,0);
          }
        }
        else {
          FUN_800b0fec((int)piVar4,2);
        }
      }
      else if (iVar12 == 0x49) {
        FUN_800b0fa0((int)piVar4);
      }
      else if (iVar12 < 0x49) {
        FUN_800b0fec((int)piVar4,5);
      }
      iVar11 = iVar11 + 1;
      iVar8 = iVar8 + 4;
    } while (iVar11 < 2);
  }
  local_50 = FLOAT_80572eac;
  local_54 = FLOAT_80572eac;
  local_58 = FLOAT_80572eac;
  FUN_8019fbdc(piVar5,&local_58);
  local_70 = local_58;
  local_6c = local_54;
  local_68 = local_50;
  FUN_800d7d2c((double)FLOAT_80572eb4,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
               (uVar7 + 99) / 100,&local_70,3);
  DAT_8049908c = sVar10 + DAT_8049908c;
  if (9999 < DAT_8049908c) {
    DAT_8049908c = 10000;
  }
  local_5c = FLOAT_80572eac;
  local_64 = FLOAT_80572eac;
  local_60 = FLOAT_80572ef8 * (float)piVar5[0x2d];
  FUN_801a09a8(piVar5,0x69,-1,&local_64);
  FUN_80255a48();
  return;
}



// ===== 800c6248 FUN_800c6248 =====

void FUN_800c6248(int param_1,int param_2)

{
  if (param_2 == 0x47) {
    FUN_8006d830(param_1,3);
  }
  else if (param_2 < 0x47) {
    if (param_2 == 0x45) {
      FUN_8006d830(param_1,1);
    }
    else if (param_2 < 0x45) {
      if (0x43 < param_2) {
        FUN_8006d830(param_1,0);
      }
    }
    else {
      FUN_8006d830(param_1,4);
    }
  }
  else if (param_2 == 0x49) {
    FUN_8006d830(param_1,0);
    FUN_8006d830(param_1,1);
    FUN_8006d830(param_1,4);
    FUN_8006d830(param_1,3);
  }
  else if (param_2 < 0x49) {
    FUN_8006d830(param_1,2);
  }
  return;
}



// ===== 800c630c FUN_800c630c =====

void FUN_800c630c(double param_1,undefined4 param_2,undefined4 param_3)

{
  if ((double)FLOAT_80572eac < param_1) {
    switch(param_3) {
    case 0x2c:
      DAT_804991c8 = (float)param_1;
      return;
    case 0x2d:
      DAT_804991cc = (float)param_1;
      return;
    case 0x2e:
      DAT_804991d0 = (float)param_1;
      return;
    case 0x2f:
      DAT_804991d8 = (float)param_1;
      return;
    case 0x30:
      DAT_804991d4 = (float)param_1;
      return;
    case 0x31:
      DAT_804991dc = (float)param_1;
      return;
    case 0x32:
      DAT_804991e0 = (float)param_1;
      return;
    case 0x33:
      DAT_804991e4 = (float)param_1;
      return;
    case 0x34:
      DAT_804991e8 = (float)param_1;
      return;
    case 0x35:
      DAT_804991ec = (float)param_1;
      return;
    case 0x36:
      DAT_804991f0 = (float)param_1;
      return;
    case 0x37:
      DAT_80499204 = (float)param_1;
      return;
    case 0x38:
      DAT_804991f4 = (float)param_1;
      return;
    case 0x39:
      DAT_804991f8 = (float)param_1;
      return;
    case 0x3a:
      DAT_804991fc = (float)param_1;
      return;
    case 0x3b:
      DAT_80499200 = (float)param_1;
      return;
    default:
      return;
    }
  }
  return;
}



// ===== 800c6440 FUN_800c6440 =====

undefined4 FUN_800c6440(int *param_1,int param_2)

{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  uint uVar4;
  double dVar5;
  float local_28;
  float local_24;
  float local_20;
  float local_1c;
  
  if (param_2 == 0) {
    param_1[0x297] = 1;
    DAT_8057118c = DAT_8057118c | 0x100;
    param_1[0x27] = param_1[0x27] & 0xbfffffff;
    FUN_801a06a0();
    param_1[0x591] = 0;
    if (param_1[0x58e] != 0) {
      param_1[0x58e] = 0;
    }
    uVar4 = 0;
    do {
      if ((int *)param_1[0x58f] != (int *)0x0) {
        (**(code **)(*(int *)param_1[0x58f] + 0x18))();
        piVar2 = (int *)param_1[0x58f];
        if (piVar2 != (int *)0x0) {
          (**(code **)(*piVar2 + 8))(piVar2,1);
        }
        param_1[0x58f] = 0;
      }
      uVar4 = uVar4 + 1;
      param_1 = param_1 + 1;
    } while (uVar4 < 2);
    uVar3 = 1;
  }
  else {
    param_1[0x27] = param_1[0x27] | 0x40000000;
    FUN_800c05f0(param_1,DAT_8057117c);
    local_1c = FLOAT_80572eac;
    param_1[0x297] = 0;
    DAT_8057118c = DAT_8057118c & 0xfffffeff;
    local_20 = local_1c;
    local_24 = local_1c;
    iVar1 = FUN_8006dbd0((int)param_1,&local_24,&local_28);
    if (iVar1 == 0) {
      param_1[0x58e] = 0;
      FUN_801a06a0();
      uVar3 = 0;
    }
    else {
      param_1[0x58e] = 1;
      piVar2 = (int *)(**(code **)(*param_1 + 0x28))(param_1);
      param_1[0x58a] = *piVar2;
      param_1[0x58b] = piVar2[1];
      param_1[0x58c] = piVar2[2];
      dVar5 = (double)(**(code **)(*param_1 + 0x2c))(param_1);
      param_1[0x58d] = (int)(float)dVar5;
      param_1[0x21] = (int)local_24;
      param_1[0x22] = (int)local_20;
      param_1[0x23] = (int)local_1c;
      param_1[1] = (int)local_24;
      param_1[2] = (int)local_20;
      param_1[3] = (int)local_1c;
      (**(code **)(*param_1 + 0x24))((double)local_28,param_1);
      FUN_801a06a0();
      uVar3 = 1;
    }
  }
  return uVar3;
}



// ===== 800c6620 FUN_800c6620 =====

void FUN_800c6620(undefined4 param_1,undefined4 param_2,char param_3)

{
  switch(param_2) {
  case 0x3c:
    DAT_80499099 = param_3 + DAT_80499099;
    if (0x62 < DAT_80499099) {
      DAT_80499099 = 99;
    }
    return;
  case 0x3d:
    DAT_8049909a = param_3 + DAT_8049909a;
    if (0x62 < DAT_8049909a) {
      DAT_8049909a = 99;
    }
    break;
  case 0x3e:
    DAT_8049909b = param_3 + DAT_8049909b;
    if (0x62 < DAT_8049909b) {
      DAT_8049909b = 99;
    }
    return;
  case 0x3f:
    DAT_8049909c = param_3 + DAT_8049909c;
    if (0x62 < DAT_8049909c) {
      DAT_8049909c = 99;
    }
    return;
  case 0x40:
    DAT_804990a0 = param_3 + DAT_804990a0;
    return;
  case 0x41:
    DAT_804990a1 = param_3 + DAT_804990a1;
    return;
  case 0x42:
    DAT_804990a2 = param_3 + DAT_804990a2;
    return;
  case 0x43:
    DAT_804990a3 = param_3 + DAT_804990a3;
    return;
  default:
    return;
  }
  return;
}



// ===== 800c6774 FUN_800c6774 =====

undefined4 FUN_800c6774(void)

{
  return DAT_805711e0;
}



// ===== 800c677c FUN_800c677c =====

byte FUN_800c677c(undefined4 param_1,float *param_2)

{
  float fVar1;
  bool bVar2;
  float fVar3;
  uint uVar4;
  byte bVar5;
  
  bVar2 = true;
  if (((DAT_80499094 & 0x20) == 0) && (uVar4 = FUN_801a8f18(-0x7fb61ec0,0x20), uVar4 == 0)) {
    bVar2 = false;
  }
  fVar1 = FLOAT_80572f38;
  if (bVar2) {
    bVar5 = 0;
    param_2[2] = FLOAT_80572f38;
    param_2[1] = fVar1;
    *param_2 = fVar1;
  }
  else {
    fVar1 = *(float *)(DAT_805711cc + 0x58);
    if (ABS(fVar1) <= FLOAT_80572f3c) {
      fVar1 = FLOAT_80572f38;
    }
    *param_2 = fVar1;
    fVar3 = FLOAT_80572f38;
    fVar1 = *(float *)(DAT_805711cc + 0x5c);
    if (ABS(fVar1) <= FLOAT_80572f3c) {
      fVar1 = FLOAT_80572f38;
    }
    param_2[2] = fVar1;
    bVar5 = fVar3 != *param_2;
    param_2[1] = fVar3;
    if (FLOAT_80572f38 != param_2[2]) {
      bVar5 = bVar5 | 2;
    }
  }
  return bVar5;
}



// ===== 800c6880 FUN_800c6880 =====

undefined4 FUN_800c6880(undefined4 param_1,float *param_2)

{
  undefined4 uVar1;
  
  FUN_800c677c(param_1,param_2);
  if ((FLOAT_80572f38 == *param_2) && (FLOAT_80572f38 == param_2[2])) {
    uVar1 = 0;
  }
  else {
    if (FLOAT_80572f38 != param_2[2]) {
      param_2[2] = param_2[2] * FLOAT_80572f40;
    }
    uVar1 = 1;
  }
  return uVar1;
}



// ===== 800c68f0 FUN_800c68f0 =====

undefined4 FUN_800c68f0(int *param_1,float *param_2,float *param_3,undefined4 *param_4)

{
  byte bVar2;
  undefined4 uVar1;
  double dVar3;
  float local_28;
  float local_24;
  float local_20;
  
  local_20 = FLOAT_80572f38;
  local_24 = FLOAT_80572f38;
  local_28 = FLOAT_80572f38;
  bVar2 = FUN_800c677c(param_1,&local_28);
  if ((DAT_805711ec == 0) || (bVar2 != 0)) {
    uVar1 = 0;
    if (param_1[0xa6] == 1) {
      dVar3 = (double)(**(code **)(*param_1 + 0x2c))(param_1);
      *param_3 = (float)dVar3;
      uVar1 = FUN_80068ae0(param_1,&local_28,param_2,param_4);
    }
    else if (param_1[0xa6] != 2) {
      uVar1 = FUN_80068044(param_1,&local_28,param_2,param_3,param_4);
    }
  }
  else {
    uVar1 = 0;
  }
  return uVar1;
}



// ===== 800c69d4 FUN_800c69d4 =====

undefined4 FUN_800c69d4(void)

{
  uint uVar1;
  
  if (DAT_803541bc == 0) {
    uVar1 = 0;
  }
  else if (*(int *)(DAT_805711cc + 0xfc) == 1) {
    uVar1 = DAT_80354130;
  }
  else if (*(int *)(DAT_805711cc + 0xfc) == 2) {
    uVar1 = DAT_80354164;
  }
  else {
    uVar1 = 0;
  }
  if (DAT_803541bc == 0) {
    uVar1 = 0;
  }
  else if (*(int *)(DAT_805711cc + 0xfc) == 1) {
    uVar1 = uVar1 & *DAT_80354198;
  }
  else if (*(int *)(DAT_805711cc + 0xfc) == 2) {
    uVar1 = uVar1 & *DAT_803541a8;
  }
  else {
    uVar1 = 0;
  }
  if (uVar1 != 0) {
    return 0;
  }
  if (DAT_803541bc == 0) {
    uVar1 = 0;
  }
  else if (*(int *)(DAT_805711cc + 0xfc) == 1) {
    uVar1 = DAT_80354134;
  }
  else if (*(int *)(DAT_805711cc + 0xfc) == 2) {
    uVar1 = DAT_80354168;
  }
  else {
    uVar1 = 0;
  }
  if (DAT_803541bc == 0) {
    uVar1 = 0;
  }
  else if (*(int *)(DAT_805711cc + 0xfc) == 1) {
    uVar1 = uVar1 & *DAT_80354198;
  }
  else if (*(int *)(DAT_805711cc + 0xfc) == 2) {
    uVar1 = uVar1 & *DAT_803541a8;
  }
  else {
    uVar1 = 0;
  }
  if (uVar1 != 0) {
    return 2;
  }
  if (DAT_803541bc == 0) {
    uVar1 = 0;
  }
  else if (*(int *)(DAT_805711cc + 0xfc) == 1) {
    uVar1 = DAT_8035413c;
  }
  else if (*(int *)(DAT_805711cc + 0xfc) == 2) {
    uVar1 = DAT_80354170;
  }
  else {
    uVar1 = 0;
  }
  if (DAT_803541bc == 0) {
    uVar1 = 0;
  }
  else if (*(int *)(DAT_805711cc + 0xfc) == 1) {
    uVar1 = uVar1 & *DAT_80354198;
  }
  else if (*(int *)(DAT_805711cc + 0xfc) == 2) {
    uVar1 = uVar1 & *DAT_803541a8;
  }
  else {
    uVar1 = 0;
  }
  if (uVar1 != 0) {
    return 1;
  }
  if (DAT_803541bc == 0) {
    uVar1 = 0;
  }
  else if (*(int *)(DAT_805711cc + 0xfc) == 1) {
    uVar1 = DAT_80354138;
  }
  else if (*(int *)(DAT_805711cc + 0xfc) == 2) {
    uVar1 = DAT_8035416c;
  }
  else {
    uVar1 = 0;
  }
  if (DAT_803541bc == 0) {
    uVar1 = 0;
  }
  else if (*(int *)(DAT_805711cc + 0xfc) == 1) {
    uVar1 = uVar1 & *DAT_80354198;
  }
  else if (*(int *)(DAT_805711cc + 0xfc) == 2) {
    uVar1 = uVar1 & *DAT_803541a8;
  }
  else {
    uVar1 = 0;
  }
  if (uVar1 == 0) {
    return 4;
  }
  return 3;
}



// ===== 800c6cb4 FUN_800c6cb4 =====

undefined4 FUN_800c6cb4(void)

{
  uint uVar1;
  undefined4 uVar2;
  
  if (DAT_805711ec == 0) {
    if (DAT_803541bc == 0) {
      uVar1 = 0;
    }
    else if (*(int *)(DAT_805711cc + 0xfc) == 1) {
      uVar1 = DAT_80354140;
    }
    else if (*(int *)(DAT_805711cc + 0xfc) == 2) {
      uVar1 = DAT_80354174;
    }
    else {
      uVar1 = 0;
    }
    if (DAT_803541bc == 0) {
      uVar1 = 0;
    }
    else if (*(int *)(DAT_805711cc + 0xfc) == 1) {
      uVar1 = uVar1 & *DAT_80354198;
    }
    else if (*(int *)(DAT_805711cc + 0xfc) == 2) {
      uVar1 = uVar1 & *DAT_803541a8;
    }
    else {
      uVar1 = 0;
    }
    if ((uVar1 == 0) && (uVar1 = FUN_800a8624(0xffffffff), uVar1 == 0)) {
      if (DAT_803541bc == 0) {
        uVar1 = 0;
      }
      else if (*(int *)(DAT_805711cc + 0xfc) == 1) {
        uVar1 = DAT_8035415c;
      }
      else if (*(int *)(DAT_805711cc + 0xfc) == 2) {
        uVar1 = DAT_80354190;
      }
      else {
        uVar1 = 0;
      }
      if (DAT_803541bc == 0) {
        uVar1 = 0;
      }
      else if (*(int *)(DAT_805711cc + 0xfc) == 1) {
        uVar1 = uVar1 & *DAT_80354198;
      }
      else if (*(int *)(DAT_805711cc + 0xfc) == 2) {
        uVar1 = uVar1 & *DAT_803541a8;
      }
      else {
        uVar1 = 0;
      }
      if (uVar1 == 0) goto LAB_800c6e3c;
    }
    uVar2 = 1;
  }
  else {
LAB_800c6e3c:
    uVar2 = 0;
  }
  return uVar2;
}



// ===== 800c6e50 FUN_800c6e50 =====

undefined4 FUN_800c6e50(void)

{
  uint uVar1;
  
  if (DAT_805711ec == 0) {
    if (DAT_803541bc == 0) {
      uVar1 = 0;
    }
    else if (*(int *)(DAT_805711cc + 0xfc) == 1) {
      uVar1 = DAT_80354144;
    }
    else if (*(int *)(DAT_805711cc + 0xfc) == 2) {
      uVar1 = DAT_80354178;
    }
    else {
      uVar1 = 0;
    }
    if (DAT_803541bc == 0) {
      uVar1 = 0;
    }
    else if (*(int *)(DAT_805711cc + 0xfc) == 1) {
      uVar1 = uVar1 & *DAT_8035419c;
    }
    else if (*(int *)(DAT_805711cc + 0xfc) == 2) {
      uVar1 = uVar1 & *DAT_803541ac;
    }
    else {
      uVar1 = 0;
    }
    if (uVar1 != 0) {
      if (DAT_803541bc == 0) {
        uVar1 = 0;
      }
      else if (*(int *)(DAT_805711cc + 0xfc) == 1) {
        uVar1 = DAT_80354140;
      }
      else if (*(int *)(DAT_805711cc + 0xfc) == 2) {
        uVar1 = DAT_80354174;
      }
      else {
        uVar1 = 0;
      }
      if (DAT_803541bc == 0) {
        uVar1 = 0;
      }
      else if (*(int *)(DAT_805711cc + 0xfc) == 1) {
        uVar1 = uVar1 & *DAT_80354198;
      }
      else if (*(int *)(DAT_805711cc + 0xfc) == 2) {
        uVar1 = uVar1 & *DAT_803541a8;
      }
      else {
        uVar1 = 0;
      }
      if (uVar1 == 0) {
        if (DAT_803541bc == 0) {
          uVar1 = 0;
        }
        else if (*(int *)(DAT_805711cc + 0xfc) == 1) {
          uVar1 = DAT_8035415c;
        }
        else if (*(int *)(DAT_805711cc + 0xfc) == 2) {
          uVar1 = DAT_80354190;
        }
        else {
          uVar1 = 0;
        }
        if (DAT_803541bc == 0) {
          uVar1 = 0;
        }
        else if (*(int *)(DAT_805711cc + 0xfc) == 1) {
          uVar1 = uVar1 & *DAT_80354198;
        }
        else if (*(int *)(DAT_805711cc + 0xfc) == 2) {
          uVar1 = uVar1 & *DAT_803541a8;
        }
        else {
          uVar1 = 0;
        }
        if ((uVar1 == 0) && (uVar1 = FUN_800a8624(0xffffffff), uVar1 == 0)) {
          return 0;
        }
      }
      return 1;
    }
  }
  return 0;
}



// ===== 800c70a0 FUN_800c70a0 =====

uint FUN_800c70a0(void)

{
  uint uVar1;
  
  if (DAT_803541bc == 0) {
    uVar1 = 0;
  }
  else if (*(int *)(DAT_805711cc + 0xfc) == 1) {
    uVar1 = DAT_80354144;
  }
  else if (*(int *)(DAT_805711cc + 0xfc) == 2) {
    uVar1 = DAT_80354178;
  }
  else {
    uVar1 = 0;
  }
  if (DAT_803541bc == 0) {
    uVar1 = 0;
  }
  else if (*(int *)(DAT_805711cc + 0xfc) == 1) {
    uVar1 = uVar1 & *DAT_8035419c;
  }
  else if (*(int *)(DAT_805711cc + 0xfc) == 2) {
    uVar1 = uVar1 & *DAT_803541ac;
  }
  else {
    uVar1 = 0;
  }
  return (-uVar1 | uVar1) >> 0x1f;
}



// ===== 800c7154 FUN_800c7154 =====

uint FUN_800c7154(void)

{
  int iVar1;
  undefined *puVar2;
  uint uVar3;
  
  puVar2 = FUN_8007d150(*(undefined4 *)(&DAT_8046d8c8 + DAT_80471a18 * 0x4150));
  if (puVar2 == (undefined *)0x0) {
    iVar1 = 3;
  }
  else {
    iVar1 = *(int *)(puVar2 + 4);
  }
  if (iVar1 == 1) {
    uVar3 = 0;
  }
  else {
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
      uVar3 = uVar3 & *DAT_8035419c;
    }
    else if (*(int *)(DAT_805711cc + 0xfc) == 2) {
      uVar3 = uVar3 & *DAT_803541ac;
    }
    else {
      uVar3 = 0;
    }
    uVar3 = (-uVar3 | uVar3) >> 0x1f;
  }
  return uVar3;
}



// ===== 800c725c FUN_800c725c =====

void FUN_800c725c(int param_1)

{
  byte bVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  
  if (DAT_805711ec != 0) {
    return;
  }
  iVar5 = *(int *)(param_1 + 0x5c0);
  iVar2 = *(int *)(param_1 + 0xa08) * 0x58;
  if (((&DAT_80468e0e)[iVar2] == '\0') ||
     ((*(int *)(param_1 + 0x110) == 0 &&
      (uVar3 = FUN_802558e4((double)*(float *)(*(int *)(param_1 + 0x70) + 0x54)),
      uVar3 < (byte)(&DAT_80468e0c)[iVar2])))) goto LAB_800c73d0;
  if ((&DAT_80468df1)[iVar2] != '\x01') {
    if ((byte)(&DAT_80468e06)[iVar2] == 0x21) {
      *(undefined4 *)(param_1 + 0xa08) = 0x21;
      *(undefined4 *)(param_1 + 0xa0c) = 0x21;
      *(undefined4 *)(param_1 + 0xa10) = 0x21;
      *(undefined4 *)(param_1 + 0xa14) = 0;
      return;
    }
    *(uint *)(param_1 + 0xa0c) = (uint)(byte)(&DAT_80468e06)[iVar2];
    *(undefined4 *)(param_1 + 0xa10) = 0x21;
    *(undefined4 *)(param_1 + 0xa14) = 1;
    goto LAB_800c73d0;
  }
  bVar1 = (&DAT_8049f7cf)[(iVar5 + -0x1f8) * 0x14];
  if (bVar1 == 3) {
    *(uint *)(param_1 + 0xa10) = (uint)(byte)(&DAT_80468e09)[iVar2];
  }
  else if (bVar1 < 3) {
    if (bVar1 == 1) {
      *(uint *)(param_1 + 0xa10) = (uint)(byte)(&DAT_80468e07)[iVar2];
    }
    else {
      if (bVar1 == 0) goto LAB_800c734c;
      *(uint *)(param_1 + 0xa10) = (uint)(byte)(&DAT_80468e08)[iVar2];
    }
  }
  else if (bVar1 < 5) {
    *(uint *)(param_1 + 0xa10) = (uint)(byte)(&DAT_80468e0a)[iVar2];
  }
  else {
LAB_800c734c:
    *(uint *)(param_1 + 0xa10) = (uint)(byte)(&DAT_80468e07)[iVar2];
  }
  if (*(int *)(param_1 + 0xa10) == 0x21) {
    *(undefined4 *)(param_1 + 0xa08) = 0x21;
    *(undefined4 *)(param_1 + 0xa0c) = 0x21;
    *(undefined4 *)(param_1 + 0xa10) = 0x21;
    *(undefined4 *)(param_1 + 0xa14) = 0;
    return;
  }
  *(undefined4 *)(param_1 + 0xa0c) = 0x21;
  *(undefined4 *)(param_1 + 0xa14) = 1;
LAB_800c73d0:
  if ((*(int *)(param_1 + 0xa14) == 0) &&
     (iVar4 = *(int *)(param_1 + 0xa08),
     uVar3 = FUN_802558e4((double)*(float *)(*(int *)(param_1 + 0x70) + 0x54)),
     (byte)(&DAT_80468e04)[iVar4 * 0x58] <= uVar3)) {
    iVar4 = FUN_800c6e50();
    if ((iVar4 == 0) || (iVar4 = FUN_800c3508(), iVar4 == 0)) {
      iVar5 = FUN_800c6cb4();
      if (iVar5 != 0) {
        *(uint *)(param_1 + 0xa0c) = (uint)(byte)(&DAT_80468e06)[iVar2];
      }
    }
    else {
      bVar1 = (&DAT_8049f7cf)[(iVar5 + -0x1f8) * 0x14];
      if (bVar1 == 3) {
        *(uint *)(param_1 + 0xa10) = (uint)(byte)(&DAT_80468e09)[iVar2];
      }
      else {
        if (bVar1 < 3) {
          if (bVar1 == 1) {
            *(uint *)(param_1 + 0xa10) = (uint)(byte)(&DAT_80468e07)[iVar2];
            return;
          }
          if (bVar1 != 0) {
            *(uint *)(param_1 + 0xa10) = (uint)(byte)(&DAT_80468e08)[iVar2];
            return;
          }
        }
        else if (bVar1 < 5) {
          *(uint *)(param_1 + 0xa10) = (uint)(byte)(&DAT_80468e0a)[iVar2];
          return;
        }
        *(uint *)(param_1 + 0xa0c) = (uint)(byte)(&DAT_80468e06)[iVar2];
      }
    }
  }
  return;
}



// ===== 800c74dc FUN_800c74dc =====

undefined4 FUN_800c74dc(void)

{
  uint uVar1;
  
  if (DAT_803541bc == 0) {
    uVar1 = 0;
  }
  else if (*(int *)(DAT_805711cc + 0xfc) == 1) {
    uVar1 = DAT_80354140;
  }
  else if (*(int *)(DAT_805711cc + 0xfc) == 2) {
    uVar1 = DAT_80354174;
  }
  else {
    uVar1 = 0;
  }
  if (DAT_803541bc == 0) {
    uVar1 = 0;
  }
  else if (*(int *)(DAT_805711cc + 0xfc) == 1) {
    uVar1 = uVar1 & *DAT_80354198;
  }
  else if (*(int *)(DAT_805711cc + 0xfc) == 2) {
    uVar1 = uVar1 & *DAT_803541a8;
  }
  else {
    uVar1 = 0;
  }
  if (uVar1 == 0) {
    if (DAT_803541bc == 0) {
      uVar1 = 0;
    }
    else if (*(int *)(DAT_805711cc + 0xfc) == 1) {
      uVar1 = DAT_8035415c;
    }
    else if (*(int *)(DAT_805711cc + 0xfc) == 2) {
      uVar1 = DAT_80354190;
    }
    else {
      uVar1 = 0;
    }
    if (DAT_803541bc == 0) {
      uVar1 = 0;
    }
    else if (*(int *)(DAT_805711cc + 0xfc) == 1) {
      uVar1 = uVar1 & *DAT_80354198;
    }
    else if (*(int *)(DAT_805711cc + 0xfc) == 2) {
      uVar1 = uVar1 & *DAT_803541a8;
    }
    else {
      uVar1 = 0;
    }
    if (uVar1 == 0) {
      return 0;
    }
  }
  return 1;
}



// ===== 800c7648 FUN_800c7648 =====

undefined4 FUN_800c7648(void)

{
  uint uVar1;
  
  if (DAT_803541bc == 0) {
    uVar1 = 0;
  }
  else if (*(int *)(DAT_805711cc + 0xfc) == 1) {
    uVar1 = DAT_80354140;
  }
  else if (*(int *)(DAT_805711cc + 0xfc) == 2) {
    uVar1 = DAT_80354174;
  }
  else {
    uVar1 = 0;
  }
  if (DAT_803541bc == 0) {
    uVar1 = 0;
  }
  else if (*(int *)(DAT_805711cc + 0xfc) == 1) {
    uVar1 = uVar1 & *DAT_80354198;
  }
  else if (*(int *)(DAT_805711cc + 0xfc) == 2) {
    uVar1 = uVar1 & *DAT_803541a8;
  }
  else {
    uVar1 = 0;
  }
  if (uVar1 == 0) {
    if (DAT_803541bc == 0) {
      uVar1 = 0;
    }
    else if (*(int *)(DAT_805711cc + 0xfc) == 1) {
      uVar1 = DAT_8035415c;
    }
    else if (*(int *)(DAT_805711cc + 0xfc) == 2) {
      uVar1 = DAT_80354190;
    }
    else {
      uVar1 = 0;
    }
    if (DAT_803541bc == 0) {
      uVar1 = 0;
    }
    else if (*(int *)(DAT_805711cc + 0xfc) == 1) {
      uVar1 = uVar1 & *DAT_80354198;
    }
    else if (*(int *)(DAT_805711cc + 0xfc) == 2) {
      uVar1 = uVar1 & *DAT_803541a8;
    }
    else {
      uVar1 = 0;
    }
    if (uVar1 == 0) {
      return 0;
    }
  }
  return 1;
}



// ===== 800c77b4 FUN_800c77b4 =====

uint FUN_800c77b4(void)

{
  uint uVar1;
  
  if (DAT_803541bc == 0) {
    uVar1 = 0;
  }
  else if (*(int *)(DAT_805711cc + 0xfc) == 1) {
    uVar1 = DAT_80354144;
  }
  else if (*(int *)(DAT_805711cc + 0xfc) == 2) {
    uVar1 = DAT_80354178;
  }
  else {
    uVar1 = 0;
  }
  if (DAT_803541bc == 0) {
    uVar1 = 0;
  }
  else if (*(int *)(DAT_805711cc + 0xfc) == 1) {
    uVar1 = uVar1 & *DAT_80354198;
  }
  else if (*(int *)(DAT_805711cc + 0xfc) == 2) {
    uVar1 = uVar1 & *DAT_803541a8;
  }
  else {
    uVar1 = 0;
  }
  return (-uVar1 | uVar1) >> 0x1f;
}



// ===== 800c7868 FUN_800c7868 =====

uint FUN_800c7868(void)

{
  uint uVar1;
  
  if (DAT_803541bc == 0) {
    uVar1 = 0;
  }
  else if (*(int *)(DAT_805711cc + 0xfc) == 1) {
    uVar1 = DAT_80354140;
  }
  else if (*(int *)(DAT_805711cc + 0xfc) == 2) {
    uVar1 = DAT_80354174;
  }
  else {
    uVar1 = 0;
  }
  if (DAT_803541bc == 0) {
    uVar1 = 0;
  }
  else if (*(int *)(DAT_805711cc + 0xfc) == 1) {
    uVar1 = uVar1 & *DAT_80354198;
  }
  else if (*(int *)(DAT_805711cc + 0xfc) == 2) {
    uVar1 = uVar1 & *DAT_803541a8;
  }
  else {
    uVar1 = 0;
  }
  return (-uVar1 | uVar1) >> 0x1f;
}



// ===== 800c791c FUN_800c791c =====

uint FUN_800c791c(void)

{
  uint uVar1;
  
  if (DAT_803541bc == 0) {
    uVar1 = 0;
  }
  else if (*(int *)(DAT_805711cc + 0xfc) == 1) {
    uVar1 = DAT_80354144;
  }
  else if (*(int *)(DAT_805711cc + 0xfc) == 2) {
    uVar1 = DAT_80354178;
  }
  else {
    uVar1 = 0;
  }
  if (DAT_803541bc == 0) {
    uVar1 = 0;
  }
  else if (*(int *)(DAT_805711cc + 0xfc) == 1) {
    uVar1 = uVar1 & *DAT_80354198;
  }
  else if (*(int *)(DAT_805711cc + 0xfc) == 2) {
    uVar1 = uVar1 & *DAT_803541a8;
  }
  else {
    uVar1 = 0;
  }
  return (-uVar1 | uVar1) >> 0x1f;
}



// ===== 800c79d0 FUN_800c79d0 =====

uint FUN_800c79d0(void)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  
  if (DAT_803541bc == 0) {
    uVar1 = 0;
  }
  else if (*(int *)(DAT_805711cc + 0xfc) == 1) {
    uVar1 = DAT_8035413c;
  }
  else if (*(int *)(DAT_805711cc + 0xfc) == 2) {
    uVar1 = DAT_80354170;
  }
  else {
    uVar1 = 0;
  }
  if (DAT_803541bc == 0) {
    uVar3 = 0;
  }
  else if (*(int *)(DAT_805711cc + 0xfc) == 1) {
    uVar3 = DAT_80354138;
  }
  else if (*(int *)(DAT_805711cc + 0xfc) == 2) {
    uVar3 = DAT_8035416c;
  }
  else {
    uVar3 = 0;
  }
  if (DAT_803541bc == 0) {
    uVar4 = 0;
  }
  else if (*(int *)(DAT_805711cc + 0xfc) == 1) {
    uVar4 = DAT_80354130;
  }
  else if (*(int *)(DAT_805711cc + 0xfc) == 2) {
    uVar4 = DAT_80354164;
  }
  else {
    uVar4 = 0;
  }
  if (DAT_803541bc == 0) {
    uVar2 = 0;
  }
  else if (*(int *)(DAT_805711cc + 0xfc) == 1) {
    uVar2 = DAT_80354134;
  }
  else if (*(int *)(DAT_805711cc + 0xfc) == 2) {
    uVar2 = DAT_80354168;
  }
  else {
    uVar2 = 0;
  }
  if (DAT_803541bc == 0) {
    uVar1 = 0;
  }
  else if (*(int *)(DAT_805711cc + 0xfc) == 1) {
    uVar1 = (uVar1 | uVar2 | uVar3 | uVar4) & *DAT_80354198;
  }
  else if (*(int *)(DAT_805711cc + 0xfc) == 2) {
    uVar1 = (uVar1 | uVar2 | uVar3 | uVar4) & *DAT_803541a8;
  }
  else {
    uVar1 = 0;
  }
  return (-uVar1 | uVar1) >> 0x1f;
}



// ===== 800c7b7c FUN_800c7b7c =====

uint FUN_800c7b7c(void)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  
  if (DAT_803541bc == 0) {
    uVar1 = 0;
  }
  else if (*(int *)(DAT_805711cc + 0xfc) == 1) {
    uVar1 = DAT_8035413c;
  }
  else if (*(int *)(DAT_805711cc + 0xfc) == 2) {
    uVar1 = DAT_80354170;
  }
  else {
    uVar1 = 0;
  }
  if (DAT_803541bc == 0) {
    uVar3 = 0;
  }
  else if (*(int *)(DAT_805711cc + 0xfc) == 1) {
    uVar3 = DAT_80354138;
  }
  else if (*(int *)(DAT_805711cc + 0xfc) == 2) {
    uVar3 = DAT_8035416c;
  }
  else {
    uVar3 = 0;
  }
  if (DAT_803541bc == 0) {
    uVar4 = 0;
  }
  else if (*(int *)(DAT_805711cc + 0xfc) == 1) {
    uVar4 = DAT_80354130;
  }
  else if (*(int *)(DAT_805711cc + 0xfc) == 2) {
    uVar4 = DAT_80354164;
  }
  else {
    uVar4 = 0;
  }
  if (DAT_803541bc == 0) {
    uVar2 = 0;
  }
  else if (*(int *)(DAT_805711cc + 0xfc) == 1) {
    uVar2 = DAT_80354134;
  }
  else if (*(int *)(DAT_805711cc + 0xfc) == 2) {
    uVar2 = DAT_80354168;
  }
  else {
    uVar2 = 0;
  }
  if (DAT_803541bc == 0) {
    uVar1 = 0;
  }
  else if (*(int *)(DAT_805711cc + 0xfc) == 1) {
    uVar1 = (uVar1 | uVar2 | uVar3 | uVar4) & *DAT_80354198;
  }
  else if (*(int *)(DAT_805711cc + 0xfc) == 2) {
    uVar1 = (uVar1 | uVar2 | uVar3 | uVar4) & *DAT_803541a8;
  }
  else {
    uVar1 = 0;
  }
  return (-uVar1 | uVar1) >> 0x1f;
}



// ===== 800c7d28 FUN_800c7d28 =====

undefined4 FUN_800c7d28(void)

{
  uint uVar1;
  
  if (DAT_803541bc == 0) {
    uVar1 = 0;
  }
  else if (*(int *)(DAT_805711cc + 0xfc) == 1) {
    uVar1 = DAT_80354140;
  }
  else if (*(int *)(DAT_805711cc + 0xfc) == 2) {
    uVar1 = DAT_80354174;
  }
  else {
    uVar1 = 0;
  }
  if (DAT_803541bc == 0) {
    uVar1 = 0;
  }
  else if (*(int *)(DAT_805711cc + 0xfc) == 1) {
    uVar1 = uVar1 & *DAT_80354198;
  }
  else if (*(int *)(DAT_805711cc + 0xfc) == 2) {
    uVar1 = uVar1 & *DAT_803541a8;
  }
  else {
    uVar1 = 0;
  }
  if (uVar1 == 0) {
    if (DAT_803541bc == 0) {
      uVar1 = 0;
    }
    else if (*(int *)(DAT_805711cc + 0xfc) == 1) {
      uVar1 = DAT_8035415c;
    }
    else if (*(int *)(DAT_805711cc + 0xfc) == 2) {
      uVar1 = DAT_80354190;
    }
    else {
      uVar1 = 0;
    }
    if (DAT_803541bc == 0) {
      uVar1 = 0;
    }
    else if (*(int *)(DAT_805711cc + 0xfc) == 1) {
      uVar1 = uVar1 & *DAT_80354198;
    }
    else if (*(int *)(DAT_805711cc + 0xfc) == 2) {
      uVar1 = uVar1 & *DAT_803541a8;
    }
    else {
      uVar1 = 0;
    }
    if (uVar1 == 0) {
      return 0;
    }
  }
  return 1;
}



// ===== 800c7e94 FUN_800c7e94 =====

uint FUN_800c7e94(void)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  
  if (DAT_803541bc == 0) {
    uVar1 = 0;
  }
  else if (*(int *)(DAT_805711cc + 0xfc) == 1) {
    uVar1 = DAT_8035413c;
  }
  else if (*(int *)(DAT_805711cc + 0xfc) == 2) {
    uVar1 = DAT_80354170;
  }
  else {
    uVar1 = 0;
  }
  if (DAT_803541bc == 0) {
    uVar3 = 0;
  }
  else if (*(int *)(DAT_805711cc + 0xfc) == 1) {
    uVar3 = DAT_80354138;
  }
  else if (*(int *)(DAT_805711cc + 0xfc) == 2) {
    uVar3 = DAT_8035416c;
  }
  else {
    uVar3 = 0;
  }
  if (DAT_803541bc == 0) {
    uVar4 = 0;
  }
  else if (*(int *)(DAT_805711cc + 0xfc) == 1) {
    uVar4 = DAT_80354130;
  }
  else if (*(int *)(DAT_805711cc + 0xfc) == 2) {
    uVar4 = DAT_80354164;
  }
  else {
    uVar4 = 0;
  }
  if (DAT_803541bc == 0) {
    uVar2 = 0;
  }
  else if (*(int *)(DAT_805711cc + 0xfc) == 1) {
    uVar2 = DAT_80354134;
  }
  else if (*(int *)(DAT_805711cc + 0xfc) == 2) {
    uVar2 = DAT_80354168;
  }
  else {
    uVar2 = 0;
  }
  if (DAT_803541bc == 0) {
    uVar1 = 0;
  }
  else if (*(int *)(DAT_805711cc + 0xfc) == 1) {
    uVar1 = (uVar1 | uVar2 | uVar3 | uVar4) & *DAT_80354198;
  }
  else if (*(int *)(DAT_805711cc + 0xfc) == 2) {
    uVar1 = (uVar1 | uVar2 | uVar3 | uVar4) & *DAT_803541a8;
  }
  else {
    uVar1 = 0;
  }
  return (-uVar1 | uVar1) >> 0x1f;
}



// ===== 800c8040 FUN_800c8040 =====

uint FUN_800c8040(void)

{
  uint uVar1;
  
  if (DAT_803541bc == 0) {
    uVar1 = 0;
  }
  else if (*(int *)(DAT_805711cc + 0xfc) == 1) {
    uVar1 = DAT_80354144;
  }
  else if (*(int *)(DAT_805711cc + 0xfc) == 2) {
    uVar1 = DAT_80354178;
  }
  else {
    uVar1 = 0;
  }
  if (DAT_803541bc == 0) {
    uVar1 = 0;
  }
  else if (*(int *)(DAT_805711cc + 0xfc) == 1) {
    uVar1 = uVar1 & *DAT_80354198;
  }
  else if (*(int *)(DAT_805711cc + 0xfc) == 2) {
    uVar1 = uVar1 & *DAT_803541a8;
  }
  else {
    uVar1 = 0;
  }
  return (-uVar1 | uVar1) >> 0x1f;
}



// ===== 800c80f4 FUN_800c80f4 =====

void FUN_800c80f4(undefined4 *param_1)

{
  *param_1 = &DAT_803555b8;
  return;
}



// ===== 800c8104 FUN_800c8104 =====

int FUN_800c8104(int param_1,int param_2)

{
  if ((param_1 != 0) && (0 < param_2)) {
    FUN_80040cd4();
  }
  return param_1;
}



// ===== 800c8144 FUN_800c8144 =====

void FUN_800c8144(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  FUN_8000443c(param_1 + 0x20,0,0x1a40);
  iVar1 = 0;
  iVar3 = 7;
  do {
    *(undefined4 *)(param_1 + iVar1 + 0x20) = 0xab;
    *(undefined4 *)(param_1 + iVar1 + 0x80) = 0xab;
    *(undefined4 *)(param_1 + iVar1 + 0xe0) = 0xab;
    *(undefined4 *)(param_1 + iVar1 + 0x140) = 0xab;
    *(undefined4 *)(param_1 + iVar1 + 0x1a0) = 0xab;
    *(undefined4 *)(param_1 + iVar1 + 0x200) = 0xab;
    *(undefined4 *)(param_1 + iVar1 + 0x260) = 0xab;
    *(undefined4 *)(param_1 + iVar1 + 0x2c0) = 0xab;
    *(undefined4 *)(param_1 + iVar1 + 800) = 0xab;
    iVar2 = param_1 + iVar1;
    iVar1 = iVar1 + 0x3c0;
    *(undefined4 *)(iVar2 + 0x380) = 0xab;
    iVar3 = iVar3 + -1;
  } while (iVar3 != 0);
  return;
}



// ===== 800c8208 FUN_800c8208 =====

void FUN_800c8208(int param_1,int param_2)

{
  uint *puVar1;
  undefined4 uVar2;
  uint uVar3;
  uint local_18 [2];
  
  puVar1 = (uint *)FUN_800c87e4(param_1,param_2);
  uVar3 = *puVar1;
  FUN_8000443c((int)puVar1,0,0x30);
  if (*puVar1 < 0xab) {
    *puVar1 = uVar3;
    local_18[0] = uVar3;
    uVar2 = FUN_801495bc((int *)local_18);
    *(short *)((int)puVar1 + 0x22) = (short)uVar2;
    uVar2 = FUN_801495d4((int *)local_18);
    *(short *)(puVar1 + 9) = (short)uVar2;
    uVar2 = FUN_80149604((int *)local_18);
    *(short *)((int)puVar1 + 0x26) = (short)uVar2;
    uVar3 = FUN_80149544((int *)local_18);
    puVar1[1] = uVar3;
    uVar3 = FUN_8014955c((int *)local_18);
    puVar1[2] = uVar3;
    uVar3 = FUN_80149574((int *)local_18);
    puVar1[3] = uVar3;
    uVar3 = FUN_8014958c((int *)local_18);
    puVar1[4] = uVar3;
    uVar3 = FUN_801495a4((int *)local_18);
    puVar1[5] = uVar3;
    uVar2 = FUN_8014961c((int *)local_18);
    *(char *)(puVar1 + 10) = (char)uVar2;
    uVar2 = FUN_80149634((int *)local_18);
    *(char *)((int)puVar1 + 0x29) = (char)uVar2;
    uVar2 = FUN_8014964c((int *)local_18);
    *(char *)((int)puVar1 + 0x2a) = (char)uVar2;
    uVar2 = FUN_80149664((int *)local_18);
    *(char *)((int)puVar1 + 0x2b) = (char)uVar2;
    uVar2 = FUN_8014961c((int *)local_18);
    *(char *)(puVar1 + 0xb) = (char)uVar2;
    uVar2 = FUN_80149634((int *)local_18);
    *(char *)((int)puVar1 + 0x2d) = (char)uVar2;
    uVar2 = FUN_8014964c((int *)local_18);
    *(char *)((int)puVar1 + 0x2e) = (char)uVar2;
    uVar2 = FUN_80149664((int *)local_18);
    *(char *)((int)puVar1 + 0x2f) = (char)uVar2;
    uVar3 = FUN_800c8804(param_1,param_2);
    puVar1[6] = uVar3;
    puVar1[7] = uVar3;
  }
  return;
}



// ===== 800c834c FUN_800c834c =====

void FUN_800c834c(int param_1,int param_2)

{
  uint uVar1;
  int iVar2;
  
  iVar2 = param_1 + param_2 * 0x60;
  uVar1 = FUN_800c8804(param_1,param_2);
  *(uint *)(iVar2 + 0x38) = uVar1;
  if (uVar1 < *(uint *)(iVar2 + 0x3c)) {
    *(uint *)(iVar2 + 0x3c) = uVar1;
  }
  uVar1 = FUN_800c8974(param_1,param_2);
  *(short *)(iVar2 + 0x42) = (short)uVar1;
  uVar1 = FUN_800c89e4(param_1,param_2);
  *(short *)(iVar2 + 0x44) = (short)uVar1;
  uVar1 = FUN_800c8a50(param_1,param_2);
  *(short *)(iVar2 + 0x46) = (short)uVar1;
  return;
}



// ===== 800c83d8 FUN_800c83d8 =====

void FUN_800c83d8(void)

{
  return;
}



// ===== 800c83dc FUN_800c83dc =====

int FUN_800c83dc(int param_1,uint param_2)

{
  FUN_80004338(param_2,param_1 + 0x20,0x1a40);
  return param_2 + 0x1a40;
}



// ===== 800c841c FUN_800c841c =====

int FUN_800c841c(int param_1,uint param_2)

{
  FUN_80004338(param_1 + 0x20,param_2,0x1a40);
  return param_2 + 0x1a40;
}



// ===== 800c8454 FUN_800c8454 =====

undefined4 FUN_800c8454(void)

{
  return 0x1a40;
}



// ===== 800c845c FUN_800c845c =====

int FUN_800c845c(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar2 = 0;
  iVar1 = 0;
  iVar3 = 7;
  do {
    if (*(uint *)(param_1 + iVar1 + 0x20) < 0xab) {
      iVar2 = iVar2 + 1;
    }
    if (*(uint *)(param_1 + iVar1 + 0x80) < 0xab) {
      iVar2 = iVar2 + 1;
    }
    if (*(uint *)(param_1 + iVar1 + 0xe0) < 0xab) {
      iVar2 = iVar2 + 1;
    }
    if (*(uint *)(param_1 + iVar1 + 0x140) < 0xab) {
      iVar2 = iVar2 + 1;
    }
    if (*(uint *)(param_1 + iVar1 + 0x1a0) < 0xab) {
      iVar2 = iVar2 + 1;
    }
    if (*(uint *)(param_1 + iVar1 + 0x200) < 0xab) {
      iVar2 = iVar2 + 1;
    }
    if (*(uint *)(param_1 + iVar1 + 0x260) < 0xab) {
      iVar2 = iVar2 + 1;
    }
    if (*(uint *)(param_1 + iVar1 + 0x2c0) < 0xab) {
      iVar2 = iVar2 + 1;
    }
    if (*(uint *)(param_1 + iVar1 + 800) < 0xab) {
      iVar2 = iVar2 + 1;
    }
    if (*(uint *)(param_1 + iVar1 + 0x380) < 0xab) {
      iVar2 = iVar2 + 1;
    }
    iVar1 = iVar1 + 0x3c0;
    iVar3 = iVar3 + -1;
  } while (iVar3 != 0);
  return iVar2;
}



// ===== 800c8570 FUN_800c8570 =====

void FUN_800c8570(int param_1,int param_2)

{
  FUN_8000443c(param_1 + param_2 * 0x60 + 0x20,0,0x60);
  *(undefined4 *)(param_1 + param_2 * 0x60 + 0x20) = 0xffffffff;
  return;
}



// ===== 800c85cc FUN_800c85cc =====

void FUN_800c85cc(int param_1,int param_2,int param_3)

{
  undefined4 *puVar1;
  undefined2 uVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  int iVar7;
  undefined4 uStack_64;
  undefined4 auStack_60 [5];
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined1 uStack_30;
  undefined1 uStack_2f;
  undefined1 uStack_2e;
  undefined1 uStack_2d;
  undefined2 uStack_2c;
  undefined2 uStack_2a;
  undefined2 uStack_28;
  undefined2 uStack_26;
  undefined2 uStack_24;
  undefined2 uStack_22;
  undefined2 uStack_20;
  
  puVar6 = &uStack_64;
  puVar5 = (undefined4 *)(param_1 + param_2 * 0x60 + 0x1c);
  iVar7 = 0xc;
  do {
    puVar1 = puVar5 + 1;
    puVar5 = puVar5 + 2;
    uVar3 = *puVar5;
    puVar6[1] = *puVar1;
    puVar6 = puVar6 + 2;
    *puVar6 = uVar3;
    iVar7 = iVar7 + -1;
  } while (iVar7 != 0);
  iVar7 = param_1 + param_3 * 0x60;
  uVar3 = *(undefined4 *)(iVar7 + 0x24);
  iVar4 = param_1 + param_2 * 0x60;
  *(undefined4 *)(iVar4 + 0x20) = *(undefined4 *)(iVar7 + 0x20);
  *(undefined4 *)(iVar4 + 0x24) = uVar3;
  uVar3 = *(undefined4 *)(iVar7 + 0x2c);
  *(undefined4 *)(iVar4 + 0x28) = *(undefined4 *)(iVar7 + 0x28);
  *(undefined4 *)(iVar4 + 0x2c) = uVar3;
  uVar3 = *(undefined4 *)(iVar7 + 0x34);
  *(undefined4 *)(iVar4 + 0x30) = *(undefined4 *)(iVar7 + 0x30);
  *(undefined4 *)(iVar4 + 0x34) = uVar3;
  uVar3 = *(undefined4 *)(iVar7 + 0x3c);
  *(undefined4 *)(iVar4 + 0x38) = *(undefined4 *)(iVar7 + 0x38);
  *(undefined4 *)(iVar4 + 0x3c) = uVar3;
  uVar3 = *(undefined4 *)(iVar7 + 0x44);
  *(undefined4 *)(iVar4 + 0x40) = *(undefined4 *)(iVar7 + 0x40);
  *(undefined4 *)(iVar4 + 0x44) = uVar3;
  uVar3 = *(undefined4 *)(iVar7 + 0x4c);
  *(undefined4 *)(iVar4 + 0x48) = *(undefined4 *)(iVar7 + 0x48);
  *(undefined4 *)(iVar4 + 0x4c) = uVar3;
  *(undefined1 *)(iVar4 + 0x50) = *(undefined1 *)(iVar7 + 0x50);
  *(undefined1 *)(iVar4 + 0x51) = *(undefined1 *)(iVar7 + 0x51);
  *(undefined1 *)(iVar4 + 0x52) = *(undefined1 *)(iVar7 + 0x52);
  *(undefined1 *)(iVar4 + 0x53) = *(undefined1 *)(iVar7 + 0x53);
  uVar2 = *(undefined2 *)(iVar7 + 0x56);
  *(undefined2 *)(iVar4 + 0x54) = *(undefined2 *)(iVar7 + 0x54);
  *(undefined2 *)(iVar4 + 0x56) = uVar2;
  uVar2 = *(undefined2 *)(iVar7 + 0x5a);
  *(undefined2 *)(iVar4 + 0x58) = *(undefined2 *)(iVar7 + 0x58);
  *(undefined2 *)(iVar4 + 0x5a) = uVar2;
  *(undefined2 *)(iVar4 + 0x5c) = *(undefined2 *)(iVar7 + 0x5c);
  *(undefined2 *)(iVar4 + 0x5e) = *(undefined2 *)(iVar7 + 0x5e);
  *(undefined2 *)(iVar4 + 0x60) = *(undefined2 *)(iVar7 + 0x60);
  *(undefined4 *)(iVar7 + 0x20) = auStack_60[0];
  *(undefined4 *)(iVar7 + 0x24) = auStack_60[1];
  *(undefined4 *)(iVar7 + 0x28) = auStack_60[2];
  *(undefined4 *)(iVar7 + 0x2c) = auStack_60[3];
  *(undefined4 *)(iVar7 + 0x30) = auStack_60[4];
  *(undefined4 *)(iVar7 + 0x34) = uStack_4c;
  *(undefined4 *)(iVar7 + 0x38) = uStack_48;
  *(undefined4 *)(iVar7 + 0x3c) = uStack_44;
  *(undefined4 *)(iVar7 + 0x40) = uStack_40;
  *(undefined4 *)(iVar7 + 0x44) = uStack_3c;
  *(undefined4 *)(iVar7 + 0x48) = uStack_38;
  *(undefined4 *)(iVar7 + 0x4c) = uStack_34;
  *(undefined1 *)(iVar7 + 0x50) = uStack_30;
  *(undefined1 *)(iVar7 + 0x51) = uStack_2f;
  *(undefined1 *)(iVar7 + 0x52) = uStack_2e;
  *(undefined1 *)(iVar7 + 0x53) = uStack_2d;
  *(undefined2 *)(iVar7 + 0x54) = uStack_2c;
  *(undefined2 *)(iVar7 + 0x56) = uStack_2a;
  *(undefined2 *)(iVar7 + 0x58) = uStack_28;
  *(undefined2 *)(iVar7 + 0x5a) = uStack_26;
  *(undefined2 *)(iVar7 + 0x5c) = uStack_24;
  *(undefined2 *)(iVar7 + 0x5e) = uStack_22;
  *(undefined2 *)(iVar7 + 0x60) = uStack_20;
  return;
}



// ===== 800c8794 FUN_800c8794 =====

undefined4 FUN_800c8794(int param_1,int param_2)

{
  if (param_2 != -1) {
    return *(undefined4 *)(param_1 + param_2 * 0x60 + 0x20);
  }
  if (DAT_8049912e == '\x1e') {
    return 0x60;
  }
  return 0x61;
}



// ===== 800c87d4 FUN_800c87d4 =====

void FUN_800c87d4(int param_1,int param_2,undefined4 param_3)

{
  *(undefined4 *)(param_1 + param_2 * 0x60 + 0x20) = param_3;
  return;
}



// ===== 800c87e4 FUN_800c87e4 =====

int FUN_800c87e4(int param_1,int param_2)

{
  return param_1 + param_2 * 0x60 + 0x20;
}



// ===== 800c87f4 FUN_800c87f4 =====

int FUN_800c87f4(int param_1,int param_2)

{
  return param_1 + param_2 * 0x60 + 0x20;
}



// ===== 800c8804 FUN_800c8804 =====

uint FUN_800c8804(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  
  iVar1 = FUN_800c8bb8(param_1,param_2);
  iVar2 = FUN_800c8b78(param_1,param_2);
  iVar3 = FUN_800c8c48(param_1,param_2);
  uVar4 = ((iVar1 - iVar2) * 0xf + iVar3) * 100;
  if (0xf41dc < uVar4) {
    uVar4 = 0xf41dc;
  }
  return uVar4;
}



// ===== 800c8888 FUN_800c8888 =====

undefined4 FUN_800c8888(int param_1,int param_2)

{
  return *(undefined4 *)(param_1 + param_2 * 0x60 + 0x3c);
}



// ===== 800c8898 FUN_800c8898 =====

void FUN_800c8898(int param_1,int param_2,uint param_3)

{
  uint uVar1;
  
  uVar1 = FUN_800c8804(param_1,param_2);
  if (uVar1 <= param_3) {
    param_3 = FUN_800c8804(param_1,param_2);
  }
  *(uint *)(param_1 + param_2 * 0x60 + 0x3c) = param_3;
  return;
}



// ===== 800c8904 FUN_800c8904 =====

void FUN_800c8904(int param_1,int param_2,int param_3)

{
  int iVar1;
  
  iVar1 = FUN_800c8888(param_1,param_2);
  if (iVar1 - param_3 < 0) {
    iVar1 = 0;
  }
  else {
    iVar1 = FUN_800c8888(param_1,param_2);
    iVar1 = iVar1 - param_3;
  }
  *(int *)(param_1 + param_2 * 0x60 + 0x3c) = iVar1;
  return;
}



// ===== 800c8974 FUN_800c8974 =====

uint FUN_800c8974(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar1 = FUN_800c8bb8(param_1,param_2);
  iVar2 = FUN_800c8b78(param_1,param_2);
  iVar3 = FUN_800c8c18(param_1,param_2);
  return (iVar1 - iVar2) * 3 + iVar3 & 0xffff;
}



// ===== 800c89e4 FUN_800c89e4 =====

uint FUN_800c89e4(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar1 = FUN_800c8bb8(param_1,param_2);
  iVar2 = FUN_800c8b78(param_1,param_2);
  iVar3 = FUN_800c8c28(param_1,param_2);
  return (iVar1 - iVar2) * 4 + iVar3 & 0xffff;
}



// ===== 800c8a50 FUN_800c8a50 =====

uint FUN_800c8a50(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar1 = FUN_800c8bb8(param_1,param_2);
  iVar2 = FUN_800c8b78(param_1,param_2);
  iVar3 = FUN_800c8c38(param_1,param_2);
  return (iVar1 - iVar2) * 3 + iVar3 & 0xffff;
}



// ===== 800c8ac0 FUN_800c8ac0 =====

undefined1 FUN_800c8ac0(int param_1,int param_2,int param_3)

{
  int iVar1;
  
  iVar1 = param_1 + param_2 * 0x60;
  if (param_3 == 1) {
    return *(undefined1 *)(iVar1 + 0x49);
  }
  if (param_3 < 1) {
    if (-1 < param_3) {
      return *(undefined1 *)(iVar1 + 0x48);
    }
  }
  else if (param_3 < 3) {
    return *(undefined1 *)(iVar1 + 0x4a);
  }
  return *(undefined1 *)(iVar1 + 0x4b);
}



// ===== 800c8b0c FUN_800c8b0c =====

undefined1 FUN_800c8b0c(int param_1,int param_2,int param_3)

{
  int iVar1;
  
  iVar1 = param_1 + param_2 * 0x60;
  if (param_3 == 1) {
    return *(undefined1 *)(iVar1 + 0x4d);
  }
  if (param_3 < 1) {
    if (-1 < param_3) {
      return *(undefined1 *)(iVar1 + 0x4c);
    }
  }
  else if (param_3 < 3) {
    return *(undefined1 *)(iVar1 + 0x4e);
  }
  return *(undefined1 *)(iVar1 + 0x4f);
}



// ===== 800c8b58 FUN_800c8b58 =====

undefined1 FUN_800c8b58(int param_1,int param_2)

{
  return *(undefined1 *)(param_1 + param_2 * 0x60 + 0x51);
}



// ===== 800c8b68 FUN_800c8b68 =====

void FUN_800c8b68(int param_1,int param_2,undefined1 param_3)

{
  *(undefined1 *)(param_1 + param_2 * 0x60 + 0x51) = param_3;
  return;
}



// ===== 800c8b78 FUN_800c8b78 =====

undefined4 FUN_800c8b78(int param_1,int param_2)

{
  return *(undefined4 *)(param_1 + param_2 * 0x60 + 0x24);
}



// ===== 800c8b88 FUN_800c8b88 =====

undefined1 FUN_800c8b88(int param_1,int param_2)

{
  return *(undefined1 *)(param_1 + param_2 * 0x60 + 0x50);
}



// ===== 800c8b98 FUN_800c8b98 =====

void FUN_800c8b98(int param_1,int param_2,uint param_3)

{
  if (0x62 < param_3) {
    param_3 = 99;
  }
  *(char *)(param_1 + param_2 * 0x60 + 0x50) = (char)param_3;
  return;
}



// ===== 800c8bb8 FUN_800c8bb8 =====

int FUN_800c8bb8(int param_1,int param_2)

{
  byte bVar2;
  int iVar1;
  
  bVar2 = FUN_800c8b88(param_1,param_2);
  iVar1 = FUN_800c8b78(param_1,param_2);
  iVar1 = iVar1 + (uint)bVar2;
  if (99 < iVar1) {
    iVar1 = 99;
  }
  return iVar1;
}



// ===== 800c8c18 FUN_800c8c18 =====

undefined4 FUN_800c8c18(int param_1,int param_2)

{
  return *(undefined4 *)(param_1 + param_2 * 0x60 + 0x28);
}



// ===== 800c8c28 FUN_800c8c28 =====

undefined4 FUN_800c8c28(int param_1,int param_2)

{
  return *(undefined4 *)(param_1 + param_2 * 0x60 + 0x2c);
}



// ===== 800c8c38 FUN_800c8c38 =====

undefined4 FUN_800c8c38(int param_1,int param_2)

{
  return *(undefined4 *)(param_1 + param_2 * 0x60 + 0x30);
}



// ===== 800c8c48 FUN_800c8c48 =====

undefined4 FUN_800c8c48(int param_1,int param_2)

{
  return *(undefined4 *)(param_1 + param_2 * 0x60 + 0x34);
}



// ===== 800c8c58 FUN_800c8c58 =====

undefined1 FUN_800c8c58(int param_1,int param_2)

{
  return *(undefined1 *)(param_1 + param_2 * 0x60 + 0x52);
}



// ===== 800c8c68 FUN_800c8c68 =====

void FUN_800c8c68(int param_1,int param_2,undefined1 param_3)

{
  *(undefined1 *)(param_1 + param_2 * 0x60 + 0x52) = param_3;
  return;
}



// ===== 800c8c78 FUN_800c8c78 =====

void FUN_800c8c78(int param_1,int param_2,int param_3)

{
  int iVar1;
  
  iVar1 = (uint)*(byte *)(param_1 + param_2 * 0x60 + 0x52) - param_3;
  if (iVar1 < 1) {
    iVar1 = 0;
  }
  *(char *)(param_1 + param_2 * 0x60 + 0x52) = (char)iVar1;
  return;
}



// ===== 800c8ca4 FUN_800c8ca4 =====

undefined1 FUN_800c8ca4(int param_1,int param_2)

{
  return *(undefined1 *)(param_1 + param_2 * 0x60 + 0x53);
}



// ===== 800c8cb4 FUN_800c8cb4 =====

void FUN_800c8cb4(int param_1,int param_2,undefined1 param_3)

{
  *(undefined1 *)(param_1 + param_2 * 0x60 + 0x53) = param_3;
  return;
}



// ===== 800c8cc4 FUN_800c8cc4 =====

int FUN_800c8cc4(int param_1,int param_2)

{
  return param_1 + param_2 * 0x60 + 0x54;
}



// ===== 800c8cd4 FUN_800c8cd4 =====

void FUN_800c8cd4(int param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  
  FUN_8000443c(param_1 + param_2 * 0x60 + 0x54,0,0xe);
  iVar2 = 0;
  for (iVar1 = 0; (iVar2 < 6 && (*(short *)(param_3 + iVar1) != 0)); iVar1 = iVar1 + 2) {
    iVar2 = iVar2 + 1;
    *(undefined2 *)(param_1 + param_2 * 0x60 + iVar1 + 0x54) = *(undefined2 *)(param_3 + iVar1);
  }
  return;
}



// ===== 800c8d68 FUN_800c8d68 =====

void FUN_800c8d68(undefined4 *param_1)

{
  bool bVar1;
  bool bVar2;
  bool bVar3;
  float fVar4;
  int iVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  
  fVar4 = FLOAT_80572f48;
  puVar7 = param_1 + 0x21c;
  puVar6 = param_1 + 0x53c;
  *param_1 = &DAT_803555e0;
  param_1[0x1e5] = fVar4;
  param_1[0x1e4] = fVar4;
  param_1[0x1e3] = fVar4;
  param_1[0x1e8] = fVar4;
  param_1[0x1e7] = fVar4;
  param_1[0x1e6] = fVar4;
  param_1[0x1eb] = fVar4;
  param_1[0x1ea] = fVar4;
  param_1[0x1e9] = fVar4;
  param_1[0x211] = fVar4;
  param_1[0x210] = fVar4;
  param_1[0x20f] = fVar4;
  param_1[0x215] = fVar4;
  param_1[0x214] = fVar4;
  param_1[0x213] = fVar4;
  fVar4 = FLOAT_80572f48;
  if (puVar6 <= puVar7) {
    return;
  }
  uVar8 = (int)puVar6 - (int)(param_1 + 0x21c);
  uVar9 = uVar8 + 99;
  iVar5 = (int)uVar9 / 100 + ((int)uVar9 >> 0x1f);
  uVar10 = iVar5 - (iVar5 >> 0x1f);
  uVar11 = uVar10 + 1;
  if (8 < (int)uVar11) {
    bVar3 = false;
    bVar2 = false;
    if (param_1 + 0x21c <= puVar6) {
      bVar1 = true;
      if (((uVar8 & 0x80000000) == 0) && ((uVar9 & 0x80000000) != 0)) {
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
    if (bVar3) {
      uVar8 = (uint)((int)param_1 + (0x14ef - (int)puVar7)) / 800;
      if (puVar7 < param_1 + 0x474) {
        do {
          puVar7[0xe] = fVar4;
          puVar7[0xd] = fVar4;
          puVar7[0xc] = fVar4;
          puVar7[0x12] = fVar4;
          puVar7[0x11] = fVar4;
          puVar7[0x10] = fVar4;
          puVar7[0x27] = fVar4;
          puVar7[0x26] = fVar4;
          puVar7[0x25] = fVar4;
          puVar7[0x2b] = fVar4;
          puVar7[0x2a] = fVar4;
          puVar7[0x29] = fVar4;
          puVar7[0x40] = fVar4;
          puVar7[0x3f] = fVar4;
          puVar7[0x3e] = fVar4;
          puVar7[0x44] = fVar4;
          puVar7[0x43] = fVar4;
          puVar7[0x42] = fVar4;
          puVar7[0x59] = fVar4;
          puVar7[0x58] = fVar4;
          puVar7[0x57] = fVar4;
          puVar7[0x5d] = fVar4;
          puVar7[0x5c] = fVar4;
          puVar7[0x5b] = fVar4;
          puVar7[0x72] = fVar4;
          puVar7[0x71] = fVar4;
          puVar7[0x70] = fVar4;
          puVar7[0x76] = fVar4;
          puVar7[0x75] = fVar4;
          puVar7[0x74] = fVar4;
          puVar7[0x8b] = fVar4;
          puVar7[0x8a] = fVar4;
          puVar7[0x89] = fVar4;
          puVar7[0x8f] = fVar4;
          puVar7[0x8e] = fVar4;
          puVar7[0x8d] = fVar4;
          puVar7[0xa4] = fVar4;
          puVar7[0xa3] = fVar4;
          puVar7[0xa2] = fVar4;
          puVar7[0xa8] = fVar4;
          puVar7[0xa7] = fVar4;
          puVar7[0xa6] = fVar4;
          puVar7[0xbd] = fVar4;
          puVar7[0xbc] = fVar4;
          puVar7[0xbb] = fVar4;
          puVar7[0xc1] = fVar4;
          puVar7[0xc0] = fVar4;
          puVar7[0xbf] = fVar4;
          puVar7 = puVar7 + 200;
          uVar8 = uVar8 - 1;
        } while (uVar8 != 0);
      }
    }
  }
  fVar4 = FLOAT_80572f48;
  uVar8 = (uint)((int)param_1 + (0x1553 - (int)puVar7)) / 100;
  if (param_1 + 0x53c <= puVar7) {
    return;
  }
  do {
    puVar7[0xe] = fVar4;
    puVar7[0xd] = fVar4;
    puVar7[0xc] = fVar4;
    puVar7[0x12] = fVar4;
    puVar7[0x11] = fVar4;
    puVar7[0x10] = fVar4;
    puVar7 = puVar7 + 0x19;
    uVar8 = uVar8 - 1;
  } while (uVar8 != 0);
  return;
}



// ===== 800c8f94 FUN_800c8f94 =====

int FUN_800c8f94(int param_1,int param_2)

{
  if ((param_1 != 0) && (0 < param_2)) {
    FUN_80040cd4();
  }
  return param_1;
}



// ===== 800c8fd4 FUN_800c8fd4 =====

void FUN_800c8fd4(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  
  uVar5 = 0;
  iVar1 = 0;
  do {
    iVar4 = param_1 + iVar1;
    iVar2 = 0;
    *(undefined2 *)(iVar4 + 0x20) = 0;
    *(undefined2 *)(iVar4 + 0x22) = 0;
    *(undefined1 *)(iVar4 + 0x56) = 0;
    iVar6 = 2;
    do {
      *(undefined4 *)(iVar4 + iVar2 + 0x24) = 0x2e8;
      *(undefined4 *)(iVar4 + iVar2 + 0x28) = 0x2e8;
      *(undefined4 *)(iVar4 + iVar2 + 0x2c) = 0x2e8;
      *(undefined4 *)(iVar4 + iVar2 + 0x30) = 0x2e8;
      *(undefined4 *)(iVar4 + iVar2 + 0x34) = 0x2e8;
      iVar3 = iVar4 + iVar2;
      iVar2 = iVar2 + 0x18;
      *(undefined4 *)(iVar3 + 0x38) = 0x2e8;
      iVar6 = iVar6 + -1;
    } while (iVar6 != 0);
    iVar2 = param_1 + iVar1;
    *(undefined1 *)(iVar2 + 0x54) = 0xff;
    if (uVar5 == 7) {
      *(undefined1 *)(iVar2 + 0x55) = 2;
    }
    else {
      *(undefined1 *)(iVar2 + 0x55) = 0;
    }
    uVar5 = uVar5 + 1;
    *(undefined1 *)(param_1 + iVar1 + 0x57) = 0;
    iVar1 = iVar1 + 0x38;
  } while (uVar5 < 0x21);
  *(undefined4 *)(param_1 + 0x758) = 0;
  FUN_8000443c(param_1 + 0x760,0,0xd90);
  return;
}



// ===== 800c90a0 FUN_800c90a0 =====

void FUN_800c90a0(void)

{
  return;
}



// ===== 800c90a4 FUN_800c90a4 =====

int FUN_800c90a4(int param_1,uint param_2)

{
  FUN_80004338(param_2,param_1 + 0x20,0x740);
  FUN_80004338(param_2 + 0x740,param_1 + 0x760,0xda0);
  return param_2 + 0x14e0;
}



// ===== 800c90fc FUN_800c90fc =====

int FUN_800c90fc(int param_1,uint param_2)

{
  FUN_80004338(param_1 + 0x20,param_2,0x73c);
  FUN_80004338(param_1 + 0x760,param_2 + 0x740,0xd90);
  return param_2 + 0x14e0;
}



// ===== 800c9150 FUN_800c9150 =====

undefined4 FUN_800c9150(void)

{
  return 0x14e0;
}



// ===== 800c9158 FUN_800c9158 =====

undefined4 * FUN_800c9158(undefined4 *param_1)

{
  *param_1 = &DAT_80355608;
  (*(code *)PTR_FUN_80355614)();
  return param_1;
}



// ===== 800c919c FUN_800c919c =====

int FUN_800c919c(int param_1,int param_2)

{
  if ((param_1 != 0) && (0 < param_2)) {
    FUN_80040cd4();
  }
  return param_1;
}



// ===== 800c91dc FUN_800c91dc =====

void FUN_800c91dc(int param_1)

{
  FUN_8000443c(param_1 + 0x20,0,0x140);
  *(undefined4 *)(param_1 + 0x20) = 0x11304a50;
  return;
}



// ===== 800c9220 FUN_800c9220 =====

void FUN_800c9220(void)

{
  return;
}



// ===== 800c9224 FUN_800c9224 =====

undefined4 FUN_800c9224(void)

{
  return 0x140;
}



// ===== 800c922c FUN_800c922c =====

int FUN_800c922c(int param_1,uint param_2)

{
  FUN_80004338(param_2,param_1 + 0x20,0x140);
  return param_2 + 0x140;
}



// ===== 800c926c FUN_800c926c =====

int FUN_800c926c(int param_1,uint param_2)

{
  FUN_80004338(param_1 + 0x20,param_2,0x140);
  return param_2 + 0x140;
}



// ===== 800c92a4 FUN_800c92a4 =====

uint FUN_800c92a4(int param_1,uint param_2)

{
  FUN_8000443c(param_2,0,0x140);
  FUN_80004338(param_2,param_1 + 0x20,0x140);
  *(undefined4 *)(param_2 + 4) = 0x80000000;
  return param_2;
}



// ===== 800c9304 FUN_800c9304 =====

undefined4 FUN_800c9304(int *param_1,int param_2,int param_3)

{
  undefined4 uVar1;
  uint uVar2;
  int iVar3;
  
  uVar1 = (**(code **)(*param_1 + 0x18))();
  *(char *)(param_2 + 0x134) = (char)param_3;
  *(uint *)(param_2 + 4) = *(uint *)(param_2 + 4) | 1 << param_3;
  iVar3 = param_2 + param_3 * 0x54;
  *(undefined1 *)(iVar3 + 0xc) = DAT_80499098;
  FUN_8025e7c0(iVar3 + 0x10,-0x7fb66f34);
  FUN_8025e7c0(iVar3 + 0x2a,-0x7fb66f1a);
  *(undefined1 *)(iVar3 + 0x54) = DAT_80492820;
  *(undefined1 *)(iVar3 + 0x55) = DAT_80492821;
  *(char *)(iVar3 + 0x56) = DAT_80492822;
  *(char *)(iVar3 + 0x57) = DAT_80492823;
  *(undefined1 *)(iVar3 + 0x58) = DAT_80492824;
  *(undefined1 *)(iVar3 + 0x59) = DAT_80492825;
  *(char *)(iVar3 + 0x5a) = DAT_80492823 + DAT_80492822 * '\x06' + '\x01';
  uVar2 = (uint)DAT_8049282c + (uint)DAT_80493020 * 100;
  if (iVar3 != -0x5d) {
    *(undefined1 *)(iVar3 + 0x5d) = DAT_8049282d;
  }
  if (iVar3 != -0x5e) {
    *(undefined1 *)(iVar3 + 0x5e) = DAT_8049282e;
  }
  *(char *)(iVar3 + 0x5c) = (char)uVar2 + (char)(uVar2 / 100) * -100;
  *(char *)(iVar3 + 0x5f) = (char)(uVar2 / 100);
  return uVar1;
}



// ===== 800c9458 FUN_800c9458 =====

undefined1 FUN_800c9458(int param_1)

{
  bool bVar1;
  
  if ((*(byte *)(param_1 + 0x2a) == 0) || (0xd < *(byte *)(param_1 + 0x2a))) {
    bVar1 = false;
  }
  else {
    bVar1 = true;
  }
  if (bVar1) {
    return *(undefined1 *)(param_1 + 0x2a);
  }
  return 0;
}



// ===== 800c9490 FUN_800c9490 =====

void FUN_800c9490(int param_1,undefined1 param_2)

{
  *(undefined1 *)(param_1 + 0x2a) = param_2;
  return;
}



// ===== 800c9498 FUN_800c9498 =====

undefined4 FUN_800c9498(int param_1)

{
  uint uVar1;
  
  uVar1 = *(uint *)(param_1 + 0x20);
  if (((uVar1 >> 0x1c == 1) && ((uVar1 >> 0x18 & 0xf) == 1)) && ((uVar1 & 0xffff) == 0x4a50)) {
    return 1;
  }
  return 0;
}



// ===== 800c94d0 FUN_800c94d0 =====

void FUN_800c94d0(int param_1,uint param_2)

{
  int iVar1;
  
  iVar1 = param_1 + (param_2 >> 3);
  *(byte *)(iVar1 + 0x128) = *(byte *)(iVar1 + 0x128) | (byte)(1 << (param_2 & 7));
  return;
}



// ===== 800c94f8 FUN_800c94f8 =====

uint FUN_800c94f8(int param_1,uint param_2)

{
  return 1 << (param_2 & 7) & 0xffU & (uint)*(byte *)(param_1 + (param_2 >> 3) + 0x128);
}



// ===== 800c951c FUN_800c951c =====

void FUN_800c951c(int param_1,uint param_2)

{
  int iVar1;
  
  iVar1 = param_1 + (param_2 >> 3);
  *(byte *)(iVar1 + 0x150) = *(byte *)(iVar1 + 0x150) | (byte)(1 << (param_2 & 7));
  return;
}



// ===== 800c9544 FUN_800c9544 =====

uint FUN_800c9544(int param_1,uint param_2)

{
  return 1 << (param_2 & 7) & 0xffU & (uint)*(byte *)(param_1 + (param_2 >> 3) + 0x150);
}



// ===== 800c9568 FUN_800c9568 =====

void FUN_800c9568(int param_1,uint param_2,short *param_3)

{
  int iVar1;
  int iVar2;
  ushort *puVar3;
  int iVar4;
  uint uVar5;
  undefined1 auStack_b0 [128];
  int aiStack_28 [3];
  
  iVar1 = FUN_8025e7a4((int)param_3);
  if ((iVar1 != 0) && (iVar2 = FUN_8025e7a4(param_1), iVar1 * 2 + iVar2 + 1U < param_2)) {
    uVar5 = (param_2 + 1) * -2 & 0xfffffff8;
    *(BADSPACEBASE **)(auStack_b0 + uVar5 + 0x80) = register0x00000004;
    iVar2 = (int)aiStack_28 + uVar5;
    puVar3 = FUN_8025e9a4(param_1,-0x7fa8f8b0,aiStack_28);
    iVar1 = iVar2;
    while (puVar3 != (ushort *)0x0) {
      if (*param_3 != 0) {
        FUN_8025e7dc(iVar1,(int)param_3,1);
        param_3 = param_3 + 1;
        FUN_8025e7dc(iVar1 + 2,-0x7fa8f8ac,1);
        iVar1 = iVar1 + 4;
      }
      FUN_8025e7c0(iVar1,(int)puVar3);
      iVar4 = FUN_8025e7a4((int)puVar3);
      iVar1 = iVar1 + iVar4 * 2;
      FUN_8025e7c0(iVar1,-0x7fa8f8b0);
      iVar1 = iVar1 + 2;
      puVar3 = FUN_8025e9a4(0,-0x7fa8f8b0,aiStack_28);
    }
    FUN_8025e7c0(param_1,iVar2);
  }
  return;
}



// ===== 800c9698 FUN_800c9698 =====

undefined4 * FUN_800c9698(undefined4 *param_1)

{
  FUN_800efd28(param_1);
  *param_1 = &DAT_80355660;
  FUN_800c96e8((int)param_1);
  param_1[0x126] = 0;
  *(undefined2 *)(param_1 + 0x113) = 0;
  return param_1;
}



// ===== 800c96e8 FUN_800c96e8 =====

void FUN_800c96e8(int param_1)

{
  *(undefined4 *)(param_1 + 0x48c) = 0;
  *(undefined2 *)(param_1 + 0xc) = 0;
  *(undefined2 *)(param_1 + 0x40c) = 0;
  *(undefined4 *)(param_1 + 0x490) = 0;
  *(undefined4 *)(param_1 + 0x494) = 0;
  *(undefined4 *)(param_1 + 0x49c) = 1;
  *(undefined4 *)(param_1 + 0x4a0) = 0xffffffff;
  return;
}



// ===== 800c9714 FUN_800c9714 =====

void FUN_800c9714(int param_1,int param_2,uint *param_3,int param_4)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  int local_28 [5];
  
  if (param_2 == -2) {
    piVar1 = (int *)FUN_80097da4();
    FUN_800a2b6c(*piVar1,*param_3,local_28);
    FUN_800c9ce8(param_1,local_28[0]);
  }
  else if (param_2 == 4) {
    iVar2 = thunk_FUN_80118c38(6);
    local_28[0] = *(int *)(iVar2 + *param_3 * 8);
    FUN_800c9ce8(param_1,local_28[0]);
    uVar3 = (uint)*(ushort *)(iVar2 + *param_3 * 8 + 4);
    if (uVar3 != 0xffff) {
      FUN_8010a924(-0x7fb46260,uVar3);
      iVar2 = FUN_80097da4();
      *(undefined4 *)(*(int *)(iVar2 + 0x30) + 0x4b4) = 0;
    }
  }
  else {
    if (param_2 != 0x165) {
      return;
    }
    iVar2 = thunk_FUN_80118c38(6);
    for (iVar4 = 0; iVar4 < param_4; iVar4 = iVar4 + 1) {
      local_28[0] = *(int *)(iVar2 + *param_3 * 8);
      FUN_800c9ce8(param_1,local_28[0]);
      param_3 = param_3 + 1;
    }
  }
  iVar2 = *(int *)(param_1 + 0x49c);
  *(undefined4 *)(param_1 + 0x490) = 1;
  if ((((iVar2 != 1) && (iVar2 != 3)) && (iVar2 != 4)) && ((iVar2 != 9 && (iVar2 != 10)))) {
    FUN_800c985c(param_1);
  }
  return;
}



// ===== 800c985c FUN_800c985c =====

void FUN_800c985c(int param_1)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  short *psVar4;
  
  psVar4 = (short *)(param_1 + 0xc);
  switch(*(undefined4 *)(param_1 + 0x49c)) {
  case 1:
    iVar3 = *(int *)(param_1 + 0x498);
    iVar1 = FUN_80097da4();
    if (*(int *)(*(int *)(iVar1 + 0x4c) + 8) != 0) {
      uVar2 = countLeadingZeros(iVar3);
      *(uint *)(param_1 + 0x498) = uVar2 >> 5;
      if (iVar3 != 0) break;
    }
    iVar1 = FUN_80097da4();
    FUN_8015d268(*(undefined4 *)(iVar1 + 0x30),psVar4);
    break;
  case 2:
    iVar1 = FUN_80097da4();
    FUN_8015a47c(*(int *)(iVar1 + 0x40),(int)psVar4);
    break;
  case 3:
  case 4:
    FUN_800c9568((int)psVar4,0x1ff,(short *)(param_1 + 0x44c));
    *(undefined2 *)(param_1 + 0x44c) = 0;
    iVar1 = FUN_80097da4();
    FUN_8015d270(*(int *)(iVar1 + 0x30),psVar4);
    break;
  case 5:
    FUN_80052ea0((int)psVar4,2,*(undefined4 *)(param_1 + 0x4a0),0,0xfe,2,4);
    *(undefined4 *)(param_1 + 0x4a0) = 0;
    break;
  case 6:
    iVar1 = FUN_80097da4();
    FUN_8015d4d8(*(int *)(iVar1 + 0x30),psVar4);
    break;
  case 7:
    iVar1 = FUN_8025e7a4((int)psVar4);
    if ((*psVar4 == -0xe0) && (psVar4[iVar1 + -1] == -0xe0)) {
      psVar4[iVar1 + -1] = 0;
      iVar1 = FUN_80097da4();
      FUN_800cdf5c(*(int *)(iVar1 + 0x50),param_1 + 0xe,param_1 + 0x40c);
    }
    break;
  case 8:
    uVar2 = FUN_8025e7a4((int)psVar4);
    if (uVar2 < 0x20) {
      FUN_8025e7c0(param_1 + 0x44c,(int)psVar4);
    }
    break;
  case 9:
    iVar1 = FUN_80097da4();
    FUN_8015d564(*(int *)(iVar1 + 0x30),psVar4);
    break;
  case 10:
    iVar1 = FUN_80097da4();
    FUN_8015d690(*(int *)(iVar1 + 0x30),(int)psVar4);
    break;
  case 0xb:
    FUN_80052ea0((int)psVar4,2,*(undefined4 *)(param_1 + 0x4a0),0,0xfe,0,3);
    *(undefined4 *)(param_1 + 0x4a0) = 0;
  }
  FUN_800a790c();
  *(undefined4 *)(param_1 + 0x490) = 0;
  *(undefined4 *)(param_1 + 0x494) = 0;
  return;
}



// ===== 800c9a44 FUN_800c9a44 =====

void FUN_800c9a44(int param_1,int param_2)

{
  uint uVar1;
  
  uVar1 = FUN_8025e7a4(param_2);
  if (uVar1 < 0x10) {
    *(undefined4 *)(param_1 + 0x49c) = 7;
    FUN_8025e7c0(param_1 + 0x40c,param_2);
  }
  return;
}



// ===== 800c9a9c FUN_800c9a9c =====

undefined4
FUN_800c9a9c(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
            undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,int param_9,
            int param_10,uint *param_11,int param_12,undefined4 param_13,undefined4 param_14,
            undefined4 param_15,undefined4 param_16)

{
  undefined *puVar1;
  int iVar2;
  undefined1 auStack_28 [36];
  
  if (param_10 == 0xb9) {
    *(undefined4 *)(param_9 + 0x49c) = 6;
    return 0;
  }
  if (param_10 < 0xb9) {
    if (param_10 == 0x5c) {
      puVar1 = FUN_800a4140(*param_11);
      FUN_800c9a44(param_9,(int)puVar1);
      return 0;
    }
    if (0x5b < param_10) {
      if (param_10 == 0x60) {
        *(undefined4 *)(param_9 + 0x49c) = 0;
        return 0;
      }
      if (0x5f < param_10) {
        if (param_10 == 0xa4) {
          *(undefined4 *)(param_9 + 0x49c) = 5;
          return 0;
        }
        return 2;
      }
      if (param_10 == 0x5e) {
        FUN_80079e9c(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,(int)auStack_28
                     ,*param_11,0x20,param_12,param_13,param_14,param_15,param_16);
        FUN_800c9a44(param_9,(int)auStack_28);
        return 0;
      }
      if (param_10 < 0x5e) {
        iVar2 = thunk_FUN_800cd694(*param_11);
        FUN_800c9a44(param_9,iVar2);
        return 0;
      }
      return 2;
    }
    if (param_10 == 3) {
      return 2;
    }
    if (param_10 < 3) {
      if (param_10 != -2) {
        if (param_10 < -2) {
          return 2;
        }
        if (param_10 < 2) {
          return 2;
        }
        *(undefined4 *)(param_9 + 0x49c) = 2;
        return 0;
      }
    }
    else {
      if (0x5a < param_10) {
        puVar1 = FUN_800a4050(*param_11);
        FUN_800c9a44(param_9,(int)puVar1);
        return 0;
      }
      if (4 < param_10) {
        return 2;
      }
    }
  }
  else {
    if (param_10 == 0x168) {
      *(undefined4 *)(param_9 + 0x49c) = 10;
      return 0;
    }
    if (0x167 < param_10) {
      if (param_10 == 0x21e) {
        *(undefined4 *)(param_9 + 0x49c) = 0xb;
        return 0;
      }
      if (param_10 < 0x21e) {
        if (param_10 == 0x185) {
          *(undefined4 *)(param_9 + 0x49c) = 5;
          *(uint *)(param_9 + 0x4a0) = *param_11;
          return 0;
        }
        return 2;
      }
      if (param_10 < 0x220) {
        *(undefined4 *)(param_9 + 0x49c) = 0xb;
        *(uint *)(param_9 + 0x4a0) = *param_11;
        return 0;
      }
      return 2;
    }
    if (param_10 == 0x152) {
      *(undefined4 *)(param_9 + 0x49c) = 9;
      return 0;
    }
    if (param_10 < 0x152) {
      if (param_10 == 0xd4) {
        *(undefined4 *)(param_9 + 0x49c) = 8;
        return 0;
      }
      return 2;
    }
    if (param_10 != 0x165) {
      return 2;
    }
  }
  FUN_800c9714(param_9,param_10,param_11,param_12);
  return 0;
}



// ===== 800c9c98 FUN_800c9c98 =====

void FUN_800c9c98(int param_1)

{
  int *piVar1;
  uint uVar2;
  
  if (*(int *)(param_1 + 0x490) != 0) {
    piVar1 = (int *)FUN_80097da4();
    uVar2 = FUN_800a3460(*piVar1);
    if (uVar2 == 0) {
      FUN_800c985c(param_1);
    }
  }
  return;
}



// ===== 800c9ce8 FUN_800c9ce8 =====

void FUN_800c9ce8(int param_1,int param_2)

{
  int iVar1;
  
  iVar1 = FUN_8025e7a4(param_2);
  if ((uint)(iVar1 + *(int *)(param_1 + 0x48c)) < 0x200) {
    if (*(int *)(param_1 + 0x490) != 0) {
      *(undefined4 *)(param_1 + 0x490) = 1;
      FUN_8025e820(param_1 + 0xc,-0x7fa8f8b0);
    }
    *(int *)(param_1 + 0x48c) = *(int *)(param_1 + 0x48c) + iVar1;
    FUN_8025e820(param_1 + 0xc,param_2);
  }
  return;
}



// ===== 800c9dcc FUN_800c9dcc =====

int * FUN_800c9dcc(int *param_1)

{
  float fVar1;
  
  FUN_800f3d44(param_1);
  fVar1 = FLOAT_80572f50;
  param_1[0x4a] = 0;
  *param_1 = (int)&DAT_80355680;
  param_1[0x4b] = (int)fVar1;
  param_1[0x4c] = 0;
  param_1[0x4d] = 0;
  param_1[0x4e] = 2;
  param_1[0x50] = 0;
  param_1[0x4f] = 0;
  return param_1;
}



// ===== 800c9e30 FUN_800c9e30 =====

int FUN_800c9e30(int param_1,int param_2)

{
  int *piVar1;
  
  if (((param_1 != 0) && (FUN_800f3e14(param_1,0), 0 < param_2)) && (param_1 != 0)) {
    piVar1 = (int *)FUN_80083e38();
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
  return param_1;
}



// ===== 800c9f10 FUN_800c9f10 =====

void FUN_800c9f10(int *param_1)

{
  int iVar1;
  
  if (param_1[0x20] < 0) {
    iVar1 = param_1[0x4a];
    if (iVar1 == 2) {
      if (param_1[0x4d] == 0) {
        (**(code **)(*param_1 + 0x6c))(param_1,0);
        param_1[0x4a] = 1;
      }
    }
    else if (iVar1 < 2) {
      if (iVar1 == 0) {
        if (param_1[0x4d] == 0) {
          (**(code **)(*param_1 + 0x58))(param_1,1);
        }
        else {
          (**(code **)(*param_1 + 0x6c))(param_1,1);
          param_1[0x4a] = 3;
          if (param_1[0x4f] == 0) {
            (**(code **)(*param_1 + 0x58))(param_1,0);
          }
        }
      }
      else if (-1 < iVar1) {
        if (param_1[0x4d] == 0) {
          if (param_1[0x49] == 0) {
            iVar1 = FUN_800355ac(param_1[0x1c],0);
            param_1[0x49] = iVar1;
          }
          else {
            param_1[0x4a] = 0;
            FUN_800355ac(param_1[0x1c],0);
            param_1[0x49] = 0;
          }
        }
        else {
          (**(code **)(*param_1 + 0x6c))(param_1,1);
          param_1[0x4a] = 3;
        }
      }
    }
    else if (iVar1 < 4) {
      if (param_1[0x4d] == 0) {
        (**(code **)(*param_1 + 0x6c))(param_1,0);
        param_1[0x4a] = 1;
      }
      else if (param_1[0x49] == 0) {
        iVar1 = FUN_800355ac(param_1[0x1c],0);
        param_1[0x49] = iVar1;
      }
      else {
        param_1[0x4a] = 2;
        FUN_800355ac(param_1[0x1c],0);
        param_1[0x49] = 0;
      }
    }
    param_1[0x4d] = 0;
  }
  return;
}



// ===== 800ca0e4 FUN_800ca0e4 =====

void FUN_800ca0e4(int *param_1,int param_2)

{
  undefined *puVar1;
  float *pfVar2;
  
  puVar1 = FUN_8007d150(DAT_805706e8);
  if (*(int *)(puVar1 + 4) == 1) {
    pfVar2 = (float *)(**(code **)(*param_1 + 0x28))(param_1);
    FUN_8010a794(-0x7fb46260,0x2739,pfVar2);
  }
  else {
    puVar1 = FUN_8007d150(DAT_805706e8);
    if (*(int *)(puVar1 + 4) == 0) {
      pfVar2 = (float *)(**(code **)(*param_1 + 0x28))(param_1);
      FUN_8010a794(-0x7fb46260,0x271e,pfVar2);
    }
    else {
      pfVar2 = (float *)(**(code **)(*param_1 + 0x28))(param_1);
      FUN_8010a794(-0x7fb46260,0x2b27,pfVar2);
    }
  }
  if (param_2 == 0) {
    *(float *)(param_1[0x1c] + 0x58) = FLOAT_80572f58;
    *(undefined4 *)(param_1[0x1c] + 0x54) = *(undefined4 *)(*(int *)(param_1[0x1c] + 0x48) + 0x18);
  }
  else {
    *(float *)(param_1[0x1c] + 0x58) = FLOAT_80572f54;
  }
  param_1[0x49] = 0;
  return;
}



// ===== 800ca1fc FUN_800ca1fc =====

void FUN_800ca1fc(int param_1)

{
  FUN_80035740(*(undefined4 *)(param_1 + 0x70),*(undefined4 *)(*(int *)(param_1 + 0x78) + 0x20),0);
  FUN_800355ac(*(int *)(param_1 + 0x70),0);
  *(undefined4 *)(param_1 + 0x128) = 0;
  return;
}



// ===== 800ca250 FUN_800ca250 =====

void FUN_800ca250(int param_1,undefined4 param_2,undefined4 param_3)

{
  while( true ) {
    *(undefined4 *)(param_1 + 0x134) = param_2;
    *(undefined4 *)(param_1 + 0x138) = param_3;
    if (*(int *)(param_1 + 0x94) == 0) break;
    param_1 = *(int *)(param_1 + 0x94);
  }
  return;
}



// ===== 800ca270 FUN_800ca270 =====

undefined4 FUN_800ca270(int param_1)

{
  if (*(int *)(param_1 + 0x140) == 0) {
    return 0;
  }
  return *(undefined4 *)(*(int *)(param_1 + 0x140) + 0x30);
}



// ===== 800ca28c FUN_800ca28c =====

void FUN_800ca28c(int param_1,uint param_2)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x140);
  if (iVar1 == 0) {
    return;
  }
  *(uint *)(iVar1 + 0x30) = *(uint *)(iVar1 + 0x30) | param_2;
  return;
}



// ===== 800ca2a8 FUN_800ca2a8 =====

void FUN_800ca2a8(int param_1,uint param_2)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x140);
  if (iVar1 == 0) {
    return;
  }
  *(uint *)(iVar1 + 0x30) = *(uint *)(iVar1 + 0x30) & ~param_2;
  return;
}



// ===== 800ca2c4 FUN_800ca2c4 =====

void FUN_800ca2c4(int *param_1,int param_2)

{
  if (param_1[0x50] != 0) {
    if (param_2 == 0) {
      (**(code **)(*param_1 + 0x58))(param_1,1);
      *(uint *)(param_1[0x50] + 0x30) = *(uint *)(param_1[0x50] + 0x30) & 0xfffffffe;
      *(uint *)(param_1[0x50] + 0x30) = *(uint *)(param_1[0x50] + 0x30) & 0xfffffffd;
      param_1[0x4f] = 1;
    }
    else {
      (**(code **)(*param_1 + 0x58))(param_1,0);
      *(uint *)(param_1[0x50] + 0x30) = *(uint *)(param_1[0x50] + 0x30) | 1;
      *(uint *)(param_1[0x50] + 0x30) = *(uint *)(param_1[0x50] + 0x30) | 2;
      param_1[0x4f] = 0;
    }
  }
  return;
}



// ===== 800ca3d4 FUN_800ca3d4 =====

/* WARNING: Removing unreachable block (ram,0x800ca430) */
/* WARNING: Removing unreachable block (ram,0x800ca3e4) */

void FUN_800ca3d4(double param_1,int param_2)

{
  FUN_800caba4(param_1,param_2 + 0xac);
  if (param_1 <= (double)FLOAT_80572f5c) {
    if (param_1 <= (double)FLOAT_80572f64) {
      param_1 = (double)(float)((double)FLOAT_80572f60 + param_1);
    }
  }
  else {
    param_1 = (double)(float)(param_1 - (double)FLOAT_80572f60);
  }
  *(float *)(param_2 + 0x14) = (float)param_1;
  return;
}



// ===== 800ca44c FUN_800ca44c =====

void FUN_800ca44c(int param_1,float *param_2)

{
  float fVar1;
  float fVar2;
  
  FUN_800cb5f4((float *)(param_1 + 0xac),param_2);
  fVar1 = param_2[1];
  fVar2 = param_2[2];
  *(float *)(param_1 + 4) = *param_2;
  *(float *)(param_1 + 8) = fVar1;
  *(float *)(param_1 + 0xc) = fVar2;
  return;
}



// ===== 800ca4a0 FUN_800ca4a0 =====

void FUN_800ca4a0(double param_1,double param_2,double param_3,int *param_4)

{
  float local_18;
  float local_14;
  float local_10;
  
  local_18 = (float)param_1;
  local_14 = (float)param_2;
  local_10 = (float)param_3;
  (**(code **)(*param_4 + 0x1c))(param_4,&local_18);
  return;
}



// ===== 800ca4dc FUN_800ca4dc =====

void FUN_800ca4dc(double param_1,float *param_2,float *param_3,float *param_4,float *param_5)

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
  float local_188;
  float local_184;
  float local_180;
  float local_17c;
  float local_178;
  float local_174;
  float local_170;
  float local_16c;
  float local_168;
  float local_164;
  float local_160;
  float local_15c;
  float local_158;
  float local_154;
  float local_150;
  float local_14c;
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
  float local_28;
  float local_24;
  float local_20;
  float local_1c;
  float local_18;
  float local_14;
  float local_10;
  float local_c;
  
  fVar9 = FLOAT_80572f6c;
  local_10c = -FLOAT_80572f6c;
  fVar1 = param_5[1];
  fVar2 = param_5[2];
  fVar3 = *param_4;
  fVar4 = param_4[1];
  fVar5 = param_4[2];
  fVar6 = *param_3;
  fVar7 = param_3[1];
  fVar8 = param_3[2];
  param_2[3] = *param_5;
  local_38 = FLOAT_80572f68;
  param_2[4] = fVar1;
  param_2[5] = fVar2;
  *param_2 = fVar3;
  param_2[1] = fVar4;
  param_2[2] = fVar5;
  param_2[10] = (float)param_1;
  param_2[0x18] = fVar6;
  param_2[0x19] = fVar7;
  param_2[0x1a] = fVar8;
  local_28 = fVar9;
  local_18 = fVar9;
  local_34 = fVar9;
  local_24 = local_38;
  local_14 = fVar9;
  local_30 = fVar9;
  local_20 = fVar9;
  local_10 = local_38;
  local_2c = fVar9;
  local_1c = fVar9;
  local_c = fVar9;
  local_68 = local_38;
  local_58 = fVar9;
  local_48 = fVar9;
  local_64 = fVar9;
  local_54 = local_38;
  local_44 = fVar9;
  local_60 = fVar9;
  local_50 = fVar9;
  local_40 = local_38;
  local_5c = fVar9;
  local_4c = fVar9;
  local_3c = fVar9;
  local_98 = local_38;
  local_88 = fVar9;
  local_78 = fVar9;
  local_94 = fVar9;
  local_84 = local_38;
  local_74 = fVar9;
  local_90 = fVar9;
  local_80 = fVar9;
  local_70 = local_38;
  local_8c = fVar9;
  local_7c = fVar9;
  local_6c = fVar9;
  fVar1 = param_2[0x1a];
  fVar2 = param_2[0x18];
  local_fc = -fVar1;
  local_11c = -fVar2;
  local_128 = local_38;
  local_118 = fVar9;
  local_108 = fVar9;
  local_124 = fVar9;
  local_114 = local_38;
  local_104 = fVar9;
  local_120 = fVar9;
  local_110 = fVar9;
  local_100 = local_38;
  FUN_802337a0(&local_128,&local_38,&local_38);
  local_158 = FLOAT_80572f68;
  local_148 = FLOAT_80572f6c;
  local_138 = FLOAT_80572f6c;
  local_154 = FLOAT_80572f6c;
  local_144 = FLOAT_80572f68;
  local_134 = FLOAT_80572f6c;
  local_150 = FLOAT_80572f6c;
  local_140 = FLOAT_80572f6c;
  local_130 = FLOAT_80572f68;
  local_13c = fVar9;
  local_14c = fVar2;
  local_12c = fVar1;
  FUN_802337a0(&local_158,&local_68,&local_68);
  local_178 = FLOAT_80572f6c;
  local_188 = FLOAT_80572f68;
  local_168 = FLOAT_80572f6c;
  local_184 = FLOAT_80572f6c;
  local_174 = FLOAT_80572f68;
  local_164 = FLOAT_80572f6c;
  local_180 = FLOAT_80572f6c;
  local_170 = FLOAT_80572f6c;
  local_160 = FLOAT_80572f68;
  local_17c = FLOAT_80572f6c;
  local_16c = FLOAT_80572f6c;
  local_15c = FLOAT_80572f6c;
  FUN_80233a2c(-(double)param_2[10],&local_188,'y');
  FUN_802337a0(&local_188,&local_98,&local_98);
  local_b8 = FLOAT_80572f6c;
  local_c8 = FLOAT_80572f68;
  param_2[0x10] = FLOAT_80572f6c;
  param_2[0xc] = local_c8;
  param_2[0x14] = local_b8;
  param_2[0xd] = local_b8;
  param_2[0x11] = local_c8;
  param_2[0x15] = local_b8;
  param_2[0xe] = local_b8;
  param_2[0x12] = local_b8;
  param_2[0x16] = local_c8;
  param_2[0xf] = local_b8;
  param_2[0x13] = local_b8;
  param_2[0x17] = local_b8;
  local_a8 = local_b8;
  local_c4 = local_b8;
  local_b4 = local_c8;
  local_a4 = local_b8;
  local_c0 = local_b8;
  local_b0 = local_b8;
  local_a0 = local_c8;
  local_bc = local_b8;
  local_ac = local_b8;
  local_9c = local_b8;
  FUN_802337a0(&local_98,&local_38,&local_c8);
  local_f8 = FLOAT_80572f68;
  param_2[0xc] = local_c8;
  local_e8 = FLOAT_80572f6c;
  param_2[0xd] = local_c4;
  param_2[0xe] = local_c0;
  param_2[0xf] = local_bc;
  param_2[0x10] = local_b8;
  param_2[0x11] = local_b4;
  param_2[0x12] = local_b0;
  param_2[0x13] = local_ac;
  param_2[0x14] = local_a8;
  param_2[0x15] = local_a4;
  param_2[0x16] = local_a0;
  param_2[0x17] = local_9c;
  local_d8 = local_e8;
  local_f4 = local_e8;
  local_e4 = local_f8;
  local_d4 = local_e8;
  local_f0 = local_e8;
  local_e0 = local_e8;
  local_d0 = local_f8;
  local_ec = local_e8;
  local_dc = local_e8;
  local_cc = local_e8;
  FUN_802337a0(&local_68,param_2 + 0xc,&local_f8);
  fVar1 = FLOAT_80572f6c;
  param_2[0xc] = local_f8;
  param_2[0xd] = local_f4;
  param_2[0xe] = local_f0;
  param_2[0xf] = local_ec;
  param_2[0x10] = local_e8;
  param_2[0x11] = local_e4;
  param_2[0x12] = local_e0;
  param_2[0x13] = local_dc;
  param_2[0x14] = local_d8;
  param_2[0x15] = local_d4;
  param_2[0x16] = local_d0;
  param_2[0x17] = local_cc;
  if (fVar1 == param_2[10]) {
    fVar1 = param_2[2];
    if (fVar1 <= param_2[5]) {
      fVar1 = param_2[5];
    }
    fVar2 = *param_2;
    if (fVar2 <= param_2[3]) {
      fVar2 = param_2[3];
    }
    fVar3 = param_2[2];
    if (param_2[5] <= fVar3) {
      fVar3 = param_2[5];
    }
    fVar4 = *param_2;
    if (param_2[3] <= fVar4) {
      fVar4 = param_2[3];
    }
    *param_2 = fVar4;
    param_2[1] = param_2[1];
    param_2[2] = fVar3;
    param_2[3] = fVar2;
    param_2[4] = param_2[4];
    param_2[5] = fVar1;
  }
  fVar1 = param_2[3] - *param_2;
  if (fVar1 <= param_2[5] - param_2[2]) {
    fVar1 = param_2[5] - param_2[2];
  }
  param_2[0xb] = fVar1;
  param_2[0x1b] = 1.4013e-45;
  return;
}



// ===== 800ca97c FUN_800ca97c =====

undefined4
FUN_800ca97c(double param_1,float *param_2,float *param_3,int *param_4,float *param_5,float *param_6
            )

{
  undefined4 uVar1;
  
  if (param_2[0x1b] == 0.0) {
    return 0;
  }
  uVar1 = FUN_800caf1c(param_1,param_2,param_3,param_4,param_5,param_6);
  return uVar1;
}



// ===== 800ca994 FUN_800ca994 =====

undefined4 FUN_800ca994(double param_1,float *param_2,int *param_3,float *param_4,float *param_5)

{
  int iVar1;
  double dVar2;
  float local_88;
  float local_84;
  float local_80;
  int local_78;
  float local_74;
  float local_70;
  float local_6c;
  float local_68;
  int local_64;
  int local_60;
  int local_5c;
  float local_58;
  float local_54;
  float local_50;
  float local_4c;
  undefined2 local_48;
  undefined2 local_46;
  int local_44;
  int local_40;
  int local_3c;
  float local_38;
  float local_34;
  float local_30;
  float local_2c;
  float local_28;
  float local_24;
  float local_20;
  int local_1c;
  int local_18;
  int local_14;
  
  local_68 = FLOAT_80572f6c;
  local_6c = FLOAT_80572f6c;
  local_70 = FLOAT_80572f6c;
  local_30 = FLOAT_80572f6c;
  local_34 = FLOAT_80572f6c;
  local_38 = FLOAT_80572f6c;
  local_78 = 0;
  local_64 = DAT_804890c8;
  local_60 = DAT_804890cc;
  local_5c = DAT_804890d0;
  local_44 = DAT_804890c8;
  local_40 = DAT_804890cc;
  local_3c = DAT_804890d0;
  local_14 = 0;
  local_1c = 0;
  local_18 = 0;
  local_74 = FLOAT_80572f70;
  local_20 = FLOAT_80572f6c;
  local_24 = FLOAT_80572f6c;
  local_28 = FLOAT_80572f6c;
  local_2c = FLOAT_80572f6c;
  local_4c = FLOAT_80572f6c;
  local_50 = FLOAT_80572f6c;
  local_54 = FLOAT_80572f6c;
  local_58 = FLOAT_80572f6c;
  iVar1 = FUN_800cb218(param_1,param_2,(int)&local_78,param_4,param_5);
  if (iVar1 != 0) {
    local_88 = local_70;
    local_84 = local_6c;
    local_80 = local_68;
    FUN_802343a4(&local_88,param_4,&local_88);
    dVar2 = FUN_80234428(&local_88);
    if ((*param_3 == 0) || ((float)dVar2 < (float)param_3[1])) {
      *param_3 = local_78;
      param_3[1] = (int)(float)dVar2;
      param_3[2] = (int)local_70;
      param_3[3] = (int)local_6c;
      param_3[4] = (int)local_68;
      param_3[5] = local_64;
      param_3[6] = local_60;
      param_3[7] = local_5c;
      param_3[8] = (int)local_58;
      param_3[9] = (int)local_54;
      param_3[10] = (int)local_50;
      param_3[0xb] = (int)local_4c;
      *(undefined2 *)(param_3 + 0xc) = local_48;
      *(undefined2 *)((int)param_3 + 0x32) = local_46;
      param_3[0xd] = local_44;
      param_3[0xe] = local_40;
      param_3[0xf] = local_3c;
      param_3[0x10] = (int)local_38;
      param_3[0x11] = (int)local_34;
      param_3[0x12] = (int)local_30;
      param_3[0x13] = (int)local_2c;
      param_3[0x14] = (int)local_28;
      param_3[0x15] = (int)local_24;
      param_3[0x16] = (int)local_20;
      param_3[0x17] = local_1c;
      param_3[0x18] = local_18;
      param_3[0x19] = local_14;
      *param_3 = 2;
      return 1;
    }
  }
  return 0;
}



// ===== 800caba4 FUN_800caba4 =====

void FUN_800caba4(double param_1,int param_2)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float local_190;
  float local_18c;
  float local_188;
  float local_184;
  float local_180;
  float local_17c;
  float local_178;
  float local_174;
  float local_170;
  float local_16c;
  float local_168;
  float local_164;
  float local_160;
  float local_15c;
  float local_158;
  float local_154;
  float local_150;
  float local_14c;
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
  float local_28;
  float local_24;
  float local_20;
  float local_1c;
  float local_18;
  float local_14;
  
  fVar3 = FLOAT_80572f6c;
  if (*(int *)(param_2 + 0x6c) != 0) {
    *(float *)(param_2 + 0x28) = (float)param_1;
    local_114 = -fVar3;
    local_30 = fVar3;
    local_40 = FLOAT_80572f68;
    local_20 = fVar3;
    local_3c = fVar3;
    local_2c = FLOAT_80572f68;
    local_1c = fVar3;
    local_38 = fVar3;
    local_28 = fVar3;
    local_18 = FLOAT_80572f68;
    local_34 = fVar3;
    local_24 = fVar3;
    local_14 = fVar3;
    local_70 = FLOAT_80572f68;
    local_60 = fVar3;
    local_50 = fVar3;
    local_6c = fVar3;
    local_5c = FLOAT_80572f68;
    local_4c = fVar3;
    local_68 = fVar3;
    local_58 = fVar3;
    local_48 = FLOAT_80572f68;
    local_64 = fVar3;
    local_54 = fVar3;
    local_44 = fVar3;
    local_a0 = FLOAT_80572f68;
    local_90 = fVar3;
    local_80 = fVar3;
    local_9c = fVar3;
    local_8c = FLOAT_80572f68;
    local_7c = fVar3;
    local_98 = fVar3;
    local_88 = fVar3;
    local_78 = FLOAT_80572f68;
    local_94 = fVar3;
    local_84 = fVar3;
    local_74 = fVar3;
    fVar1 = *(float *)(param_2 + 0x68);
    fVar2 = *(float *)(param_2 + 0x60);
    local_104 = -fVar1;
    local_124 = -fVar2;
    local_130 = FLOAT_80572f68;
    local_120 = fVar3;
    local_110 = fVar3;
    local_12c = fVar3;
    local_11c = FLOAT_80572f68;
    local_10c = fVar3;
    local_128 = fVar3;
    local_118 = fVar3;
    local_108 = FLOAT_80572f68;
    FUN_802337a0(&local_130,&local_40,&local_40);
    local_160 = FLOAT_80572f68;
    local_150 = FLOAT_80572f6c;
    local_140 = FLOAT_80572f6c;
    local_15c = FLOAT_80572f6c;
    local_14c = FLOAT_80572f68;
    local_13c = FLOAT_80572f6c;
    local_158 = FLOAT_80572f6c;
    local_148 = FLOAT_80572f6c;
    local_138 = FLOAT_80572f68;
    local_144 = fVar3;
    local_154 = fVar2;
    local_134 = fVar1;
    FUN_802337a0(&local_160,&local_70,&local_70);
    local_180 = FLOAT_80572f6c;
    local_190 = FLOAT_80572f68;
    local_170 = FLOAT_80572f6c;
    local_18c = FLOAT_80572f6c;
    local_17c = FLOAT_80572f68;
    local_16c = FLOAT_80572f6c;
    local_188 = FLOAT_80572f6c;
    local_178 = FLOAT_80572f6c;
    local_168 = FLOAT_80572f68;
    local_184 = FLOAT_80572f6c;
    local_174 = FLOAT_80572f6c;
    local_164 = FLOAT_80572f6c;
    FUN_80233a2c(-(double)*(float *)(param_2 + 0x28),&local_190,'y');
    FUN_802337a0(&local_190,&local_a0,&local_a0);
    local_c0 = FLOAT_80572f6c;
    local_d0 = FLOAT_80572f68;
    *(float *)(param_2 + 0x40) = FLOAT_80572f6c;
    *(float *)(param_2 + 0x30) = local_d0;
    *(float *)(param_2 + 0x50) = local_c0;
    *(float *)(param_2 + 0x34) = local_c0;
    *(float *)(param_2 + 0x44) = local_d0;
    *(float *)(param_2 + 0x54) = local_c0;
    *(float *)(param_2 + 0x38) = local_c0;
    *(float *)(param_2 + 0x48) = local_c0;
    *(float *)(param_2 + 0x58) = local_d0;
    *(float *)(param_2 + 0x3c) = local_c0;
    *(float *)(param_2 + 0x4c) = local_c0;
    *(float *)(param_2 + 0x5c) = local_c0;
    local_b0 = local_c0;
    local_cc = local_c0;
    local_bc = local_d0;
    local_ac = local_c0;
    local_c8 = local_c0;
    local_b8 = local_c0;
    local_a8 = local_d0;
    local_c4 = local_c0;
    local_b4 = local_c0;
    local_a4 = local_c0;
    FUN_802337a0(&local_a0,&local_40,&local_d0);
    local_100 = FLOAT_80572f68;
    *(float *)(param_2 + 0x30) = local_d0;
    local_f0 = FLOAT_80572f6c;
    *(float *)(param_2 + 0x34) = local_cc;
    *(float *)(param_2 + 0x38) = local_c8;
    *(float *)(param_2 + 0x3c) = local_c4;
    *(float *)(param_2 + 0x40) = local_c0;
    *(float *)(param_2 + 0x44) = local_bc;
    *(float *)(param_2 + 0x48) = local_b8;
    *(float *)(param_2 + 0x4c) = local_b4;
    *(float *)(param_2 + 0x50) = local_b0;
    *(float *)(param_2 + 0x54) = local_ac;
    *(float *)(param_2 + 0x58) = local_a8;
    *(float *)(param_2 + 0x5c) = local_a4;
    local_e0 = local_f0;
    local_fc = local_f0;
    local_ec = local_100;
    local_dc = local_f0;
    local_f8 = local_f0;
    local_e8 = local_f0;
    local_d8 = local_100;
    local_f4 = local_f0;
    local_e4 = local_f0;
    local_d4 = local_f0;
    FUN_802337a0(&local_70,(float *)(param_2 + 0x30),&local_100);
    *(float *)(param_2 + 0x30) = local_100;
    *(float *)(param_2 + 0x34) = local_fc;
    *(float *)(param_2 + 0x38) = local_f8;
    *(float *)(param_2 + 0x3c) = local_f4;
    *(float *)(param_2 + 0x40) = local_f0;
    *(float *)(param_2 + 0x44) = local_ec;
    *(float *)(param_2 + 0x48) = local_e8;
    *(float *)(param_2 + 0x4c) = local_e4;
    *(float *)(param_2 + 0x50) = local_e0;
    *(float *)(param_2 + 0x54) = local_dc;
    *(float *)(param_2 + 0x58) = local_d8;
    *(float *)(param_2 + 0x5c) = local_d4;
  }
  return;
}



// ===== 800caf1c FUN_800caf1c =====

/* WARNING: Removing unreachable block (ram,0x800cb1f0) */
/* WARNING: Removing unreachable block (ram,0x800caf2c) */

undefined4
FUN_800caf1c(double param_1,float *param_2,float *param_3,int *param_4,float *param_5,float *param_6
            )

{
  int iVar1;
  double dVar2;
  double dVar3;
  float local_b8;
  float local_b4;
  float local_b0;
  float local_a8;
  float local_a4;
  float local_a0;
  float local_9c;
  float local_98;
  float local_94;
  int local_90;
  float local_8c;
  float local_88;
  float local_84;
  float local_80;
  int local_7c;
  int local_78;
  int local_74;
  float local_70;
  float local_6c;
  float local_68;
  float local_64;
  undefined2 local_60;
  undefined2 local_5e;
  int local_5c;
  int local_58;
  int local_54;
  float local_50;
  float local_4c;
  float local_48;
  float local_44;
  float local_40;
  float local_3c;
  float local_38;
  int local_34;
  int local_30;
  int local_2c;
  
  if (param_2[6] != 0.0) {
    if (FLOAT_80572f6c == param_2[10]) {
      iVar1 = FUN_800932f8(param_2,param_3);
      if (iVar1 == 0) {
        return 0;
      }
    }
    else {
      local_a0 = param_2[0xb];
      local_94 = param_2[5] + local_a0;
      local_9c = param_2[3] + local_a0;
      local_a8 = *param_2 - local_a0;
      local_98 = param_2[4];
      local_a0 = param_2[2] - local_a0;
      local_a4 = param_2[1];
      iVar1 = FUN_800932f8(&local_a8,param_3);
      if (iVar1 == 0) {
        return 0;
      }
    }
    local_2c = param_4[0x19];
    dVar3 = (double)(float)(param_1 * param_1);
    local_80 = FLOAT_80572f6c;
    local_84 = FLOAT_80572f6c;
    local_88 = FLOAT_80572f6c;
    local_48 = FLOAT_80572f6c;
    local_4c = FLOAT_80572f6c;
    local_50 = FLOAT_80572f6c;
    local_90 = 0;
    local_7c = DAT_804890c8;
    local_78 = DAT_804890cc;
    local_74 = DAT_804890d0;
    local_5c = DAT_804890c8;
    local_58 = DAT_804890cc;
    local_54 = DAT_804890d0;
    local_34 = 0;
    local_30 = 0;
    local_8c = FLOAT_80572f70;
    local_38 = FLOAT_80572f6c;
    local_3c = FLOAT_80572f6c;
    local_40 = FLOAT_80572f6c;
    local_44 = FLOAT_80572f6c;
    local_64 = FLOAT_80572f6c;
    local_68 = FLOAT_80572f6c;
    local_6c = FLOAT_80572f6c;
    local_70 = FLOAT_80572f6c;
    iVar1 = FUN_800cb218(param_1,param_2,(int)&local_90,param_5,param_6);
    if (iVar1 != 0) {
      local_b8 = local_88;
      local_b4 = local_84;
      local_b0 = local_80;
      FUN_802343a4(&local_b8,param_5,&local_b8);
      dVar2 = FUN_80234428(&local_b8);
      if ((*param_4 == 0) || ((float)dVar2 < (float)param_4[1])) {
        if ((double)(float)dVar2 < dVar3) {
          param_4[0x18] = 1;
        }
        *param_4 = local_90;
        param_4[1] = (int)(float)dVar2;
        param_4[2] = (int)local_88;
        param_4[3] = (int)local_84;
        param_4[4] = (int)local_80;
        param_4[5] = local_7c;
        param_4[6] = local_78;
        param_4[7] = local_74;
        param_4[8] = (int)local_70;
        param_4[9] = (int)local_6c;
        param_4[10] = (int)local_68;
        param_4[0xb] = (int)local_64;
        *(undefined2 *)(param_4 + 0xc) = local_60;
        *(undefined2 *)((int)param_4 + 0x32) = local_5e;
        param_4[0xd] = local_5c;
        param_4[0xe] = local_58;
        param_4[0xf] = local_54;
        param_4[0x10] = (int)local_50;
        param_4[0x11] = (int)local_4c;
        param_4[0x12] = (int)local_48;
        param_4[0x13] = (int)local_44;
        param_4[0x14] = (int)local_40;
        param_4[0x15] = (int)local_3c;
        param_4[0x16] = (int)local_38;
        param_4[0x17] = local_34;
        param_4[0x18] = local_30;
        param_4[0x19] = local_2c;
        *param_4 = 2;
        return 1;
      }
    }
  }
  return 0;
}



// ===== 800cb218 FUN_800cb218 =====

/* WARNING: Removing unreachable block (ram,0x800cb46c) */
/* WARNING: Removing unreachable block (ram,0x800cb228) */

undefined4 FUN_800cb218(double param_1,float *param_2,int param_3,float *param_4,float *param_5)

{
  int iVar1;
  undefined4 uVar2;
  int local_b8;
  float local_b4;
  undefined4 local_b0;
  undefined4 local_ac;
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
  float local_28;
  float local_24;
  float local_20;
  float local_1c;
  
  local_9c = *param_5;
  local_98 = param_5[1];
  local_94 = param_5[2];
  local_a8 = *param_4;
  local_a4 = param_4[1];
  local_a0 = param_4[2];
  if (FLOAT_80572f6c != param_2[10]) {
    FUN_8023411c(param_2 + 0xc,&local_9c,&local_9c);
    FUN_8023411c(param_2 + 0xc,&local_a8,&local_a8);
  }
  local_7c = (float)((double)param_2[5] + param_1);
  local_84 = (float)((double)param_2[3] + param_1);
  local_88 = (float)((double)param_2[2] - param_1);
  local_80 = param_2[4];
  local_8c = (float)((double)param_2[1] - param_1);
  local_90 = (float)((double)*param_2 - param_1);
  local_b8 = 0;
  iVar1 = FUN_80092464(&local_90,param_3 + 8,(float *)(param_3 + 0x14),&local_a8,&local_9c,&local_b8
                      );
  if (iVar1 == 0) {
    uVar2 = 0;
  }
  else {
    if ((*(int *)(param_3 + 100) != 0) && (local_b8 != 0)) {
      *(undefined4 *)(param_3 + 0x60) = 1;
    }
    if (FLOAT_80572f6c != param_2[10]) {
      local_38 = FLOAT_80572f6c;
      local_48 = FLOAT_80572f68;
      local_28 = FLOAT_80572f6c;
      local_44 = FLOAT_80572f6c;
      local_34 = FLOAT_80572f68;
      local_24 = FLOAT_80572f6c;
      local_40 = FLOAT_80572f6c;
      local_30 = FLOAT_80572f6c;
      local_20 = FLOAT_80572f68;
      local_3c = FLOAT_80572f6c;
      local_2c = FLOAT_80572f6c;
      local_1c = FLOAT_80572f6c;
      FUN_800cb48c((int)param_2,&local_48);
      FUN_8023411c(&local_48,(float *)(param_3 + 8),(float *)(param_3 + 8));
      local_38 = FLOAT_80572f6c;
      local_48 = FLOAT_80572f68;
      local_28 = FLOAT_80572f6c;
      local_44 = FLOAT_80572f6c;
      local_34 = FLOAT_80572f68;
      local_24 = FLOAT_80572f6c;
      local_40 = FLOAT_80572f6c;
      local_30 = FLOAT_80572f6c;
      local_20 = FLOAT_80572f68;
      local_3c = FLOAT_80572f6c;
      local_2c = FLOAT_80572f6c;
      local_1c = FLOAT_80572f6c;
      local_78 = FLOAT_80572f68;
      local_68 = FLOAT_80572f6c;
      local_58 = FLOAT_80572f6c;
      local_74 = FLOAT_80572f6c;
      local_64 = FLOAT_80572f68;
      local_54 = FLOAT_80572f6c;
      local_70 = FLOAT_80572f6c;
      local_60 = FLOAT_80572f6c;
      local_50 = FLOAT_80572f68;
      local_6c = FLOAT_80572f6c;
      local_5c = FLOAT_80572f6c;
      local_4c = FLOAT_80572f6c;
      FUN_80233a2c((double)param_2[10],&local_78,'y');
      FUN_802337a0(&local_78,&local_48,&local_48);
      FUN_8023411c(&local_48,(float *)(param_3 + 0x14),(float *)(param_3 + 0x14));
    }
    local_b4 = *(float *)(param_3 + 0x14);
    local_b0 = *(undefined4 *)(param_3 + 0x18);
    local_ac = *(undefined4 *)(param_3 + 0x1c);
    FUN_802343c8(param_1,&local_b4,&local_b4);
    FUN_802343a4((float *)(param_3 + 8),&local_b4,(float *)(param_3 + 8));
    uVar2 = 1;
  }
  return uVar2;
}



// ===== 800cb48c FUN_800cb48c =====

/* WARNING: Removing unreachable block (ram,0x800cb53c) */
/* WARNING: Removing unreachable block (ram,0x800cb49c) */

void FUN_800cb48c(int param_1,float *param_2)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  double dVar6;
  double dVar7;
  
  dVar6 = FUN_80262704((double)*(float *)(param_1 + 0x28));
  dVar7 = (double)(float)dVar6;
  dVar6 = FUN_80262b10((double)*(float *)(param_1 + 0x28));
  fVar5 = FLOAT_80572f6c;
  fVar4 = FLOAT_80572f68;
  fVar1 = (float)dVar6;
  dVar6 = (double)FLOAT_80572f68;
  *param_2 = (float)dVar7;
  param_2[1] = fVar5;
  param_2[2] = fVar1;
  fVar2 = *(float *)(param_1 + 0x68);
  fVar3 = *(float *)(param_1 + 0x60);
  param_2[4] = fVar5;
  param_2[5] = fVar4;
  param_2[6] = fVar5;
  param_2[7] = fVar5;
  param_2[3] = -fVar3 * (float)(dVar7 - dVar6) + -fVar2 * fVar1;
  param_2[8] = -fVar1;
  param_2[9] = fVar5;
  param_2[10] = (float)dVar7;
  param_2[0xb] = -*(float *)(param_1 + 0x68) * (float)(dVar7 - dVar6) -
                 -*(float *)(param_1 + 0x60) * fVar1;
  return;
}



// ===== 800cb55c FUN_800cb55c =====

undefined4 FUN_800cb55c(int param_1)

{
  undefined4 uVar1;
  
  if (*(int *)(param_1 + 0x24) == 0) {
    uVar1 = FUN_8008c3f8(-0x7fb92738,param_1);
    *(undefined4 *)(param_1 + 0x24) = uVar1;
  }
  return *(undefined4 *)(param_1 + 0x24);
}



// ===== 800cb5a8 FUN_800cb5a8 =====

void FUN_800cb5a8(int param_1)

{
  if (*(int **)(param_1 + 0x24) != (int *)0x0) {
    FUN_8008c400(-0x7fb92738,*(int **)(param_1 + 0x24));
    *(undefined4 *)(param_1 + 0x24) = 0;
    *(undefined4 *)(param_1 + 0x18) = 0;
  }
  return;
}



// ===== 800cb5f4 FUN_800cb5f4 =====

void FUN_800cb5f4(float *param_1,float *param_2)

{
  float fVar1;
  float fVar2;
  float local_18;
  float local_14;
  float local_10;
  
  local_18 = *param_2;
  local_14 = param_2[1];
  local_10 = param_2[2];
  FUN_802343a4(&local_18,param_1 + 0x18,&local_18);
  FUN_80234380(param_1,&local_18,param_1);
  FUN_80234380(param_1 + 3,&local_18,param_1 + 3);
  fVar1 = param_2[1];
  fVar2 = param_2[2];
  param_1[0x18] = *param_2;
  param_1[0x19] = fVar1;
  param_1[0x1a] = fVar2;
  return;
}



// ===== 800cb688 FUN_800cb688 =====

void FUN_800cb688(double param_1,float *param_2,float *param_3,float *param_4)

{
  float local_88;
  float local_84;
  float local_80;
  float local_7c;
  float local_78;
  float local_74;
  int local_70;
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
  undefined4 local_c;
  
  local_74 = param_3[2];
  local_88 = *param_4;
  local_7c = *param_3;
  local_80 = param_4[2];
  local_84 = FLOAT_80572f74 + param_2[0x19];
  local_60 = FLOAT_80572f6c;
  local_64 = FLOAT_80572f6c;
  local_68 = FLOAT_80572f6c;
  local_28 = FLOAT_80572f6c;
  local_2c = FLOAT_80572f6c;
  local_30 = FLOAT_80572f6c;
  local_70 = 0;
  local_5c = DAT_804890c8;
  local_58 = DAT_804890cc;
  local_54 = DAT_804890d0;
  local_3c = DAT_804890c8;
  local_38 = DAT_804890cc;
  local_34 = DAT_804890d0;
  local_c = 0;
  local_14 = 0;
  local_10 = 0;
  local_6c = FLOAT_80572f70;
  local_18 = FLOAT_80572f6c;
  local_1c = FLOAT_80572f6c;
  local_20 = FLOAT_80572f6c;
  local_24 = FLOAT_80572f6c;
  local_44 = FLOAT_80572f6c;
  local_48 = FLOAT_80572f6c;
  local_4c = FLOAT_80572f6c;
  local_50 = FLOAT_80572f6c;
  local_78 = local_84;
  FUN_800ca994(param_1,param_2,&local_70,&local_7c,&local_88);
  return;
}



// ===== 800cb78c FUN_800cb78c =====

undefined4 * FUN_800cb78c(undefined4 *param_1)

{
  float fVar1;
  
  fVar1 = FLOAT_80572f78;
  param_1[0x429] = &DAT_803557c4;
  param_1[5] = fVar1;
  param_1[4] = fVar1;
  param_1[3] = fVar1;
  param_1[8] = fVar1;
  param_1[7] = fVar1;
  param_1[6] = fVar1;
  FUN_800cb950(param_1,0);
  FUN_800cb960(param_1,0);
  FUN_800cb970((int)param_1,0);
  FUN_800cb808(param_1);
  return param_1;
}



// ===== 800cb808 FUN_800cb808 =====

void FUN_800cb808(undefined4 *param_1)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  undefined4 uVar8;
  double dVar9;
  
  fVar7 = FLOAT_80572f90;
  fVar6 = FLOAT_80572f8c;
  fVar5 = FLOAT_80572f88;
  fVar4 = FLOAT_80572f84;
  fVar3 = FLOAT_80572f80;
  fVar2 = FLOAT_80572f7c;
  fVar1 = FLOAT_80572f78;
  dVar9 = (double)FLOAT_80572f78;
  param_1[3] = FLOAT_80572f7c;
  param_1[4] = fVar2;
  param_1[5] = fVar1;
  param_1[6] = fVar2;
  param_1[7] = fVar2;
  param_1[8] = fVar1;
  param_1[0xc] = fVar3;
  param_1[0x15] = fVar4;
  param_1[0x16] = fVar5;
  *(undefined1 *)(param_1 + 9) = 0xff;
  *(undefined1 *)((int)param_1 + 0x25) = 0xff;
  *(undefined1 *)((int)param_1 + 0x26) = 0xff;
  *(undefined1 *)((int)param_1 + 0x27) = 0xff;
  *(undefined1 *)(param_1 + 0xb) = 0;
  *(undefined1 *)((int)param_1 + 0x2d) = 0;
  *(undefined1 *)((int)param_1 + 0x2e) = 0;
  *(undefined1 *)((int)param_1 + 0x2f) = 5;
  *(undefined1 *)(param_1 + 10) = 0x3c;
  *(undefined1 *)((int)param_1 + 0x29) = 0x3c;
  *(undefined1 *)((int)param_1 + 0x2a) = 0x3c;
  *(undefined1 *)((int)param_1 + 0x2b) = 0xff;
  param_1[0xd] = fVar6;
  param_1[0xe] = fVar6;
  param_1[0xf] = fVar6;
  param_1[0x10] = fVar1;
  param_1[0x11] = fVar1;
  param_1[0x12] = fVar7;
  *(undefined1 *)(param_1 + 0x14) = 0;
  *(undefined1 *)((int)param_1 + 0x51) = 0;
  param_1[0x19] = fVar1;
  *(undefined1 *)((int)param_1 + 0x52) = 0;
  param_1[0x17] = fVar1;
  param_1[0x18] = fVar1;
  FUN_800cd050(dVar9,(int)param_1);
  FUN_800cc580((int)param_1);
  uVar8 = FUN_800cb958((int)param_1);
  FUN_800cb950(param_1,uVar8);
  FUN_800cd590((int)param_1,1);
  FUN_800cd5a0((int)param_1,1);
  FUN_800cd5b0((int)param_1,1);
  FUN_800cd5c0((int)param_1,1);
  param_1[0x428] = 0;
  return;
}



// ===== 800cb948 FUN_800cb948 =====

undefined4 FUN_800cb948(undefined4 *param_1)

{
  return *param_1;
}



// ===== 800cb950 FUN_800cb950 =====

void FUN_800cb950(undefined4 *param_1,undefined4 param_2)

{
  *param_1 = param_2;
  return;
}



// ===== 800cb958 FUN_800cb958 =====

undefined4 FUN_800cb958(int param_1)

{
  return *(undefined4 *)(param_1 + 4);
}



// ===== 800cb960 FUN_800cb960 =====

void FUN_800cb960(undefined4 *param_1,undefined4 param_2)

{
  param_1[1] = param_2;
  FUN_800cb950(param_1,param_2);
  return;
}



// ===== 800cb968 FUN_800cb968 =====

undefined4 FUN_800cb968(int param_1)

{
  return *(undefined4 *)(param_1 + 8);
}



// ===== 800cb970 FUN_800cb970 =====

void FUN_800cb970(int param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 + 8) = param_2;
  return;
}



// ===== 800cb978 FUN_800cb978 =====

uint FUN_800cb978(int param_1,int param_2)

{
  int iVar1;
  uint uVar2;
  
  iVar1 = *(int *)(param_1 + 0x10a0);
  if (iVar1 == 0) {
    return 0;
  }
  uVar2 = param_2 - (param_2 / iVar1) * iVar1;
  return (-uVar2 | uVar2) >> 0x1f;
}



// ===== 800cb9a8 FUN_800cb9a8 =====

/* WARNING: Removing unreachable block (ram,0x800cbc74) */
/* WARNING: Removing unreachable block (ram,0x800cbc6c) */
/* WARNING: Removing unreachable block (ram,0x800cbc64) */
/* WARNING: Removing unreachable block (ram,0x800cbc5c) */
/* WARNING: Removing unreachable block (ram,0x800cbc54) */
/* WARNING: Removing unreachable block (ram,0x800cbc4c) */
/* WARNING: Removing unreachable block (ram,0x800cbc44) */
/* WARNING: Removing unreachable block (ram,0x800cbc3c) */
/* WARNING: Removing unreachable block (ram,0x800cbc34) */
/* WARNING: Removing unreachable block (ram,0x800cb9f8) */
/* WARNING: Removing unreachable block (ram,0x800cb9f0) */
/* WARNING: Removing unreachable block (ram,0x800cb9e8) */
/* WARNING: Removing unreachable block (ram,0x800cb9e0) */
/* WARNING: Removing unreachable block (ram,0x800cb9d8) */
/* WARNING: Removing unreachable block (ram,0x800cb9d0) */
/* WARNING: Removing unreachable block (ram,0x800cb9c8) */
/* WARNING: Removing unreachable block (ram,0x800cb9c0) */
/* WARNING: Removing unreachable block (ram,0x800cb9b8) */

void FUN_800cb9a8(undefined8 param_1,double param_2,undefined4 param_3,undefined4 param_4,
                 int param_5,undefined1 *param_6)

{
  float fVar1;
  float fVar2;
  float fVar3;
  byte bVar4;
  undefined1 uVar5;
  undefined3 uVar6;
  undefined1 uVar7;
  int iVar8;
  uint uVar9;
  char cVar10;
  char cVar11;
  double extraout_f1;
  double dVar12;
  double dVar13;
  double dVar14;
  undefined8 in_f7;
  undefined8 in_f8;
  double dVar15;
  double dVar16;
  double dVar17;
  double dVar18;
  double dVar19;
  double dVar20;
  double dVar21;
  double dVar22;
  undefined8 uVar23;
  undefined1 local_d4;
  undefined1 uStack_d3;
  undefined1 uStack_d2;
  
  uVar23 = FUN_80255a08();
  dVar13 = DOUBLE_80572f98;
  iVar8 = (int)((ulonglong)uVar23 >> 0x20);
  uVar6 = *(undefined3 *)(iVar8 + 0x24);
  bVar4 = *(byte *)(iVar8 + 0x27);
  uVar7 = *param_6;
  dVar19 = (double)*(float *)(iVar8 + 0x34);
  dVar12 = (double)FLOAT_80572f94;
  uVar5 = param_6[1];
  dVar15 = (double)CONCAT44(0x43300000,(uint)(byte)param_6[3]) - DOUBLE_80572f98;
  dVar14 = (double)FLOAT_80572f8c;
  dVar21 = (double)*(float *)(iVar8 + 0x18);
  dVar20 = (double)*(float *)(iVar8 + 0x1c);
  *(undefined1 *)(iVar8 + 0x26) = param_6[2];
  dVar18 = (double)*(float *)(iVar8 + 0x38);
  dVar17 = (double)*(float *)(iVar8 + 0xc);
  *(undefined1 *)(iVar8 + 0x24) = uVar7;
  dVar16 = (double)*(float *)(iVar8 + 0x10);
  *(undefined1 *)(iVar8 + 0x25) = uVar5;
  uVar7 = (undefined1)
          (int)(dVar12 * (double)((float)((double)(float)dVar15 / dVar12) *
                                 (float)((double)(float)((double)CONCAT44(0x43300000,(uint)bVar4) -
                                                        dVar13) / dVar12)));
  param_6[3] = uVar7;
  *(undefined1 *)(iVar8 + 0x27) = uVar7;
  fVar1 = FLOAT_80572f8c;
  if ((double)(float)(dVar19 + extraout_f1) <= dVar14) {
    dVar14 = (double)(float)(dVar19 + extraout_f1);
  }
  *(float *)(iVar8 + 0x34) = (float)dVar14;
  if ((float)(dVar18 + param_2) <= fVar1) {
    fVar1 = (float)(dVar18 + param_2);
  }
  *(float *)(iVar8 + 0x38) = fVar1;
  dVar15 = extraout_f1;
  dVar22 = DOUBLE_80572fa0;
  for (cVar11 = -(char)param_5; cVar11 <= param_5; cVar11 = cVar11 + '\x01') {
    uVar9 = FUN_800cb978(iVar8,(int)cVar11);
    if (uVar9 == 0) {
      for (cVar10 = -(char)param_5; cVar10 <= param_5; cVar10 = cVar10 + '\x01') {
        uVar9 = FUN_800cb978(iVar8,(int)cVar10);
        if (uVar9 == 0) {
          fVar1 = (float)(dVar15 + (double)(float)(dVar17 + (double)(float)((double)(CONCAT44(
                                                  0x43300000,(int)cVar10) ^ 0x80000000) - dVar22)));
          *(float *)(iVar8 + 0xc) = fVar1;
          fVar2 = (float)(param_2 +
                         (double)(float)(dVar16 + (double)(float)((double)(CONCAT44(0x43300000,
                                                                                    (int)cVar11) ^
                                                                          0x80000000) - dVar22)));
          fVar3 = (float)(dVar15 + (double)(float)(dVar21 + (double)(float)((double)(CONCAT44(
                                                  0x43300000,(int)cVar10) ^ 0x80000000) - dVar22)));
          *(float *)(iVar8 + 0x10) = fVar2;
          *(float *)(iVar8 + 0x18) = fVar3;
          *(float *)(iVar8 + 0x1c) =
               (float)(param_2 +
                      (double)(float)(dVar20 + (double)(float)((double)(CONCAT44(0x43300000,
                                                                                 (int)cVar11) ^
                                                                       0x80000000) - dVar22)));
          FUN_800cbe84((double)fVar3,(double)fVar2,(double)fVar1,dVar12,dVar13,dVar14,in_f7,in_f8,
                       iVar8,(int)uVar23,1,(undefined4 *)0x0);
        }
      }
    }
  }
  *(float *)(iVar8 + 0x18) = (float)dVar21;
  local_d4 = (undefined1)((uint3)uVar6 >> 0x10);
  uStack_d3 = (undefined1)((uint3)uVar6 >> 8);
  uStack_d2 = (undefined1)uVar6;
  *(float *)(iVar8 + 0x1c) = (float)dVar20;
  *(float *)(iVar8 + 0xc) = (float)dVar17;
  *(float *)(iVar8 + 0x10) = (float)dVar16;
  *(undefined1 *)(iVar8 + 0x24) = local_d4;
  *(undefined1 *)(iVar8 + 0x25) = uStack_d3;
  *(undefined1 *)(iVar8 + 0x26) = uStack_d2;
  *(byte *)(iVar8 + 0x27) = bVar4;
  *(float *)(iVar8 + 0x34) = (float)dVar19;
  *(float *)(iVar8 + 0x38) = (float)dVar18;
  FUN_80255a54();
  return;
}



// ===== 800cbc94 FUN_800cbc94 =====

void FUN_800cbc94(undefined8 param_1,double param_2,double param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int param_9,ushort *param_10,undefined4 param_11,undefined4 param_12,
                 undefined4 param_13,undefined4 param_14,undefined4 param_15,undefined4 param_16,
                 undefined4 param_17)

{
  byte in_cr1;
  int local_78;
  ushort *local_74;
  undefined4 local_70;
  undefined4 local_6c;
  undefined4 local_68;
  undefined4 local_64;
  undefined4 local_60;
  undefined4 local_5c;
  undefined8 local_58;
  double local_50;
  double local_48;
  undefined8 local_40;
  undefined8 local_38;
  undefined8 local_30;
  undefined8 local_28;
  undefined8 local_20;
  char local_18 [4];
  undefined4 *local_14;
  int *local_10;
  
  if ((bool)(in_cr1 >> 1 & 1)) {
    local_58 = param_1;
    local_50 = param_2;
    local_48 = param_3;
    local_40 = param_4;
    local_38 = param_5;
    local_30 = param_6;
    local_28 = param_7;
    local_20 = param_8;
  }
  local_14 = &param_17;
  local_10 = &local_78;
  local_18[0] = '\x02';
  local_18[1] = '\0';
  local_18[2] = '\0';
  local_18[3] = '\0';
  local_78 = param_9;
  local_74 = param_10;
  local_70 = param_11;
  local_6c = param_12;
  local_68 = param_13;
  local_64 = param_14;
  local_60 = param_15;
  local_5c = param_16;
  FUN_800cbd20(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,param_10,
               local_18);
  return;
}



// ===== 800cbd20 FUN_800cbd20 =====

void FUN_800cbd20(undefined8 param_1,double param_2,double param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int param_9,ushort *param_10,char *param_11)

{
  int iVar1;
  byte bVar2;
  undefined4 uVar3;
  undefined8 uVar4;
  undefined1 local_28;
  undefined1 local_27;
  undefined1 local_26;
  undefined1 local_25;
  undefined1 local_24;
  undefined1 local_23;
  undefined1 local_22;
  undefined1 local_21;
  longlong local_20;
  
  FUN_8025e71c(param_9 + 0x890,0x400,param_10,param_11);
  uVar3 = (**(code **)(*(int *)(param_9 + 0x10a4) + 8))(param_9,param_9 + 0x890);
  FUN_800cd5c0(param_9,0);
  bVar2 = *(byte *)(param_9 + 0x52);
  if ((bVar2 & 1) != 0) {
    local_24 = *(undefined1 *)(param_9 + 0x2c);
    param_2 = (double)(*(float *)(param_9 + 0x60) * *(float *)(param_9 + 0x30));
    local_23 = *(undefined1 *)(param_9 + 0x2d);
    local_22 = *(undefined1 *)(param_9 + 0x2e);
    local_21 = *(undefined1 *)(param_9 + 0x2f);
    param_3 = (double)*(float *)(param_9 + 0x30);
    iVar1 = (int)(param_3 * (double)*(float *)(param_9 + 0x54));
    local_20 = (longlong)iVar1;
    FUN_800cb9a8((double)(*(float *)(param_9 + 0x5c) * *(float *)(param_9 + 0x30)),param_2,param_9,
                 uVar3,iVar1,&local_24);
  }
  if ((bVar2 & 2) != 0) {
    local_28 = *(undefined1 *)(param_9 + 0x28);
    param_2 = (double)FLOAT_80572f78;
    local_27 = *(undefined1 *)(param_9 + 0x29);
    local_26 = *(undefined1 *)(param_9 + 0x2a);
    local_25 = *(undefined1 *)(param_9 + 0x2b);
    param_3 = (double)*(float *)(param_9 + 0x30);
    iVar1 = (int)(param_3 * (double)*(float *)(param_9 + 0x58));
    local_20 = (longlong)iVar1;
    FUN_800cb9a8(param_2,param_2,param_9,uVar3,iVar1,&local_28);
  }
  uVar4 = FUN_800cd5c0(param_9,1);
  FUN_800cbe84(uVar4,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,uVar3,1,
               (undefined4 *)0x0);
  return;
}



// ===== 800cbe84 FUN_800cbe84 =====

/* WARNING: Removing unreachable block (ram,0x800cc114) */
/* WARNING: Removing unreachable block (ram,0x800cc10c) */
/* WARNING: Removing unreachable block (ram,0x800cc104) */
/* WARNING: Removing unreachable block (ram,0x800cc0fc) */
/* WARNING: Removing unreachable block (ram,0x800cbeac) */
/* WARNING: Removing unreachable block (ram,0x800cbea4) */
/* WARNING: Removing unreachable block (ram,0x800cbe9c) */
/* WARNING: Removing unreachable block (ram,0x800cbe94) */

void FUN_800cbe84(undefined8 param_1,undefined8 param_2,double param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 undefined4 param_9,undefined4 param_10,int param_11,undefined4 *param_12)

{
  char cVar1;
  bool bVar2;
  undefined4 *puVar3;
  int iVar4;
  ushort *puVar5;
  ushort *puVar6;
  double dVar7;
  double dVar8;
  double dVar9;
  double dVar10;
  double dVar11;
  double dVar12;
  undefined8 uVar13;
  
  uVar13 = FUN_80255a0c();
  puVar3 = (undefined4 *)((ulonglong)uVar13 >> 0x20);
  puVar6 = (ushort *)uVar13;
  uVar13 = FUN_800cd050((double)FLOAT_80572f78,(int)puVar3);
  dVar7 = (double)FUN_800cd330(uVar13,param_2,param_3,param_4,param_5,param_6,param_7,param_8,puVar3
                               ,puVar6,(float *)(puVar3 + 0x1a),(float *)(puVar3 + 0x1b),
                               (float *)0x0);
  dVar9 = (double)(float)puVar3[0xe];
  if (((double)FLOAT_80572f8c != dVar9) && (cVar1 = *(char *)((int)puVar3 + 0x51), cVar1 != '\0')) {
    param_3 = (double)(float)puVar3[4];
    if (cVar1 == '\x01') {
      dVar7 = (double)(float)(dVar9 - (double)(float)puVar3[0x1b]);
      param_3 = (double)(float)(dVar7 * (double)FLOAT_80572fa8 + param_3);
    }
    else if (cVar1 == '\x02') {
      param_3 = (double)(float)(param_3 + (double)(float)(dVar9 - (double)(float)puVar3[0x1b]));
    }
    puVar3[7] = (float)param_3;
  }
  iVar4 = FUN_800cb948(puVar3);
  dVar12 = (double)(float)puVar3[0xf];
  if (param_11 == 0) {
    puVar3[0xf] = FLOAT_80572f8c;
  }
  else {
    dVar7 = (double)FUN_80079d50(iVar4);
  }
  puVar3[0x19] = FLOAT_80572f78;
  dVar7 = (double)FUN_800cd238(dVar7,dVar9,param_3,param_4,param_5,param_6,param_7,param_8,
                               (int)puVar3,(int)puVar6);
  do {
    while( true ) {
      if (*puVar6 == 0) goto LAB_800cc0e8;
      if (*puVar6 == 10) break;
      bVar2 = false;
      iVar4 = FUN_800cd588((int)puVar3);
      if ((iVar4 != 0) && (iVar4 = FUN_800ccaf4(puVar3,(uint)*puVar6), iVar4 != 0)) {
        iVar4 = FUN_800ccf94();
        puVar5 = FUN_8025e8ec((int)puVar6,iVar4);
        if (puVar5 != (ushort *)0x0) {
          bVar2 = true;
        }
      }
      if (bVar2) {
        iVar4 = FUN_800cc2c4(dVar7,dVar9,param_3,param_4,param_5,param_6,param_7,param_8,puVar3,
                             puVar6,param_11);
        if (iVar4 == 0) goto LAB_800cc0e8;
        puVar6 = puVar6 + iVar4;
      }
      else {
        dVar7 = FUN_800cca68(dVar7,dVar9,param_3,param_4,param_5,param_6,param_7,param_8,puVar3,
                             *puVar6);
        dVar10 = (double)(float)puVar3[0x19];
        dVar8 = FUN_800cd52c((int)puVar3);
        if (dVar8 < (double)(float)(dVar7 + dVar10)) goto LAB_800cc0e8;
        dVar11 = (double)(float)puVar3[3];
        dVar10 = (double)(float)puVar3[6];
        dVar8 = FUN_800cd534((int)puVar3);
        if ((float)(dVar11 + dVar8) < (float)(dVar7 + dVar10)) {
          uVar13 = FUN_800cc9a4((int)puVar3);
          FUN_800cd238(uVar13,dVar9,param_3,param_4,param_5,param_6,param_7,param_8,(int)puVar3,
                       (int)puVar6);
          dVar9 = (double)(float)puVar3[0x11];
          param_3 = (double)(float)puVar3[7];
          if ((float)puVar3[0xe] + (float)puVar3[4] < (float)(param_3 + dVar9)) goto LAB_800cc0e8;
        }
        if (param_11 != 0) {
          FUN_800cc9cc(puVar3,*puVar6);
        }
        puVar3[6] = (float)(dVar7 + (double)(float)puVar3[6]);
        dVar7 = (double)FUN_800cc588(dVar7,(int)puVar3);
        puVar6 = puVar6 + 1;
      }
    }
    puVar6 = puVar6 + 1;
    uVar13 = FUN_800cc9a4((int)puVar3);
    FUN_800cd238(uVar13,dVar9,param_3,param_4,param_5,param_6,param_7,param_8,(int)puVar3,
                 (int)puVar6);
    dVar9 = (double)(float)puVar3[0x11];
    param_3 = (double)(float)puVar3[7];
    dVar7 = (double)(float)(param_3 + dVar9);
  } while (dVar7 <= (double)((float)puVar3[0xe] + (float)puVar3[4]));
LAB_800cc0e8:
  if (param_12 != (undefined4 *)0x0) {
    *param_12 = puVar3[0x19];
  }
  puVar3[0xf] = (float)dVar12;
  FUN_80255a58();
  return;
}



// ===== 800cc134 FUN_800cc134 =====

/* WARNING: Removing unreachable block (ram,0x800cc2a4) */
/* WARNING: Removing unreachable block (ram,0x800cc144) */

void FUN_800cc134(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 undefined4 param_9,undefined4 param_10,int param_11,float *param_12,float *param_13
                 ,float *param_14)

{
  float fVar1;
  undefined4 *puVar2;
  uint uVar3;
  int iVar4;
  undefined4 uVar5;
  short *psVar6;
  double dVar7;
  double dVar8;
  double dVar9;
  double dVar10;
  undefined8 uVar11;
  
  uVar11 = FUN_80255a04();
  puVar2 = (undefined4 *)((ulonglong)uVar11 >> 0x20);
  uVar3 = FUN_800ccac8((int)puVar2);
  fVar1 = FLOAT_80572f78;
  if (uVar3 == 0) {
    iVar4 = FUN_800cc578((int)puVar2);
    iVar4 = FUN_8025e7a4(iVar4);
    uVar5 = FUN_800cb968((int)puVar2);
    dVar7 = (double)FUN_800cb950(puVar2,uVar5);
    psVar6 = (short *)FUN_800cc578((int)puVar2);
    dVar8 = (double)FUN_800cc714(dVar7,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                                 puVar2,psVar6);
    uVar5 = FUN_800cb958((int)puVar2);
    dVar7 = (double)FUN_800cb950(puVar2,uVar5);
    dVar9 = FUN_800cc760(dVar7,param_2,param_3,param_4,param_5,param_6,param_7,param_8,puVar2,
                         (short *)uVar11,param_11);
    dVar7 = DOUBLE_80572f98;
    if (dVar9 < dVar8) {
      dVar7 = (double)CONCAT44(0x43300000,iVar4) - DOUBLE_80572f98;
      *param_13 = -(float)(dVar8 - dVar9) * FLOAT_80572fa8;
      *param_14 = (float)(dVar8 / (double)(float)dVar7);
    }
    else {
      dVar10 = (double)FLOAT_80572fac;
      fVar1 = (float)(dVar9 - dVar8) * FLOAT_80572fa8;
      *param_13 = fVar1;
      *param_14 = -(float)(dVar10 * (double)fVar1 - dVar9) /
                  (float)((double)CONCAT44(0x43300000,iVar4) - dVar7);
    }
    dVar8 = (double)(*param_13 + (float)puVar2[6]);
    dVar7 = FUN_800cd058((int)puVar2);
    if (dVar7 <= dVar8) {
      *param_12 = FLOAT_80572f78;
    }
    else {
      *param_13 = *param_13 + (float)(dVar7 - dVar8);
      *param_12 = *param_12 + (float)(dVar7 - dVar8);
    }
  }
  else {
    *param_12 = FLOAT_80572f78;
    *param_13 = fVar1;
  }
  FUN_80255a50();
  return;
}



// ===== 800cc2c4 FUN_800cc2c4 =====

/* WARNING: Removing unreachable block (ram,0x800cc500) */
/* WARNING: Removing unreachable block (ram,0x800cc4f8) */
/* WARNING: Removing unreachable block (ram,0x800cc4f0) */
/* WARNING: Removing unreachable block (ram,0x800cc2e4) */
/* WARNING: Removing unreachable block (ram,0x800cc2dc) */
/* WARNING: Removing unreachable block (ram,0x800cc2d4) */

int FUN_800cc2c4(undefined8 param_1,undefined8 param_2,double param_3,undefined8 param_4,
                undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                undefined4 *param_9,ushort *param_10,int param_11)

{
  int iVar1;
  undefined8 uVar2;
  double dVar3;
  double dVar4;
  double dVar5;
  double dVar6;
  double dVar7;
  float local_88;
  float local_84;
  float local_80;
  int local_7c;
  int local_78;
  short *local_74;
  int aiStack_70 [13];
  
  uVar2 = FUN_800cc61c((int)param_9,aiStack_70);
  iVar1 = FUN_800ccb48(param_9,param_10,(int *)&local_74,&local_78,&local_7c);
  if (iVar1 == 0) {
    iVar1 = 1;
  }
  else {
    FUN_800cc134(uVar2,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,local_74,
                 local_78,&local_80,&local_84,&local_88);
    dVar5 = (double)local_88;
    FUN_800cc7e0((double)local_84,dVar5,param_3,param_4,param_5,param_6,param_7,param_8,param_9,
                 local_78,param_11);
    dVar3 = (double)(float)param_9[6];
    param_9[6] = (float)((double)local_80 + dVar3);
    do {
      while( true ) {
        if (local_78 == 0) {
          FUN_800cc6a0((int)param_9,aiStack_70);
          return local_7c;
        }
        if (*local_74 == 10) break;
        dVar3 = FUN_800cca68(dVar3,dVar5,param_3,param_4,param_5,param_6,param_7,param_8,param_9,
                             *local_74);
        dVar6 = (double)(float)param_9[0x19];
        dVar4 = FUN_800cd52c((int)param_9);
        if (dVar4 < (double)(float)(dVar3 + dVar6)) {
          FUN_800cc6a0((int)param_9,aiStack_70);
          return 0;
        }
        dVar7 = (double)(float)param_9[3];
        dVar6 = (double)(float)param_9[6];
        dVar4 = FUN_800cd534((int)param_9);
        if ((float)(dVar7 + dVar4) < (float)(dVar3 + dVar6)) {
          uVar2 = FUN_800cc9a4((int)param_9);
          FUN_800cd238(uVar2,dVar5,param_3,param_4,param_5,param_6,param_7,param_8,(int)param_9,
                       (int)local_74);
          dVar5 = (double)(float)param_9[0x11];
          param_3 = (double)(float)param_9[7];
          if ((float)param_9[0xe] + (float)param_9[4] < (float)(param_3 + dVar5)) {
            FUN_800cc6a0((int)param_9,aiStack_70);
            return 0;
          }
        }
        if (param_11 == 0) {
          param_9[6] = (float)(dVar3 + (double)(float)param_9[6]);
        }
        else {
          FUN_800cc9cc(param_9,*local_74);
          param_9[6] = (float)(dVar3 + (double)(float)param_9[6]);
        }
        dVar3 = (double)FUN_800cc588((double)(float)(dVar3 + (double)local_80),(int)param_9);
        local_74 = local_74 + 1;
        local_78 = local_78 + -1;
      }
      local_74 = local_74 + 1;
      uVar2 = FUN_800cc9a4((int)param_9);
      FUN_800cd238(uVar2,dVar5,param_3,param_4,param_5,param_6,param_7,param_8,(int)param_9,
                   (int)local_74);
      dVar5 = (double)(float)param_9[0x11];
      param_3 = (double)(float)param_9[7];
      dVar3 = (double)(float)(param_3 + dVar5);
    } while (dVar3 <= (double)((float)param_9[0xe] + (float)param_9[4]));
    FUN_800cc6a0((int)param_9,aiStack_70);
    iVar1 = 0;
  }
  return iVar1;
}



// ===== 800cc524 FUN_800cc524 =====

void FUN_800cc524(double param_1,double param_2,double param_3,double param_4,int param_5)

{
  *(float *)(param_5 + 0xc) = (float)param_1;
  *(float *)(param_5 + 0x10) = (float)param_2;
  *(float *)(param_5 + 0x18) = (float)param_1;
  *(float *)(param_5 + 0x1c) = (float)param_2;
  *(float *)(param_5 + 0x34) = (float)param_3;
  *(float *)(param_5 + 0x38) = (float)param_4;
  return;
}



// ===== 800cc540 FUN_800cc540 =====

void FUN_800cc540(int param_1,int param_2)

{
  int iVar1;
  
  iVar1 = FUN_800cc578(param_1);
  FUN_8025e7dc(iVar1,param_2,0xf);
  return;
}



// ===== 800cc578 FUN_800cc578 =====

int FUN_800cc578(int param_1)

{
  return param_1 + 0x70;
}



// ===== 800cc580 FUN_800cc580 =====

void FUN_800cc580(int param_1)

{
  FUN_800cc540(param_1,-0x7fa8f8a8);
  return;
}



// ===== 800cc588 FUN_800cc588 =====

void FUN_800cc588(double param_1,int param_2)

{
  *(float *)(param_2 + 100) = (float)(param_1 + (double)*(float *)(param_2 + 100));
  return;
}



// ===== 800cc598 FUN_800cc598 =====

/* WARNING: Removing unreachable block (ram,0x800cc5dc) */
/* WARNING: Removing unreachable block (ram,0x800cc5d4) */
/* WARNING: Removing unreachable block (ram,0x800cc5b0) */
/* WARNING: Removing unreachable block (ram,0x800cc5a8) */

double FUN_800cc598(int param_1)

{
  int iVar1;
  double dVar2;
  double dVar3;
  double dVar4;
  
  dVar4 = (double)*(float *)(param_1 + 0x48);
  dVar3 = (double)*(float *)(param_1 + 0x30);
  iVar1 = FUN_800cb968(param_1);
  dVar2 = FUN_80079d28(iVar1);
  return (double)((float)(dVar3 / (double)FLOAT_80572f80) * (float)(dVar2 * dVar4));
}



// ===== 800cc5f4 FUN_800cc5f4 =====

double FUN_800cc5f4(int param_1)

{
  return (double)((*(float *)(param_1 + 0x1c) + *(float *)(param_1 + 0x44)) -
                 *(float *)(param_1 + 0x30));
}



// ===== 800cc60c FUN_800cc60c =====

double FUN_800cc60c(int param_1)

{
  return (double)(*(float *)(param_1 + 0x30) / FLOAT_80572f80);
}



// ===== 800cc61c FUN_800cc61c =====

void FUN_800cc61c(int param_1,int *param_2)

{
  undefined1 uVar1;
  undefined1 uVar2;
  undefined1 uVar3;
  int iVar4;
  
  iVar4 = FUN_802558e4((double)*(float *)(param_1 + 0x30));
  *param_2 = iVar4;
  uVar1 = *(undefined1 *)(param_1 + 0x25);
  uVar2 = *(undefined1 *)(param_1 + 0x26);
  uVar3 = *(undefined1 *)(param_1 + 0x27);
  *(undefined1 *)(param_2 + 1) = *(undefined1 *)(param_1 + 0x24);
  *(undefined1 *)((int)param_2 + 5) = uVar1;
  *(undefined1 *)((int)param_2 + 6) = uVar2;
  *(undefined1 *)((int)param_2 + 7) = uVar3;
  iVar4 = FUN_800cc578(param_1);
  FUN_8025e7c0((int)(param_2 + 2),iVar4);
  return;
}



// ===== 800cc6a0 FUN_800cc6a0 =====

void FUN_800cc6a0(int param_1,undefined4 *param_2)

{
  undefined1 uVar1;
  undefined1 uVar2;
  undefined1 uVar3;
  
  *(float *)(param_1 + 0x30) = (float)((double)CONCAT44(0x43300000,*param_2) - DOUBLE_80572f98);
  uVar1 = *(undefined1 *)((int)param_2 + 5);
  uVar2 = *(undefined1 *)((int)param_2 + 6);
  uVar3 = *(undefined1 *)((int)param_2 + 7);
  *(undefined1 *)(param_1 + 0x24) = *(undefined1 *)(param_2 + 1);
  *(undefined1 *)(param_1 + 0x25) = uVar1;
  *(undefined1 *)(param_1 + 0x26) = uVar2;
  *(undefined1 *)(param_1 + 0x27) = uVar3;
  FUN_800cc540(param_1,(int)(param_2 + 2));
  return;
}



// ===== 800cc714 FUN_800cc714 =====

void FUN_800cc714(double param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 undefined4 *param_9,short *param_10)

{
  int iVar1;
  
  iVar1 = FUN_8025e7a4((int)param_10);
  FUN_800cc760(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,param_10,
               iVar1);
  return;
}



// ===== 800cc760 FUN_800cc760 =====

/* WARNING: Removing unreachable block (ram,0x800cc7bc) */
/* WARNING: Removing unreachable block (ram,0x800cc770) */

double FUN_800cc760(double param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                   undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                   undefined4 *param_9,short *param_10,int param_11)

{
  float fVar1;
  double dVar2;
  
  fVar1 = FLOAT_80572f78;
  while( true ) {
    dVar2 = (double)fVar1;
    if ((*param_10 == 0) || (param_11 == 0)) break;
    param_1 = FUN_800cca68(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,
                           *param_10);
    fVar1 = (float)(dVar2 + param_1);
    param_11 = param_11 + -1;
  }
  return dVar2;
}



// ===== 800cc7e0 FUN_800cc7e0 =====

/* WARNING: Removing unreachable block (ram,0x800cc97c) */
/* WARNING: Removing unreachable block (ram,0x800cc974) */
/* WARNING: Removing unreachable block (ram,0x800cc96c) */
/* WARNING: Removing unreachable block (ram,0x800cc964) */
/* WARNING: Removing unreachable block (ram,0x800cc808) */
/* WARNING: Removing unreachable block (ram,0x800cc800) */
/* WARNING: Removing unreachable block (ram,0x800cc7f8) */
/* WARNING: Removing unreachable block (ram,0x800cc7f0) */

void FUN_800cc7e0(double param_1,double param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 undefined4 *param_9,undefined4 param_10,int param_11)

{
  short *psVar1;
  int iVar2;
  undefined4 uVar3;
  double dVar4;
  double dVar5;
  double dVar6;
  double dVar7;
  undefined1 local_68;
  undefined1 local_67;
  undefined1 local_66;
  undefined1 local_65;
  float local_64;
  float local_60;
  undefined4 local_5c;
  
  dVar6 = param_2;
  psVar1 = (short *)FUN_800cc578((int)param_9);
  if ((*psVar1 != 0) && (iVar2 = FUN_800cd5a8((int)param_9), iVar2 != 0)) {
    uVar3 = FUN_800cb968((int)param_9);
    FUN_800cb950(param_9,uVar3);
    local_64 = (float)param_9[6];
    local_60 = (float)param_9[7];
    local_5c = param_9[8];
    iVar2 = FUN_800cb948(param_9);
    psVar1 = (short *)FUN_800cc578((int)param_9);
    dVar4 = FUN_800cc598((int)param_9);
    dVar7 = (double)(float)(param_1 + (double)(float)param_9[0x19]);
    dVar5 = FUN_800cc5f4((int)param_9);
    local_60 = (float)(dVar5 - dVar4);
    local_64 = (float)((double)local_64 + param_1);
    for (; *psVar1 != 0; psVar1 = psVar1 + 1) {
      if (param_11 != 0) {
        local_68 = *(undefined1 *)(param_9 + 9);
        local_67 = *(undefined1 *)((int)param_9 + 0x25);
        local_66 = *(undefined1 *)((int)param_9 + 0x26);
        local_65 = *(undefined1 *)((int)param_9 + 0x27);
        FUN_8007972c(dVar4,param_2,param_3,param_4,param_5,param_6,param_7,param_8,iVar2,&local_64,
                     &local_68,*psVar1);
      }
      dVar7 = (double)(float)(dVar7 + dVar6);
      local_64 = (float)((double)local_64 + dVar6);
      if ((param_11 != 0) && (dVar5 = FUN_800cd52c((int)param_9), dVar5 < dVar7)) break;
    }
    FUN_800cc580((int)param_9);
    uVar3 = FUN_800cb958((int)param_9);
    FUN_800cb950(param_9,uVar3);
    FUN_800cd050((double)local_64,(int)param_9);
  }
  return;
}



// ===== 800cc9a4 FUN_800cc9a4 =====

void FUN_800cc9a4(int param_1)

{
  double dVar1;
  
  *(undefined4 *)(param_1 + 0x18) = *(undefined4 *)(param_1 + 0xc);
  dVar1 = (double)FLOAT_80572f78;
  *(float *)(param_1 + 0x1c) =
       *(float *)(param_1 + 0x40) + *(float *)(param_1 + 0x1c) + *(float *)(param_1 + 0x44);
  FUN_800cd050(dVar1,param_1);
  return;
}



// ===== 800cc9cc FUN_800cc9cc =====

/* WARNING: Removing unreachable block (ram,0x800cca4c) */
/* WARNING: Removing unreachable block (ram,0x800cc9dc) */

void FUN_800cc9cc(undefined4 *param_1,undefined2 param_2)

{
  int iVar1;
  double dVar2;
  double dVar3;
  undefined8 in_f4;
  undefined8 in_f5;
  undefined8 in_f6;
  undefined8 in_f7;
  undefined8 in_f8;
  double dVar4;
  undefined1 local_28;
  undefined1 local_27;
  undefined1 local_26;
  undefined1 local_25;
  float local_24;
  float local_20;
  undefined4 local_1c;
  
  dVar2 = (double)(float)param_1[0xc];
  local_1c = param_1[8];
  local_24 = (float)param_1[6];
  dVar3 = (double)local_24;
  local_20 = (float)((double)((float)param_1[7] + (float)param_1[0x11]) - dVar2);
  local_28 = *(undefined1 *)(param_1 + 9);
  local_27 = *(undefined1 *)((int)param_1 + 0x25);
  local_26 = *(undefined1 *)((int)param_1 + 0x26);
  local_25 = *(undefined1 *)((int)param_1 + 0x27);
  dVar4 = (double)(float)param_1[0xc];
  iVar1 = FUN_800cb948(param_1);
  FUN_8007972c(dVar4,dVar2,dVar3,in_f4,in_f5,in_f6,in_f7,in_f8,iVar1,&local_24,&local_28,param_2);
  return;
}



// ===== 800cca68 FUN_800cca68 =====

/* WARNING: Removing unreachable block (ram,0x800ccaa8) */
/* WARNING: Removing unreachable block (ram,0x800cca78) */

double FUN_800cca68(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                   undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                   undefined4 *param_9,undefined2 param_10)

{
  undefined4 *puVar1;
  double dVar2;
  double dVar3;
  
  dVar2 = FUN_800cc60c((int)param_9);
  dVar3 = dVar2;
  puVar1 = (undefined4 *)FUN_800cb948(param_9);
  dVar2 = (double)FUN_80079cd4(dVar2,param_2,param_3,param_4,param_5,param_6,param_7,param_8,puVar1,
                               param_10);
  return (double)(float)(dVar2 * dVar3);
}



// ===== 800ccac8 FUN_800ccac8 =====

uint FUN_800ccac8(int param_1)

{
  uint uVar1;
  ushort *puVar2;
  
  puVar2 = (ushort *)FUN_800cc578(param_1);
  uVar1 = countLeadingZeros((uint)*puVar2);
  return uVar1 >> 5;
}



// ===== 800ccaf4 FUN_800ccaf4 =====

undefined4 FUN_800ccaf4(undefined4 param_1,uint param_2)

{
  ushort *puVar1;
  
  puVar1 = (ushort *)FUN_800ccf88();
  while( true ) {
    if (*puVar1 == 0) {
      return 0;
    }
    if (param_2 == *puVar1) break;
    puVar1 = puVar1 + 1;
  }
  return 1;
}



// ===== 800ccb48 FUN_800ccb48 =====

undefined4 FUN_800ccb48(undefined4 *param_1,ushort *param_2,int *param_3,int *param_4,int *param_5)

{
  int iVar1;
  undefined4 uVar2;
  ushort *puVar3;
  ushort *puVar4;
  ushort *puVar5;
  ushort *puVar6;
  ushort *puVar7;
  
  iVar1 = FUN_800ccaf4(param_1,(uint)*param_2);
  if (iVar1 == 0) {
    uVar2 = 0;
  }
  else {
    puVar7 = param_2 + 1;
    iVar1 = FUN_800ccfac();
    puVar3 = FUN_8025e8ec((int)puVar7,iVar1);
    iVar1 = FUN_800ccf94();
    puVar4 = FUN_8025e8ec((int)puVar7,iVar1);
    iVar1 = FUN_800ccf88();
    puVar5 = FUN_8025e8ec((int)puVar7,iVar1);
    *param_5 = 1;
    *param_4 = 1;
    *param_3 = (int)param_2;
    if (puVar4 == (ushort *)0x0) {
      uVar2 = 0;
    }
    else if ((puVar5 == (ushort *)0x0) || (puVar4 <= puVar5)) {
      if ((puVar3 == (ushort *)0x0) || (puVar4 < puVar3)) {
        uVar2 = 0;
      }
      else {
        iVar1 = FUN_800cb948(param_1);
        puVar5 = (ushort *)FUN_80079df8(iVar1);
        while( true ) {
          if ((puVar7 == (ushort *)0x0) || (*puVar7 == 0)) goto LAB_800ccce4;
          iVar1 = FUN_800ccfa0();
          puVar6 = FUN_8025e8ec((int)puVar7,iVar1);
          if ((puVar6 == (ushort *)0x0) || (puVar3 < puVar6)) break;
          iVar1 = ((int)puVar6 - (int)puVar7) / 2;
          FUN_8025e7dc((int)puVar5,(int)puVar7,iVar1);
          puVar5[iVar1] = 0;
          puVar7 = puVar6 + 1;
          FUN_800ccecc((int)param_1,puVar5);
        }
        iVar1 = ((int)puVar3 - (int)puVar7) / 2;
        FUN_8025e7dc((int)puVar5,(int)puVar7,iVar1);
        puVar5[iVar1] = 0;
        FUN_800ccecc((int)param_1,puVar5);
LAB_800ccce4:
        *param_3 = (int)(puVar3 + 1);
        *param_4 = ((int)puVar4 - (int)(puVar3 + 1)) / 2;
        uVar2 = 1;
        *param_5 = ((int)puVar4 - (int)param_2) / 2 + 1;
      }
    }
    else {
      uVar2 = 0;
    }
  }
  return uVar2;
}



// ===== 800ccd30 FUN_800ccd30 =====

int FUN_800ccd30(undefined4 param_1,uint param_2)

{
  if ((0x2f < (int)param_2) && ((int)param_2 < 0x3a)) {
    return param_2 - 0x30;
  }
  if ((param_2 < 0xff10) || (0xff19 < param_2)) {
    return -1;
  }
  return param_2 - 0xff10;
}



// ===== 800ccd6c FUN_800ccd6c =====

undefined4 FUN_800ccd6c(undefined4 param_1,ushort *param_2,float *param_3)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  
  if (*param_2 == 0) {
    uVar1 = 0;
  }
  else {
    iVar3 = 0;
    for (; *param_2 != 0; param_2 = param_2 + 1) {
      iVar2 = FUN_800ccd30(param_1,(uint)*param_2);
      if (iVar2 < 0) {
        return 0;
      }
      iVar3 = iVar3 * 10 + iVar2;
    }
    uVar1 = 1;
    *param_3 = (float)((double)CONCAT44(0x43300000,iVar3) - DOUBLE_80572f98);
  }
  return uVar1;
}



// ===== 800cce20 FUN_800cce20 =====

undefined4 FUN_800cce20(undefined4 param_1,int param_2,uint param_3)

{
  int iVar1;
  int iVar2;
  undefined **ppuVar3;
  
  ppuVar3 = &PTR_u_black_803556f0;
  iVar2 = 0;
  while( true ) {
    if (*ppuVar3 == (undefined *)0x0) {
      return 0;
    }
    iVar1 = FUN_8025e84c((int)*ppuVar3,param_2);
    if (iVar1 == 0) break;
    ppuVar3 = ppuVar3 + 1;
    iVar2 = iVar2 + 1;
  }
  FUN_80004338(param_3,(uint)(&DAT_80355778 + ((iVar2 - (iVar2 >> 0x1f)) * 2 & 0xfffffffc)),4);
  return 1;
}



// ===== 800ccecc FUN_800ccecc =====

void FUN_800ccecc(int param_1,ushort *param_2)

{
  float fVar1;
  int iVar2;
  undefined1 local_18;
  undefined1 local_17;
  undefined1 local_16;
  undefined1 local_15;
  
  iVar2 = FUN_800ccd6c(param_1,param_2,(float *)(param_1 + 0x30));
  if (iVar2 == 0) {
    iVar2 = FUN_800cce20(param_1,(int)param_2,(uint)&local_18);
    if (iVar2 == 0) {
      FUN_800cc540(param_1,(int)param_2);
    }
    else {
      iVar2 = FUN_800cd5b8(param_1);
      if (iVar2 != 0) {
        *(undefined1 *)(param_1 + 0x24) = local_18;
        *(undefined1 *)(param_1 + 0x25) = local_17;
        *(undefined1 *)(param_1 + 0x26) = local_16;
        *(undefined1 *)(param_1 + 0x27) = local_15;
      }
    }
  }
  else {
    fVar1 = *(float *)(param_1 + 0x30);
    if (fVar1 <= *(float *)(param_1 + 0x44)) {
      fVar1 = *(float *)(param_1 + 0x44);
    }
    *(float *)(param_1 + 0x44) = fVar1;
  }
  return;
}



// ===== 800ccf88 FUN_800ccf88 =====

int FUN_800ccf88(void)

{
  return -0x7fa8f89c;
}



// ===== 800ccf94 FUN_800ccf94 =====

int FUN_800ccf94(void)

{
  return -0x7fa8f898;
}



// ===== 800ccfa0 FUN_800ccfa0 =====

int FUN_800ccfa0(void)

{
  return -0x7fa8f894;
}



// ===== 800ccfac FUN_800ccfac =====

int FUN_800ccfac(void)

{
  return -0x7fa8f890;
}



// ===== 800ccfb8 FUN_800ccfb8 =====

void FUN_800ccfb8(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int param_9,undefined4 param_10,float *param_11)

{
  undefined4 uVar1;
  undefined8 extraout_f1;
  
  uVar1 = (**(code **)(*(int *)(param_9 + 0x10a4) + 8))();
  FUN_800cd330(extraout_f1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,uVar1,
               (float *)0x0,(float *)0x0,param_11);
  return;
}



// ===== 800cd014 FUN_800cd014 =====

void FUN_800cd014(int param_1,undefined1 param_2,undefined1 param_3,undefined1 param_4,
                 undefined1 param_5)

{
  *(undefined1 *)(param_1 + 0x24) = param_2;
  *(undefined1 *)(param_1 + 0x25) = param_3;
  *(undefined1 *)(param_1 + 0x26) = param_4;
  *(undefined1 *)(param_1 + 0x27) = param_5;
  return;
}



// ===== 800cd028 FUN_800cd028 =====

void FUN_800cd028(int param_1,undefined1 param_2,undefined1 param_3,undefined1 param_4,
                 undefined1 param_5)

{
  *(undefined1 *)(param_1 + 0x2c) = param_2;
  *(undefined1 *)(param_1 + 0x2d) = param_3;
  *(undefined1 *)(param_1 + 0x2e) = param_4;
  *(undefined1 *)(param_1 + 0x2f) = param_5;
  return;
}



// ===== 800cd03c FUN_800cd03c =====

void FUN_800cd03c(int param_1,undefined1 param_2,undefined1 param_3,undefined1 param_4,
                 undefined1 param_5)

{
  *(undefined1 *)(param_1 + 0x28) = param_2;
  *(undefined1 *)(param_1 + 0x29) = param_3;
  *(undefined1 *)(param_1 + 0x2a) = param_4;
  *(undefined1 *)(param_1 + 0x2b) = param_5;
  return;
}



// ===== 800cd050 FUN_800cd050 =====

void FUN_800cd050(double param_1,int param_2)

{
  *(float *)(param_2 + 0x4c) = (float)param_1;
  return;
}



// ===== 800cd058 FUN_800cd058 =====

double FUN_800cd058(int param_1)

{
  return (double)*(float *)(param_1 + 0x4c);
}



// ===== 800cd060 FUN_800cd060 =====

/* WARNING: Removing unreachable block (ram,0x800cd218) */
/* WARNING: Removing unreachable block (ram,0x800cd210) */
/* WARNING: Removing unreachable block (ram,0x800cd078) */
/* WARNING: Removing unreachable block (ram,0x800cd070) */

void FUN_800cd060(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 undefined4 param_9,undefined4 param_10,uint param_11,float *param_12,
                 float *param_13)

{
  bool bVar1;
  undefined4 *puVar2;
  int iVar3;
  ushort *puVar4;
  uint uVar5;
  ushort *puVar6;
  uint uVar7;
  double extraout_f1;
  double dVar8;
  double dVar9;
  double in_f30;
  double dVar10;
  double in_f31;
  double in_ps30_1;
  double in_ps31_1;
  undefined8 uVar11;
  int local_88;
  uint local_84;
  int local_80;
  float local_7c;
  float local_78 [2];
  int aiStack_70 [22];
  float local_18;
  float fStack_14;
  float local_8;
  float fStack_4;
  
  local_8 = (float)in_f31;
  fStack_4 = (float)in_ps31_1;
  local_18 = (float)in_f30;
  fStack_14 = (float)in_ps30_1;
  uVar11 = FUN_80255a04();
  puVar2 = (undefined4 *)((ulonglong)uVar11 >> 0x20);
  puVar6 = (ushort *)uVar11;
  dVar8 = extraout_f1;
  FUN_800cb948(puVar2);
  local_78[0] = FLOAT_80572f78;
  local_7c = FLOAT_80572f78;
  if (param_12 != (float *)0x0) {
    local_78[0] = *param_12;
  }
  if (param_13 != (float *)0x0) {
    local_7c = *param_13;
  }
  uVar7 = 0;
  while (((uVar7 < param_11 && (uVar5 = (uint)*puVar6, uVar5 != 0)) && (uVar5 != 10))) {
    bVar1 = false;
    iVar3 = FUN_800ccaf4(puVar2,uVar5);
    if (iVar3 != 0) {
      iVar3 = FUN_800ccf94();
      puVar4 = FUN_8025e8ec((int)puVar6,iVar3);
      if (puVar4 != (ushort *)0x0) {
        bVar1 = true;
      }
    }
    if (bVar1) {
      dVar8 = (double)FUN_800cc61c((int)puVar2,aiStack_70);
      iVar3 = FUN_800ccb48(puVar2,puVar6,&local_80,(int *)&local_84,&local_88);
      if (iVar3 == 0) {
        puVar6 = puVar6 + 1;
      }
      else {
        FUN_800cd060(dVar8,param_2,param_3,param_4,param_5,param_6,param_7,param_8,puVar2,local_80,
                     local_84,local_78,&local_7c);
        if (local_7c <= (float)puVar2[0xc]) {
          local_7c = (float)puVar2[0xc];
        }
        dVar8 = (double)FUN_800cc6a0((int)puVar2,aiStack_70);
        uVar7 = uVar7 + local_88;
        puVar6 = puVar6 + local_88;
      }
    }
    else {
      dVar9 = FUN_800cca68(dVar8,param_2,param_3,param_4,param_5,param_6,param_7,param_8,puVar2,
                           *puVar6);
      dVar10 = (double)(float)puVar2[3];
      dVar8 = FUN_800cd534((int)puVar2);
      dVar8 = (double)(float)(dVar10 + dVar8);
      if (dVar8 < (double)(float)((double)local_78[0] + dVar9)) break;
      puVar6 = puVar6 + 1;
      uVar7 = uVar7 + 1;
      local_78[0] = (float)((double)local_78[0] + dVar9);
    }
  }
  if (param_12 != (float *)0x0) {
    *param_12 = local_78[0];
  }
  if (param_13 != (float *)0x0) {
    *param_13 = local_7c;
  }
  FUN_80255a50();
  return;
}



// ===== 800cd238 FUN_800cd238 =====

/* WARNING: Removing unreachable block (ram,0x800cd310) */
/* WARNING: Removing unreachable block (ram,0x800cd248) */

void FUN_800cd238(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int param_9,int param_10)

{
  float fVar1;
  char cVar2;
  uint uVar3;
  double dVar4;
  double dVar5;
  float local_28;
  float local_24 [3];
  
  local_24[0] = *(float *)(param_9 + 0x30);
  dVar4 = (double)local_24[0];
  local_28 = FLOAT_80572f78;
  uVar3 = FUN_8025e7a4(param_10);
  FUN_800cd060(dVar4,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,param_10,uVar3,
               &local_28,local_24);
  cVar2 = *(char *)(param_9 + 0x50);
  *(float *)(param_9 + 0x44) = local_24[0];
  if ((cVar2 != '\0') && (FLOAT_80572f8c != *(float *)(param_9 + 0x34))) {
    if (cVar2 == '\x01') {
      dVar5 = (double)*(float *)(param_9 + 0xc);
      dVar4 = FUN_800cd534(param_9);
      fVar1 = (float)((double)(float)((double)*(float *)(param_9 + 0x68) - (double)local_28) *
                      (double)FLOAT_80572fa8 +
                     (double)(float)((double)(float)(dVar4 - (double)*(float *)(param_9 + 0x68)) *
                                     (double)FLOAT_80572fa8 + dVar5));
    }
    else {
      fVar1 = FLOAT_80572f8c;
      if (cVar2 == '\x02') {
        dVar5 = (double)*(float *)(param_9 + 0xc);
        dVar4 = FUN_800cd534(param_9);
        fVar1 = (float)(dVar5 + (double)((float)(dVar4 - (double)local_28) - FLOAT_80573008));
      }
    }
    *(float *)(param_9 + 0x18) = fVar1;
  }
  return;
}



// ===== 800cd330 FUN_800cd330 =====

/* WARNING: Removing unreachable block (ram,0x800cd4a4) */
/* WARNING: Removing unreachable block (ram,0x800cd49c) */
/* WARNING: Removing unreachable block (ram,0x800cd494) */
/* WARNING: Removing unreachable block (ram,0x800cd48c) */
/* WARNING: Removing unreachable block (ram,0x800cd358) */
/* WARNING: Removing unreachable block (ram,0x800cd350) */
/* WARNING: Removing unreachable block (ram,0x800cd348) */
/* WARNING: Removing unreachable block (ram,0x800cd340) */

void FUN_800cd330(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 undefined4 param_9,undefined4 param_10,float *param_11,float *param_12,
                 float *param_13)

{
  short sVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  short *psVar5;
  double extraout_f1;
  double extraout_f1_00;
  double dVar6;
  double in_f28;
  double in_f29;
  double dVar7;
  double in_f30;
  double dVar8;
  double dVar9;
  double in_f31;
  double dVar10;
  double in_ps28_1;
  double in_ps29_1;
  double in_ps30_1;
  double in_ps31_1;
  undefined8 uVar11;
  float local_68;
  float local_64 [11];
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
  uVar11 = FUN_80255a0c();
  iVar2 = (int)((ulonglong)uVar11 >> 0x20);
  psVar5 = (short *)uVar11;
  dVar8 = (double)FLOAT_80572f78;
  dVar6 = extraout_f1;
  dVar7 = dVar8;
  dVar9 = dVar8;
  dVar10 = dVar8;
  while (*psVar5 != 0) {
    local_64[0] = (float)dVar10;
    local_68 = *(float *)(iVar2 + 0x30);
    iVar3 = FUN_800cd060(dVar6,param_2,param_3,param_4,param_5,param_6,param_7,param_8,iVar2,psVar5,
                         0xffffffff,local_64,&local_68);
    psVar5 = psVar5 + iVar3;
    sVar1 = 0;
    dVar6 = extraout_f1_00;
    if (*psVar5 != 0) {
      while( true ) {
        psVar5 = psVar5 + 1;
        sVar1 = *psVar5;
        if (sVar1 != 10) break;
        dVar6 = (double)*(float *)(iVar2 + 0x40);
        dVar7 = (double)(float)(dVar7 + (double)(float)(dVar6 + (double)*(float *)(iVar2 + 0x30)));
      }
    }
    if (dVar9 <= (double)local_64[0]) {
      dVar9 = (double)local_64[0];
    }
    dVar7 = (double)(float)(dVar7 + (double)local_68);
    if (sVar1 != 0) {
      dVar7 = (double)(float)(dVar7 + (double)*(float *)(iVar2 + 0x40));
    }
    dVar8 = (double)(float)(dVar8 + (double)local_64[0]);
  }
  if (param_13 != (float *)0x0) {
    *param_13 = (float)dVar8;
    uVar4 = FUN_800cd5c8();
    if (uVar4 != 0) {
      *param_13 = *param_13 * FLOAT_8057300c;
    }
  }
  if (param_11 != (float *)0x0) {
    *param_11 = (float)dVar9;
    uVar4 = FUN_800cd5c8();
    if (uVar4 != 0) {
      *param_11 = *param_11 * FLOAT_8057300c;
    }
  }
  if (param_12 != (float *)0x0) {
    *param_12 = (float)dVar7;
  }
  FUN_80255a58();
  return;
}



// ===== 800cd4c4 FUN_800cd4c4 =====

void FUN_800cd4c4(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int param_9,undefined4 param_10,float *param_11,float *param_12)

{
  undefined4 uVar1;
  undefined8 extraout_f1;
  
  uVar1 = (**(code **)(*(int *)(param_9 + 0x10a4) + 8))();
  FUN_800cd330(extraout_f1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,uVar1,
               param_11,param_12,(float *)0x0);
  return;
}



// ===== 800cd52c FUN_800cd52c =====

double FUN_800cd52c(int param_1)

{
  return (double)*(float *)(param_1 + 0x3c);
}



// ===== 800cd534 FUN_800cd534 =====

double FUN_800cd534(int param_1)

{
  float fVar1;
  uint uVar2;
  
  uVar2 = FUN_800cd5c8();
  if (uVar2 == 0) {
    fVar1 = *(float *)(param_1 + 0x34);
  }
  else {
    fVar1 = (float)(DOUBLE_80573010 * (double)*(float *)(param_1 + 0x34)) + FLOAT_80572f90;
  }
  return (double)fVar1;
}



// ===== 800cd588 FUN_800cd588 =====

undefined4 FUN_800cd588(int param_1)

{
  return *(undefined4 *)(param_1 + 0x1090);
}



// ===== 800cd590 FUN_800cd590 =====

void FUN_800cd590(int param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 + 0x1090) = param_2;
  return;
}



// ===== 800cd598 FUN_800cd598 =====

undefined4 FUN_800cd598(int param_1)

{
  return *(undefined4 *)(param_1 + 0x1094);
}



// ===== 800cd5a0 FUN_800cd5a0 =====

void FUN_800cd5a0(int param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 + 0x1094) = param_2;
  return;
}



// ===== 800cd5a8 FUN_800cd5a8 =====

undefined4 FUN_800cd5a8(int param_1)

{
  return *(undefined4 *)(param_1 + 0x1098);
}



// ===== 800cd5b0 FUN_800cd5b0 =====

void FUN_800cd5b0(int param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 + 0x1098) = param_2;
  return;
}



// ===== 800cd5b8 FUN_800cd5b8 =====

undefined4 FUN_800cd5b8(int param_1)

{
  return *(undefined4 *)(param_1 + 0x109c);
}



// ===== 800cd5c0 FUN_800cd5c0 =====

void FUN_800cd5c0(int param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 + 0x109c) = param_2;
  return;
}



// ===== 800cd5c8 FUN_800cd5c8 =====

uint FUN_800cd5c8(void)

{
  uint uVar1;
  
  uVar1 = countLeadingZeros(DAT_80571100 + -1);
  return uVar1 >> 5;
}



// ===== 800cd5dc FUN_800cd5dc =====

ushort * FUN_800cd5dc(int param_1,ushort *param_2)

{
  int iVar1;
  ushort *puVar2;
  
  iVar1 = FUN_800cd598(param_1);
  if (iVar1 == 0) {
    puVar2 = param_2;
  }
  else {
    puVar2 = (ushort *)(param_1 + 0x90);
    FUN_800ce3e4(DAT_803d2a48,puVar2,param_2,0x400);
  }
  return puVar2;
}



// ===== 800cd648 FUN_800cd648 =====

void FUN_800cd648(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  undefined8 uVar1;
  
  FUN_8015e468(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,(int *)&DAT_8049f1b0)
  ;
  uVar1 = FUN_8015f310((undefined4 *)&DAT_804ab138);
  uVar1 = FUN_8015f434(uVar1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                       (undefined2 *)&DAT_804ac6a4);
  FUN_80165420(uVar1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,&DAT_804ac83c);
  return;
}



// ===== 800cd694 FUN_800cd694 =====

void FUN_800cd694(int param_1)

{
  FUN_8015f148(-0x7fb60e50,param_1);
  return;
}



// ===== 800cd6a4 FUN_800cd6a4 =====

void FUN_800cd6a4(int param_1)

{
  FUN_8015f168(-0x7fb60e50,param_1);
  return;
}



// ===== 800cd6b4 FUN_800cd6b4 =====

void FUN_800cd6b4(int param_1,uint param_2)

{
  FUN_8015f188(-0x7fb60e50,param_1,param_2);
  return;
}



// ===== 800cd6cc FUN_800cd6cc =====

void FUN_800cd6cc(int param_1,uint param_2)

{
  FUN_8015f21c(-0x7fb60e50,param_1,param_2);
  return;
}



// ===== 800cd6e4 FUN_800cd6e4 =====

undefined1 FUN_800cd6e4(int param_1)

{
  undefined1 uVar1;
  
  uVar1 = FUN_8015f2b0(-0x7fb60e50,param_1);
  return uVar1;
}



// ===== 800cd6f4 FUN_800cd6f4 =====

undefined1 FUN_800cd6f4(int param_1)

{
  undefined1 uVar1;
  
  uVar1 = FUN_8015f2d0(-0x7fb60e50,param_1);
  return uVar1;
}



// ===== 800cd704 FUN_800cd704 =====

undefined1 FUN_800cd704(int param_1)

{
  undefined1 uVar1;
  
  uVar1 = FUN_8015f2f0(-0x7fb60e50,param_1);
  return uVar1;
}



// ===== 800cd714 FUN_800cd714 =====

/* WARNING: Removing unreachable block (ram,0x800cd7c8) */
/* WARNING: Removing unreachable block (ram,0x800cd7f8) */

void FUN_800cd714(void)

{
  float fVar1;
  float fVar2;
  int iVar3;
  uint uVar4;
  undefined *puVar5;
  
  fVar1 = FLOAT_80573018;
  puVar5 = &DAT_804a1a3c;
  DAT_804a1a20 = FLOAT_80573018;
  DAT_804a1a1c = FLOAT_80573018;
  DAT_804a1a18 = FLOAT_80573018;
  DAT_804a1a2c = FLOAT_80573018;
  DAT_804a1a28 = FLOAT_80573018;
  DAT_804a1a24 = FLOAT_80573018;
  DAT_804a1a38 = FLOAT_80573018;
  DAT_804a1a34 = FLOAT_80573018;
  DAT_804a1a30 = FLOAT_80573018;
  iVar3 = 0x5c;
  do {
    *(float *)(puVar5 + 0x18) = fVar1;
    *(float *)(puVar5 + 0x14) = fVar1;
    *(float *)(puVar5 + 0x10) = fVar1;
    *(float *)(puVar5 + 0x24) = fVar1;
    *(float *)(puVar5 + 0x20) = fVar1;
    *(float *)(puVar5 + 0x1c) = fVar1;
    *(float *)(puVar5 + 0x30) = fVar1;
    *(float *)(puVar5 + 0x2c) = fVar1;
    *(float *)(puVar5 + 0x28) = fVar1;
    *(float *)(puVar5 + 0x4c) = fVar1;
    *(float *)(puVar5 + 0x48) = fVar1;
    *(float *)(puVar5 + 0x44) = fVar1;
    *(float *)(puVar5 + 0x58) = fVar1;
    *(float *)(puVar5 + 0x54) = fVar1;
    *(float *)(puVar5 + 0x50) = fVar1;
    *(float *)(puVar5 + 100) = fVar1;
    *(float *)(puVar5 + 0x60) = fVar1;
    *(float *)(puVar5 + 0x5c) = fVar1;
    *(float *)(puVar5 + 0x80) = fVar1;
    *(float *)(puVar5 + 0x7c) = fVar1;
    *(float *)(puVar5 + 0x78) = fVar1;
    *(float *)(puVar5 + 0x8c) = fVar1;
    *(float *)(puVar5 + 0x88) = fVar1;
    *(float *)(puVar5 + 0x84) = fVar1;
    *(float *)(puVar5 + 0x98) = fVar1;
    *(float *)(puVar5 + 0x94) = fVar1;
    *(float *)(puVar5 + 0x90) = fVar1;
    *(float *)(puVar5 + 0xb4) = fVar1;
    *(float *)(puVar5 + 0xb0) = fVar1;
    *(float *)(puVar5 + 0xac) = fVar1;
    *(float *)(puVar5 + 0xc0) = fVar1;
    *(float *)(puVar5 + 0xbc) = fVar1;
    *(float *)(puVar5 + 0xb8) = fVar1;
    *(float *)(puVar5 + 0xcc) = fVar1;
    *(float *)(puVar5 + 200) = fVar1;
    *(float *)(puVar5 + 0xc4) = fVar1;
    *(float *)(puVar5 + 0xe8) = fVar1;
    *(float *)(puVar5 + 0xe4) = fVar1;
    *(float *)(puVar5 + 0xe0) = fVar1;
    *(float *)(puVar5 + 0xf4) = fVar1;
    *(float *)(puVar5 + 0xf0) = fVar1;
    *(float *)(puVar5 + 0xec) = fVar1;
    *(float *)(puVar5 + 0x100) = fVar1;
    *(float *)(puVar5 + 0xfc) = fVar1;
    *(float *)(puVar5 + 0xf8) = fVar1;
    *(float *)(puVar5 + 0x11c) = fVar1;
    *(float *)(puVar5 + 0x118) = fVar1;
    *(float *)(puVar5 + 0x114) = fVar1;
    *(float *)(puVar5 + 0x128) = fVar1;
    *(float *)(puVar5 + 0x124) = fVar1;
    *(float *)(puVar5 + 0x120) = fVar1;
    *(float *)(puVar5 + 0x134) = fVar1;
    *(float *)(puVar5 + 0x130) = fVar1;
    *(float *)(puVar5 + 300) = fVar1;
    *(float *)(puVar5 + 0x150) = fVar1;
    *(float *)(puVar5 + 0x14c) = fVar1;
    *(float *)(puVar5 + 0x148) = fVar1;
    *(float *)(puVar5 + 0x15c) = fVar1;
    *(float *)(puVar5 + 0x158) = fVar1;
    *(float *)(puVar5 + 0x154) = fVar1;
    *(float *)(puVar5 + 0x168) = fVar1;
    *(float *)(puVar5 + 0x164) = fVar1;
    *(float *)(puVar5 + 0x160) = fVar1;
    *(float *)(puVar5 + 0x184) = fVar1;
    *(float *)(puVar5 + 0x180) = fVar1;
    *(float *)(puVar5 + 0x17c) = fVar1;
    *(float *)(puVar5 + 400) = fVar1;
    *(float *)(puVar5 + 0x18c) = fVar1;
    *(float *)(puVar5 + 0x188) = fVar1;
    *(float *)(puVar5 + 0x19c) = fVar1;
    *(float *)(puVar5 + 0x198) = fVar1;
    *(float *)(puVar5 + 0x194) = fVar1;
    fVar2 = FLOAT_80573018;
    puVar5 = puVar5 + 0x1a0;
    iVar3 = iVar3 + -1;
  } while (iVar3 != 0);
  uVar4 = (0x804ab15bU - (int)puVar5) / 0x34;
  if (puVar5 < &DAT_804ab128) {
    do {
      *(float *)(puVar5 + 0x18) = fVar2;
      *(float *)(puVar5 + 0x14) = fVar2;
      *(float *)(puVar5 + 0x10) = fVar2;
      *(float *)(puVar5 + 0x24) = fVar2;
      *(float *)(puVar5 + 0x20) = fVar2;
      *(float *)(puVar5 + 0x1c) = fVar2;
      *(float *)(puVar5 + 0x30) = fVar2;
      *(float *)(puVar5 + 0x2c) = fVar2;
      *(float *)(puVar5 + 0x28) = fVar2;
      puVar5 = puVar5 + 0x34;
      uVar4 = uVar4 - 1;
    } while (uVar4 != 0);
  }
  FUN_802551b8(&DAT_8049f1b0,FUN_800cda14,(undefined4 *)&DAT_8049f1a0);
  FUN_802551b8(&DAT_804ab138,FUN_800cda54,(undefined4 *)&DAT_804ab128);
  FUN_802551b8(&DAT_804ac6a4,FUN_800cda94,(undefined4 *)&DAT_804ac698);
  FUN_802551b8(&DAT_804ac83c,FUN_800cdad4,(undefined4 *)&DAT_804ac830);
  return;
}



// ===== 800cda14 FUN_800cda14 =====

int FUN_800cda14(int param_1,int param_2)

{
  if ((param_1 != 0) && (0 < param_2)) {
    FUN_80040cd4();
  }
  return param_1;
}



// ===== 800cda54 FUN_800cda54 =====

int FUN_800cda54(int param_1,int param_2)

{
  if ((param_1 != 0) && (0 < param_2)) {
    FUN_80040cd4();
  }
  return param_1;
}



// ===== 800cda94 FUN_800cda94 =====

int FUN_800cda94(int param_1,int param_2)

{
  if ((param_1 != 0) && (0 < param_2)) {
    FUN_80040cd4();
  }
  return param_1;
}



// ===== 800cdad4 FUN_800cdad4 =====

int FUN_800cdad4(int param_1,int param_2)

{
  if ((param_1 != 0) && (0 < param_2)) {
    FUN_80040cd4();
  }
  return param_1;
}



// ===== 800cdb14 FUN_800cdb14 =====

void FUN_800cdb14(undefined1 *param_1)

{
  float fVar1;
  float fVar2;
  
  fVar2 = FLOAT_80573024;
  fVar1 = FLOAT_80573020;
  *param_1 = 0xff;
  param_1[1] = 0xff;
  param_1[2] = 0xff;
  param_1[3] = 0;
  param_1[4] = 0xff;
  param_1[5] = 0xff;
  param_1[6] = 0xff;
  param_1[7] = 0xff;
  *(float *)(param_1 + 8) = fVar1;
  *(undefined4 *)(param_1 + 0xc) = 0;
  *(undefined4 *)(param_1 + 0x10) = 2;
  *(float *)(param_1 + 0x14) = fVar2;
  *(float *)(param_1 + 0x18) = fVar2;
  param_1[0x1c] = 1;
  return;
}



// ===== 800cdb68 FUN_800cdb68 =====

undefined4 * FUN_800cdb68(undefined4 *param_1)

{
  float fVar1;
  float fVar2;
  
  FUN_8006f1b4(param_1);
  fVar2 = FLOAT_8057302c;
  fVar1 = FLOAT_80573028;
  *param_1 = &DAT_803557d0;
  param_1[0x39] = fVar1;
  param_1[0x3b] = fVar1;
  param_1[0x3a] = fVar2;
  param_1[0x3c] = 0;
  return param_1;
}



// ===== 800cdbc0 FUN_800cdbc0 =====

int FUN_800cdbc0(int param_1,int param_2)

{
  int *piVar1;
  
  if (((param_1 != 0) && (FUN_8006f3ec(param_1,0), 0 < param_2)) && (param_1 != 0)) {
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
  return param_1;
}



// ===== 800cdc78 FUN_800cdc78 =====

void FUN_800cdc78(double param_1,double param_2,double param_3,double param_4,int param_5,
                 undefined4 *param_6,undefined4 param_7,int param_8,int *param_9)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  
  if (*(int *)(param_5 + 0xf0) == 0) {
    uVar1 = *param_6;
    uVar2 = param_6[1];
    uVar3 = param_6[2];
    *(float *)(param_5 + 0xe4) = (float)param_1;
    *(undefined4 *)(param_5 + 8) = uVar1;
    *(undefined4 *)(param_5 + 0xc) = uVar2;
    *(undefined4 *)(param_5 + 0x10) = uVar3;
    iVar4 = 6;
    *(float *)(param_5 + 0x24) = (float)param_4;
    *(float *)(param_5 + 0xe8) = (float)param_3;
    *(float *)(param_5 + 0xec) = (float)(param_3 - param_2) / (float)param_1;
    *(undefined4 *)(param_5 + 0xf0) = 1;
    if (param_8 != 0) {
      iVar4 = 2;
    }
    FUN_8006e674(param_2,(double)(float)param_4,param_5,0,(undefined4 *)(param_5 + 8),param_9,iVar4,
                 param_7);
    *(undefined4 *)(param_5 + 0x38) = 2;
    *(uint *)(param_5 + 100) = *(uint *)(param_5 + 100) | 0x80000000;
    FUN_8006ff58(param_5);
  }
  return;
}



// ===== 800cdd30 FUN_800cdd30 =====

void FUN_800cdd30(int param_1)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  
  fVar4 = FLOAT_8057302c;
  fVar3 = FLOAT_80573028;
  fVar2 = *(float *)(param_1 + 0x20) + *(float *)(param_1 + 0xec);
  fVar1 = FLOAT_8057302c;
  if (FLOAT_8057302c <= fVar2) {
    fVar1 = fVar2;
  }
  fVar2 = *(float *)(param_1 + 0xe4) - FLOAT_8057302c;
  *(float *)(param_1 + 0x20) = fVar1;
  *(float *)(param_1 + 0xe4) = fVar2;
  if (fVar2 < fVar3) {
    *(float *)(param_1 + 0xe4) = fVar3;
    *(float *)(param_1 + 0xec) = fVar3;
    *(float *)(param_1 + 0xe8) = fVar4;
    FUN_800cddb4(param_1);
  }
  FUN_8006f778();
  return;
}



// ===== 800cddb4 FUN_800cddb4 =====

void FUN_800cddb4(int param_1)

{
  if (*(int *)(param_1 + 0xf0) != 0) {
    FUN_8006ff00(param_1);
    *(undefined4 *)(param_1 + 0xf0) = 0;
  }
  return;
}



// ===== 800cddf4 FUN_800cddf4 =====

void FUN_800cddf4(undefined2 *param_1)

{
  param_1[8] = 0;
  *param_1 = 0;
  *(undefined4 *)(param_1 + 0x1a) = 0;
  *(undefined4 *)(param_1 + 0x18) = 0;
  return;
}



// ===== 800cde0c FUN_800cde0c =====

void FUN_800cde0c(int param_1,int param_2,int param_3)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  undefined8 uVar4;
  
  uVar1 = FUN_8025e7a4(param_2);
  uVar2 = FUN_8025e7a4(param_3);
  uVar3 = 7;
  if (uVar1 < 7) {
    uVar3 = uVar1;
  }
  uVar1 = 0xf;
  if (uVar2 < 0xf) {
    uVar1 = uVar2;
  }
  FUN_8025e7dc(param_1,param_2,uVar3);
  FUN_8025e7dc(param_1 + 0x10,param_3,uVar1);
  *(undefined2 *)(param_1 + uVar3 * 2) = 0;
  *(undefined2 *)(param_1 + uVar1 * 2 + 0x10) = 0;
  uVar4 = FUN_8023029c();
  *(undefined8 *)(param_1 + 0x30) = uVar4;
  return;
}



// ===== 800cdeb4 FUN_800cdeb4 =====

undefined2 * FUN_800cdeb4(undefined2 *param_1)

{
  int iVar1;
  undefined2 *puVar2;
  
  iVar1 = 0;
  puVar2 = param_1;
  do {
    FUN_800cddf4(puVar2);
    iVar1 = iVar1 + 1;
    puVar2 = puVar2 + 0x1c;
  } while (iVar1 < 8);
  return param_1;
}



// ===== 800cdf10 FUN_800cdf10 =====

void FUN_800cdf10(int param_1,int param_2,int param_3)

{
  int iVar1;
  
  iVar1 = thunk_FUN_800cd694(param_3);
  FUN_800cdf5c(param_1,param_2,iVar1);
  return;
}



// ===== 800cdf5c FUN_800cdf5c =====

void FUN_800cdf5c(int param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  
  iVar5 = 0;
  uVar3 = 0xffffffff;
  uVar4 = 0xffffffff;
  iVar2 = 0;
  do {
    iVar1 = FUN_8025e84c(param_2,param_1);
    if (iVar1 == 0) {
      iVar5 = param_1;
      break;
    }
    if (*(uint *)(param_1 + 0x30) < (*(uint *)(param_1 + 0x34) < uVar3) + uVar4) {
      uVar3 = *(uint *)(param_1 + 0x34);
      uVar4 = *(uint *)(param_1 + 0x30);
      iVar5 = param_1;
    }
    iVar2 = iVar2 + 1;
    param_1 = param_1 + 0x38;
  } while (iVar2 < 8);
  FUN_800cde0c(iVar5,param_2,param_3);
  return;
}



// ===== 800ce000 FUN_800ce000 =====

int FUN_800ce000(int *param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar2 = 0;
  while( true ) {
    iVar3 = *param_1;
    if (iVar3 == 0) {
      return -1;
    }
    iVar1 = FUN_8025e7a4(iVar3);
    if ((iVar1 == param_3) && (iVar3 = FUN_8025e880(param_2,iVar3,param_3), iVar3 == 0)) break;
    param_1 = param_1 + 1;
    iVar2 = iVar2 + 1;
  }
  return iVar2;
}



// ===== 800ce080 FUN_800ce080 =====

undefined4 FUN_800ce080(undefined4 *param_1,int param_2,int param_3)

{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  wchar_t *pwVar4;
  
  uVar1 = countLeadingZeros(*(int *)(DAT_805711cc + 0xfc) + -2);
  iVar2 = FUN_800ce000((int *)&PTR_DAT_803557f8,param_2,param_3);
  if (iVar2 < 0) {
    uVar3 = 0;
  }
  else {
    uVar1 = (uVar1 >> 5) + iVar2 * 2;
    if (uVar1 < 0xc) {
      pwVar4 = FUN_801412f8(0xb,*(uint *)(&DAT_80355818 + uVar1 * 4),(int *)0x0);
      *param_1 = pwVar4;
      uVar3 = 1;
    }
    else {
      uVar3 = 0;
    }
  }
  return uVar3;
}



// ===== 800ce11c FUN_800ce11c =====

bool FUN_800ce11c(int *param_1,int param_2,int param_3)

{
  int iVar1;
  
  iVar1 = FUN_800ce000((int *)&PTR_DAT_80355848,param_2,param_3);
  if (iVar1 == 2) {
    *param_1 = (int)&DAT_80499110;
    return true;
  }
  if (iVar1 < 2) {
    if (iVar1 == 0) {
      *param_1 = (int)&DAT_804990cc;
      return true;
    }
    if (-1 < iVar1) {
      *param_1 = (int)&DAT_804990e6;
      return true;
    }
  }
  else if (iVar1 < 4) {
    if (DAT_8049912a == 0x21) {
      *param_1 = (int)&DAT_80570778;
      return true;
    }
    iVar1 = FUN_801655e4(&DAT_804ac83c,(uint)DAT_8049912a);
    *param_1 = iVar1;
    return true;
  }
  iVar1 = FUN_800ce080(param_1,param_2,param_3);
  return iVar1 != 0;
}



// ===== 800ce238 FUN_800ce238 =====

int FUN_800ce238(int param_1,ushort *param_2,int *param_3)

{
  uint uVar1;
  int iVar2;
  ushort *puVar3;
  bool bVar5;
  int iVar4;
  int iVar6;
  
  uVar1 = FUN_800ce3d8();
  if ((uint)*param_2 == (uVar1 & 0xffff)) {
    uVar1 = FUN_800ce3d8();
    puVar3 = FUN_8025e8c0((int)(param_2 + 1),uVar1 & 0xffff);
    if (puVar3 == (ushort *)0x0) {
      iVar2 = 0;
    }
    else {
      iVar2 = ((int)puVar3 - (int)(param_2 + 1)) / 2;
      bVar5 = FUN_800ce11c(param_3,(int)(param_2 + 1),iVar2);
      if (bVar5) {
        iVar2 = iVar2 + 2;
      }
      else {
        iVar6 = 0;
        do {
          iVar4 = FUN_8025e7a4(param_1);
          if ((iVar4 == iVar2) &&
             (iVar4 = FUN_8025e880((int)(param_2 + 1),param_1,iVar2), iVar4 == 0)) {
            *param_3 = param_1 + 0x10;
            return iVar2 + 2;
          }
          iVar6 = iVar6 + 1;
          param_1 = param_1 + 0x38;
        } while (iVar6 < 8);
        iVar2 = 0;
        *param_3 = 0;
      }
    }
  }
  else {
    iVar2 = 0;
  }
  return iVar2;
}



// ===== 800ce334 FUN_800ce334 =====

undefined4
FUN_800ce334(int param_1,ushort *param_2,int param_3,int param_4,uint *param_5,int *param_6)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  uint uVar4;
  int local_18 [2];
  
  iVar1 = FUN_800ce238(param_1,param_2,local_18);
  if (iVar1 == 0) {
    uVar2 = 0;
  }
  else {
    *param_6 = iVar1;
    uVar3 = FUN_8025e7a4(local_18[0]);
    uVar4 = param_4 - 1U;
    if (uVar3 < param_4 - 1U) {
      uVar4 = uVar3;
    }
    if (param_3 != 0) {
      FUN_8025e7dc(param_3,local_18[0],uVar4);
    }
    *param_5 = uVar4;
    uVar2 = 1;
  }
  return uVar2;
}



// ===== 800ce3d8 FUN_800ce3d8 =====

undefined4 FUN_800ce3d8(void)

{
  return 0xff20;
}



// ===== 800ce3e4 FUN_800ce3e4 =====

void FUN_800ce3e4(int param_1,ushort *param_2,ushort *param_3,uint param_4)

{
  ushort uVar1;
  uint uVar2;
  int iVar3;
  uint local_28;
  int local_24 [4];
  
  if ((param_2 != (ushort *)0x0) && (param_3 != (ushort *)0x0)) {
    while( true ) {
      uVar1 = *param_3;
      if ((uVar1 == 0) || (param_4 < 2)) break;
      uVar2 = FUN_800ce3d8();
      if ((uint)uVar1 == (uVar2 & 0xffff)) {
        iVar3 = FUN_800ce334(param_1,param_3,(int)param_2,param_4,&local_28,local_24);
        if (iVar3 == 0) {
          param_3 = param_3 + 1;
          param_4 = param_4 - 1;
        }
        else {
          param_4 = param_4 - local_28;
          param_2 = param_2 + local_28;
          param_3 = param_3 + local_24[0];
        }
      }
      else {
        *param_2 = uVar1;
        param_3 = param_3 + 1;
        param_2 = param_2 + 1;
        param_4 = param_4 - 1;
      }
    }
    *param_2 = 0;
  }
  return;
}



// ===== 800ce4c0 FUN_800ce4c0 =====

int FUN_800ce4c0(int param_1)

{
  return param_1 * 4 + -0x7fcaa7a0;
}



// ===== 800ce4d4 FUN_800ce4d4 =====

void FUN_800ce4d4(undefined4 *param_1)

{
  *param_1 = &DAT_80355a90;
  param_1[3] = 0;
  param_1[1] = 2;
  param_1[2] = 5;
  param_1[5] = 0xffffffff;
  param_1[4] = 0;
  *(undefined1 *)(param_1 + 7) = 0x80;
  param_1[6] = 0x40;
  return;
}



// ===== 800ce518 FUN_800ce518 =====

int FUN_800ce518(int param_1,int param_2)

{
  int *piVar1;
  
  if ((param_1 != 0) && (0 < param_2)) {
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
  return param_1;
}



// ===== 800ce5b4 FUN_800ce5b4 =====

undefined4 FUN_800ce5b4(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  *(undefined4 *)(param_1 + 4) = param_2;
  *(undefined4 *)(param_1 + 8) = param_3;
  *(undefined4 *)(param_1 + 0x10) = 0;
  *(undefined4 *)(param_1 + 0x14) = param_4;
  *(undefined4 *)(param_1 + 0x18) = 0x40;
  *(undefined4 *)(param_1 + 0xc) = 1;
  return 1;
}



// ===== 800ce5e0 FUN_800ce5e0 =====

void FUN_800ce5e0(int param_1)

{
  if (*(int *)(param_1 + 0x10) != 0) {
    FUN_8007b03c((int *)&DAT_804b1524,param_1);
  }
  *(undefined4 *)(param_1 + 0xc) = 0;
  return;
}



// ===== 800ce638 FUN_800ce638 =====

void FUN_800ce638(undefined4 param_1,undefined4 *param_2,undefined4 *param_3)

{
  float fVar1;
  int *piVar2;
  float fVar3;
  undefined4 *puVar4;
  
  piVar2 = DAT_804863d8;
  puVar4 = (undefined4 *)(**(code **)(*DAT_804863d8 + 0x28))(DAT_804863d8);
  fVar3 = FLOAT_80573050;
  *param_2 = *puVar4;
  fVar1 = (float)puVar4[1];
  param_2[1] = fVar1;
  param_2[2] = puVar4[2];
  param_2[1] = fVar1 + fVar3;
  puVar4 = (undefined4 *)(**(code **)(*piVar2 + 0x30))(piVar2);
  fVar3 = FLOAT_80573050;
  *param_3 = *puVar4;
  fVar1 = (float)puVar4[1];
  param_3[1] = fVar1;
  param_3[2] = puVar4[2];
  param_3[1] = fVar1 + fVar3;
  return;
}



// ===== 800ce6ec FUN_800ce6ec =====

/* WARNING: Removing unreachable block (ram,0x800ce7a4) */
/* WARNING: Removing unreachable block (ram,0x800ce79c) */
/* WARNING: Removing unreachable block (ram,0x800ce704) */
/* WARNING: Removing unreachable block (ram,0x800ce6fc) */

void FUN_800ce6ec(undefined4 param_1,float *param_2)

{
  int *piVar1;
  float fVar2;
  float fVar3;
  double dVar4;
  double dVar5;
  
  piVar1 = DAT_804863d8;
  *param_2 = DAT_804890d4;
  param_2[1] = DAT_804890d8;
  param_2[2] = DAT_804890dc;
  dVar4 = (double)(**(code **)(*piVar1 + 0x2c))();
  fVar3 = *param_2;
  fVar2 = param_2[2];
  dVar5 = FUN_80262704(dVar4);
  dVar5 = (double)(float)dVar5;
  dVar4 = FUN_80262b10(dVar4);
  *param_2 = (float)((double)fVar3 * dVar5 + (double)(float)((double)fVar2 * (double)(float)dVar4));
  param_2[2] = (float)((double)fVar3 * -(double)(float)dVar4 +
                      (double)(float)((double)fVar2 * dVar5));
  return;
}



// ===== 800ce7c0 FUN_800ce7c0 =====

bool FUN_800ce7c0(undefined4 param_1,int param_2,undefined4 *param_3,undefined4 *param_4)

{
  float fVar1;
  float fVar2;
  int iVar3;
  undefined4 *puVar4;
  int *piVar5;
  
  iVar3 = FUN_80074e90(param_2);
  if (iVar3 != 0) {
    piVar5 = (int *)(&DAT_804863d8)[param_2];
    puVar4 = (undefined4 *)(**(code **)(*piVar5 + 0x28))(piVar5);
    fVar2 = FLOAT_80573050;
    *param_3 = *puVar4;
    fVar1 = (float)puVar4[1];
    param_3[1] = fVar1;
    param_3[2] = puVar4[2];
    param_3[1] = fVar1 + fVar2;
    puVar4 = (undefined4 *)(**(code **)(*piVar5 + 0x30))(piVar5);
    fVar2 = FLOAT_80573050;
    *param_4 = *puVar4;
    fVar1 = (float)puVar4[1];
    param_4[1] = fVar1;
    param_4[2] = puVar4[2];
    param_4[1] = fVar1 + fVar2;
  }
  return iVar3 != 0;
}



// ===== 800ce89c FUN_800ce89c =====

void FUN_800ce89c(undefined4 param_1,int *param_2,undefined4 *param_3,undefined4 *param_4)

{
  float fVar1;
  float fVar2;
  undefined4 *puVar3;
  
  puVar3 = (undefined4 *)(**(code **)(*param_2 + 0x28))(param_2);
  fVar2 = FLOAT_80573050;
  *param_3 = *puVar3;
  fVar1 = (float)puVar3[1];
  param_3[1] = fVar1;
  param_3[2] = puVar3[2];
  param_3[1] = fVar1 + fVar2;
  puVar3 = (undefined4 *)(**(code **)(*param_2 + 0x30))(param_2);
  fVar2 = FLOAT_80573050;
  *param_4 = *puVar3;
  fVar1 = (float)puVar3[1];
  param_4[1] = fVar1;
  param_4[2] = puVar3[2];
  param_4[1] = fVar1 + fVar2;
  return;
}



// ===== 800ce94c FUN_800ce94c =====

void FUN_800ce94c(undefined4 param_1,float *param_2)

{
  float *pfVar1;
  float local_18;
  float local_14;
  float local_10;
  float local_c;
  float local_8;
  float local_4;
  
  local_c = *param_2;
  local_8 = param_2[1];
  local_4 = param_2[2];
  pfVar1 = (float *)(**(code **)(*DAT_804863d8 + 0x28))();
  local_18 = *pfVar1;
  local_10 = pfVar1[2];
  local_14 = FLOAT_80573054;
  local_8 = FLOAT_80573054;
  FUN_802344c0(&local_c,&local_18);
  return;
}



// ===== 800ce9c8 FUN_800ce9c8 =====

void FUN_800ce9c8(undefined4 param_1,float *param_2)

{
  float *pfVar1;
  float local_18;
  float local_14;
  float local_10;
  float local_c;
  float local_8;
  float local_4;
  
  local_c = *param_2;
  local_8 = param_2[1];
  local_4 = param_2[2];
  pfVar1 = (float *)(**(code **)(*DAT_804863d8 + 0x28))();
  local_18 = *pfVar1;
  local_10 = pfVar1[2];
  local_14 = FLOAT_80573054;
  local_8 = FLOAT_80573054;
  FUN_802344e8(&local_c,&local_18);
  return;
}



// ===== 800cea54 FUN_800cea54 =====

undefined4 FUN_800cea54(void)

{
  FUN_8007ae84(&DAT_804b14d4);
  FUN_8007ae84(&DAT_804b14fc);
  FUN_8007ae84((undefined4 *)&DAT_804b1524);
  DAT_804b1540 = 0;
  DAT_804b1544 = 0;
  DAT_804b1548 = 0;
  DAT_804b154c = 0;
  DAT_804b1550 = 0;
  DAT_804b1554 = 0;
  DAT_804b1558 = 0;
  DAT_804b155c = 0;
  DAT_804b1560 = 0;
  DAT_804b1564 = 0;
  DAT_804b1568 = 0;
  DAT_804b156c = 0;
  DAT_804b1570 = 0;
  DAT_804b1574 = 0;
  DAT_804b1578 = 0;
  DAT_804b157c = 0;
  DAT_804b1580 = 0;
  DAT_804b1584 = 0;
  DAT_804b1588 = 0;
  DAT_804b158c = 0;
  DAT_805711e8 = 0;
  DAT_805711ec = 0;
  DAT_805711f0 = 0;
  DAT_804b1590 = 0;
  return 1;
}



// ===== 800ceb04 FUN_800ceb04 =====

void FUN_800ceb04(void)

{
  int *piVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  
  FUN_800cf7fc();
  puVar3 = DAT_804b14d4;
  while (puVar3 != (undefined4 *)0x0) {
    puVar2 = (undefined4 *)*puVar3;
    piVar1 = (int *)puVar3[2];
    (**(code **)(*piVar1 + 0xc))(piVar1);
    puVar3 = puVar2;
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 8))(piVar1,1);
    }
  }
  FUN_8007ae84(&DAT_804b14d4);
  puVar3 = DAT_804b14fc;
  while (puVar3 != (undefined4 *)0x0) {
    puVar2 = (undefined4 *)*puVar3;
    piVar1 = (int *)puVar3[2];
    (**(code **)(*piVar1 + 0xc))(piVar1);
    puVar3 = puVar2;
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 8))(piVar1,1);
    }
  }
  FUN_8007ae84(&DAT_804b14fc);
  while (DAT_804b152c != 0) {
    piVar1 = (int *)FUN_8007b09c((int *)&DAT_804b1524);
    (**(code **)(*piVar1 + 0xc))();
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 8))(piVar1,1);
    }
  }
  FUN_8007ae84((undefined4 *)&DAT_804b1524);
  DAT_805711e8 = 0;
  DAT_805711ec = 0;
  DAT_804b1590 = 0;
  return;
}



// ===== 800cec60 FUN_800cec60 =====

/* WARNING: Removing unreachable block (ram,0x800cf19c) */
/* WARNING: Removing unreachable block (ram,0x800cf194) */
/* WARNING: Removing unreachable block (ram,0x800cec78) */
/* WARNING: Removing unreachable block (ram,0x800cec70) */

void FUN_800cec60(void)

{
  float fVar1;
  int iVar2;
  uint uVar3;
  int *piVar4;
  undefined4 *puVar5;
  undefined4 uVar6;
  int *piVar7;
  int iVar8;
  undefined4 *puVar9;
  undefined4 *puVar10;
  int *piVar11;
  int *unaff_r29;
  double dVar12;
  undefined8 uVar13;
  double dVar14;
  
  iVar2 = FUN_80255a08();
  puVar10 = *(undefined4 **)(&DAT_8046d8d0 + DAT_80471a18 * 0x4150);
  while (puVar10 != (undefined4 *)0x0) {
    puVar9 = (undefined4 *)*puVar10;
    piVar11 = (int *)puVar10[2];
    uVar3 = piVar11[0x24];
    puVar10 = puVar9;
    if (((uVar3 & 7) == 0) || ((uVar3 & 0x400) != 0)) {
      if ((uVar3 & 0x70) == 0) {
        if ((uVar3 & 0x2000000) != 0) {
          piVar4 = (int *)FUN_800545e4();
          if (piVar4[4] == 0) {
            if (piVar4[8] == 0) {
              piVar4 = (int *)FUN_80040cd8(*piVar4,0x58,piVar4[3],piVar4 + 6);
            }
            else {
              piVar4 = (int *)FUN_80094e80((int)(piVar4 + 9),0x20,0x58);
            }
          }
          else {
            piVar4 = (int *)FUN_80040db8(*piVar4,0x58,piVar4[3],piVar4 + 6);
          }
          if (piVar4 != (int *)0x0) {
            FUN_801ca318(piVar4);
          }
          uVar13 = (**(code **)(*piVar11 + 0x2c))(piVar11);
          uVar6 = (**(code **)(*piVar11 + 0x28))(piVar11);
          (**(code **)(*piVar4 + 0x40))(uVar13,piVar4,piVar11,uVar6);
          FUN_800cf688((int)piVar4);
          piVar7 = (int *)FUN_800545e4();
          if (piVar7[4] == 0) {
            if (piVar7[8] == 0) {
              piVar7 = (int *)FUN_80040cd8(*piVar7,0x58,piVar7[3],piVar7 + 6);
            }
            else {
              piVar7 = (int *)FUN_80094e80((int)(piVar7 + 9),0x20,0x58);
            }
          }
          else {
            piVar7 = (int *)FUN_80040db8(*piVar7,0x58,piVar7[3],piVar7 + 6);
          }
          if (piVar7 != (int *)0x0) {
            FUN_801b3658(piVar7);
          }
          uVar13 = (**(code **)(*piVar11 + 0x2c))(piVar11);
          uVar6 = (**(code **)(*piVar11 + 0x28))(piVar11);
          (**(code **)(*piVar7 + 0x40))(uVar13,piVar7,piVar11,uVar6);
          FUN_800cf688((int)piVar7);
          FUN_80180000((int)piVar11,piVar4);
          FUN_80180000((int)piVar11,piVar7);
        }
      }
      else {
        if ((uVar3 & 0x40) == 0) {
          if ((uVar3 & 0x20) == 0) {
            if ((uVar3 & 0x10) != 0) {
              piVar4 = (int *)FUN_800545e4();
              if (piVar4[4] == 0) {
                if (piVar4[8] == 0) {
                  unaff_r29 = (int *)FUN_80040cd8(*piVar4,0x54,piVar4[3],piVar4 + 6);
                }
                else {
                  unaff_r29 = (int *)FUN_80094e80((int)(piVar4 + 9),0x20,0x54);
                }
              }
              else {
                unaff_r29 = (int *)FUN_80040db8(*piVar4,0x54,piVar4[3],piVar4 + 6);
              }
              if (unaff_r29 != (int *)0x0) {
                FUN_80176718(unaff_r29);
              }
            }
          }
          else {
            piVar4 = (int *)FUN_800545e4();
            if (piVar4[4] == 0) {
              if (piVar4[8] == 0) {
                unaff_r29 = (int *)FUN_80040cd8(*piVar4,0x54,piVar4[3],piVar4 + 6);
              }
              else {
                unaff_r29 = (int *)FUN_80094e80((int)(piVar4 + 9),0x20,0x54);
              }
            }
            else {
              unaff_r29 = (int *)FUN_80040db8(*piVar4,0x54,piVar4[3],piVar4 + 6);
            }
            if (unaff_r29 != (int *)0x0) {
              FUN_801740d8(unaff_r29);
            }
          }
        }
        else {
          piVar4 = (int *)FUN_800545e4();
          if (piVar4[4] == 0) {
            if (piVar4[8] == 0) {
              unaff_r29 = (int *)FUN_80040cd8(*piVar4,0x54,piVar4[3],piVar4 + 6);
            }
            else {
              unaff_r29 = (int *)FUN_80094e80((int)(piVar4 + 9),0x20,0x54);
            }
          }
          else {
            unaff_r29 = (int *)FUN_80040db8(*piVar4,0x54,piVar4[3],piVar4 + 6);
          }
          if (unaff_r29 != (int *)0x0) {
            FUN_80173d50(unaff_r29);
          }
        }
        uVar13 = (**(code **)(*piVar11 + 0x2c))(piVar11);
        uVar6 = (**(code **)(*piVar11 + 0x28))(piVar11);
        (**(code **)(*unaff_r29 + 0x40))(uVar13,unaff_r29,piVar11,uVar6);
        FUN_800cf688((int)unaff_r29);
      }
    }
    else {
      piVar4 = (int *)FUN_800545e4();
      if (piVar4[4] == 0) {
        if (piVar4[8] == 0) {
          puVar9 = (undefined4 *)FUN_80040cd8(*piVar4,0x7c,piVar4[3],piVar4 + 6);
        }
        else {
          puVar9 = (undefined4 *)FUN_80094e80((int)(piVar4 + 9),0x20,0x7c);
        }
      }
      else {
        puVar9 = (undefined4 *)FUN_80040db8(*piVar4,0x7c,piVar4[3],piVar4 + 6);
      }
      if (puVar9 != (undefined4 *)0x0) {
        FUN_800d1938(puVar9);
      }
      if ((iVar2 == 0x1e) || (fVar1 = FLOAT_80573058, iVar2 - 0x3bU < 4)) {
        fVar1 = FLOAT_8057305c;
      }
      dVar14 = (double)fVar1;
      dVar12 = (double)(**(code **)(*piVar11 + 0x2c))(piVar11);
      puVar5 = (undefined4 *)(**(code **)(*piVar11 + 0x28))(piVar11);
      FUN_800d1af8(dVar12,dVar14,(int)puVar9,(int)piVar11,puVar5,0);
      FUN_800cf688((int)puVar9);
    }
  }
  puVar10 = DAT_8046adec;
  while (puVar10 != (undefined4 *)0x0) {
    puVar9 = (undefined4 *)*puVar10;
    piVar11 = (int *)puVar10[2];
    puVar10 = puVar9;
    if (iVar2 == piVar11[0x1f]) {
      (**(code **)(*piVar11 + 0x4c))(piVar11);
      iVar8 = (**(code **)(*piVar11 + 0x50))(piVar11);
      if (iVar8 != 0) {
        FUN_800cf688(iVar8);
      }
    }
  }
  FUN_80255a54();
  return;
}



// ===== 800cf1bc FUN_800cf1bc =====

void FUN_800cf1bc(int param_1)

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



// ===== 800cf258 thunk_FUN_800ceb04 =====

void thunk_FUN_800ceb04(void)

{
  int *piVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  
  FUN_800cf7fc();
  puVar3 = DAT_804b14d4;
  while (puVar3 != (undefined4 *)0x0) {
    puVar2 = (undefined4 *)*puVar3;
    piVar1 = (int *)puVar3[2];
    (**(code **)(*piVar1 + 0xc))(piVar1);
    puVar3 = puVar2;
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 8))(piVar1,1);
    }
  }
  FUN_8007ae84(&DAT_804b14d4);
  puVar3 = DAT_804b14fc;
  while (puVar3 != (undefined4 *)0x0) {
    puVar2 = (undefined4 *)*puVar3;
    piVar1 = (int *)puVar3[2];
    (**(code **)(*piVar1 + 0xc))(piVar1);
    puVar3 = puVar2;
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 8))(piVar1,1);
    }
  }
  FUN_8007ae84(&DAT_804b14fc);
  while (DAT_804b152c != 0) {
    piVar1 = (int *)FUN_8007b09c((int *)&DAT_804b1524);
    (**(code **)(*piVar1 + 0xc))();
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 8))(piVar1,1);
    }
  }
  FUN_8007ae84((undefined4 *)&DAT_804b1524);
  DAT_805711e8 = 0;
  DAT_805711ec = 0;
  DAT_804b1590 = 0;
  return;
}



// ===== 800cf25c FUN_800cf25c =====

void FUN_800cf25c(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  uint uVar1;
  undefined4 *puVar2;
  
  puVar2 = &DAT_804b1540;
  for (uVar1 = 0; uVar1 < DAT_804b1590; uVar1 = uVar1 + 1) {
    param_1 = FUN_80109b34(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0x1b,
                           *puVar2,puVar2[1]);
    puVar2 = puVar2 + 2;
  }
  DAT_804b1590 = 0;
  return;
}



// ===== 800cf2d0 FUN_800cf2d0 =====

void FUN_800cf2d0(undefined4 param_1,undefined4 param_2)

{
  if (DAT_804b1590 < 10) {
    (&DAT_804b1540)[DAT_804b1590 * 2] = param_1;
    (&DAT_804b1544)[DAT_804b1590 * 2] = param_2;
    DAT_804b1590 = DAT_804b1590 + 1;
    return;
  }
  return;
}



// ===== 800cf30c FUN_800cf30c =====

undefined4 FUN_800cf30c(void)

{
  undefined4 uVar1;
  
  FUN_800cf7fc();
  uVar1 = FUN_800cf350();
  if (DAT_805711ec == 0) {
    FUN_800cf3ec();
  }
  return uVar1;
}



// ===== 800cf350 FUN_800cf350 =====

undefined4 FUN_800cf350(void)

{
  int iVar1;
  int *piVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  
  uVar5 = 0;
  puVar4 = DAT_804b14d4;
  while (puVar4 != (undefined4 *)0x0) {
    puVar3 = (undefined4 *)*puVar4;
    piVar2 = (int *)puVar4[2];
    puVar4 = puVar3;
    if ((piVar2[3] != 0) && (iVar1 = (**(code **)(*piVar2 + 0x10))(piVar2), iVar1 != 0)) {
      uVar5 = 1;
      (**(code **)(*piVar2 + 0x14))(piVar2);
    }
  }
  return uVar5;
}



// ===== 800cf3ec FUN_800cf3ec =====

/* WARNING: Removing unreachable block (ram,0x800cf5c4) */
/* WARNING: Removing unreachable block (ram,0x800cf3fc) */

undefined4 FUN_800cf3ec(void)

{
  float *pfVar1;
  int iVar2;
  int *piVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  double dVar7;
  double dVar8;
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
  
  dVar8 = (double)FLOAT_80573060;
  uVar4 = 0;
  DAT_805711e8 = (int *)0x0;
  pfVar1 = (float *)(**(code **)(*DAT_804863d8 + 0x28))();
  local_34 = *pfVar1;
  local_30 = pfVar1[1];
  local_2c = pfVar1[2];
  puVar6 = DAT_804b14fc;
  while (puVar6 != (undefined4 *)0x0) {
    puVar5 = (undefined4 *)*puVar6;
    piVar3 = (int *)puVar6[2];
    puVar6 = puVar5;
    if ((piVar3[3] != 0) && (iVar2 = (**(code **)(*piVar3 + 0x10))(piVar3), iVar2 != 0)) {
      if (DAT_805711e8 == (int *)0x0) {
        DAT_805711e8 = piVar3;
        pfVar1 = (float *)(**(code **)(*piVar3 + 0x18))(piVar3);
        local_40 = *pfVar1;
        local_3c = pfVar1[1];
        local_38 = pfVar1[2];
        FUN_802343a4(&local_40,&local_34,&local_40);
        dVar8 = FUN_80234428(&local_40);
      }
      else if (*(byte *)(DAT_805711e8 + 7) < *(byte *)(piVar3 + 7)) {
        pfVar1 = (float *)(**(code **)(*piVar3 + 0x18))(piVar3);
        local_4c = *pfVar1;
        local_48 = pfVar1[1];
        local_44 = pfVar1[2];
        FUN_802343a4(&local_4c,&local_34,&local_4c);
        dVar8 = FUN_80234428(&local_4c);
        DAT_805711e8 = piVar3;
      }
      else if (*(byte *)(DAT_805711e8 + 7) == *(byte *)(piVar3 + 7)) {
        pfVar1 = (float *)(**(code **)(*piVar3 + 0x18))(piVar3);
        local_58 = *pfVar1;
        local_54 = pfVar1[1];
        local_50 = pfVar1[2];
        FUN_802343a4(&local_58,&local_34,&local_58);
        dVar7 = FUN_80234428(&local_58);
        if (dVar7 < dVar8) {
          DAT_805711e8 = piVar3;
        }
      }
      uVar4 = 1;
    }
  }
  if (DAT_805711e8 != (int *)0x0) {
    (**(code **)(*DAT_805711e8 + 0x3c))();
  }
  return uVar4;
}



// ===== 800cf5e8 FUN_800cf5e8 =====

uint FUN_800cf5e8(void)

{
  int iVar1;
  uint uVar2;
  
  DAT_805711ec = 1;
  if (DAT_805711e8 == (int *)0x0) {
    DAT_805711ec = (uint)(DAT_805711f0 != 0);
    DAT_805711f0 = 0;
    uVar2 = 0;
  }
  else {
    iVar1 = (**(code **)(*DAT_805711e8 + 0x14))();
    if (iVar1 == 0) {
      DAT_805711e8 = (int *)0x0;
      DAT_805711ec = 0;
      DAT_805711f0 = 0;
      FUN_800cf3ec();
    }
    uVar2 = DAT_805711ec;
  }
  return uVar2;
}



// ===== 800cf66c FUN_800cf66c =====

undefined4 FUN_800cf66c(void)

{
  if (DAT_805711e8 == 0) {
    return 5;
  }
  return *(undefined4 *)(DAT_805711e8 + 8);
}



// ===== 800cf688 FUN_800cf688 =====

undefined4 FUN_800cf688(int param_1)

{
  if (*(int *)(param_1 + 4) == 0) {
    FUN_8007b03c(&DAT_804b14d4,param_1);
    *(undefined4 *)(param_1 + 0x10) = DAT_804b14d8;
  }
  else {
    if (*(int *)(param_1 + 4) != 1) {
      return 0;
    }
    FUN_8007b03c(&DAT_804b14fc,param_1);
    *(undefined4 *)(param_1 + 0x10) = DAT_804b1500;
  }
  return 1;
}



// ===== 800cf718 FUN_800cf718 =====

uint FUN_800cf718(int param_1)

{
  undefined4 *puVar1;
  uint uVar2;
  
  if (*(int *)(param_1 + 4) == 0) {
    puVar1 = FUN_8007b0f4(&DAT_804b14d4,param_1,(undefined4 *)0x0);
    uVar2 = (-(int)puVar1 | (uint)puVar1) >> 0x1f;
  }
  else if (*(int *)(param_1 + 4) == 1) {
    puVar1 = FUN_8007b0f4(&DAT_804b14fc,param_1,(undefined4 *)0x0);
    uVar2 = (-(int)puVar1 | (uint)puVar1) >> 0x1f;
  }
  else {
    uVar2 = 0;
  }
  return uVar2;
}



// ===== 800cf790 FUN_800cf790 =====

bool FUN_800cf790(int param_1)

{
  undefined4 *puVar1;
  
  puVar1 = FUN_8007b0f4((undefined4 *)&DAT_804b1524,param_1,(undefined4 *)0x0);
  if (puVar1 == (undefined4 *)0x0) {
    *(undefined4 *)(param_1 + 0xc) = 0;
    FUN_8007b03c((int *)&DAT_804b1524,param_1);
  }
  return puVar1 == (undefined4 *)0x0;
}



// ===== 800cf7fc FUN_800cf7fc =====

void FUN_800cf7fc(void)

{
  int *piVar1;
  
  while (DAT_804b152c != 0) {
    piVar1 = (int *)FUN_8007b09c((int *)&DAT_804b1524);
    if (piVar1[1] == 0) {
      FUN_8007aff0(&DAT_804b14d4,(int *)piVar1[4]);
    }
    else if (piVar1[1] == 1) {
      FUN_8007aff0(&DAT_804b14fc,(int *)piVar1[4]);
    }
    (**(code **)(*piVar1 + 0xc))(piVar1);
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 8))(piVar1,1);
    }
  }
  return;
}



// ===== 800cf8bc FUN_800cf8bc =====

void FUN_800cf8bc(void)

{
  FUN_8007ae0c(&DAT_804b14d4);
  FUN_802551b8(&DAT_804b14d4,FUN_800cf93c,(undefined4 *)&DAT_804b14c8);
  FUN_8007ae0c(&DAT_804b14fc);
  FUN_802551b8(&DAT_804b14fc,FUN_800cf93c,(undefined4 *)&DAT_804b14f0);
  FUN_8007ae0c((undefined4 *)&DAT_804b1524);
  FUN_802551b8(&DAT_804b1524,FUN_800cf93c,(undefined4 *)&DAT_804b1518);
  return;
}



// ===== 800cf93c FUN_800cf93c =====

undefined4 * FUN_800cf93c(undefined4 *param_1,int param_2)

{
  if ((param_1 != (undefined4 *)0x0) && (FUN_8007ae30(param_1,0), 0 < param_2)) {
    FUN_80040cd4();
  }
  return param_1;
}



// ===== 800cf998 FUN_800cf998 =====

void FUN_800cf998(undefined4 *param_1)

{
  float fVar1;
  
  fVar1 = FLOAT_80573068;
  *param_1 = &DAT_80355ac8;
  param_1[4] = fVar1;
  param_1[3] = fVar1;
  param_1[2] = fVar1;
  param_1[1] = 0;
  param_1[5] = fVar1;
  param_1[6] = fVar1;
  return;
}



// ===== 800cf9c8 FUN_800cf9c8 =====

int FUN_800cf9c8(int param_1,int param_2)

{
  int *piVar1;
  
  if ((param_1 != 0) && (0 < param_2)) {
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
  return param_1;
}



// ===== 800cfa64 FUN_800cfa64 =====

undefined4 FUN_800cfa64(double param_1,double param_2,int param_3,undefined4 *param_4)

{
  undefined4 uVar1;
  undefined4 uVar2;
  
  uVar1 = param_4[1];
  uVar2 = param_4[2];
  *(undefined4 *)(param_3 + 8) = *param_4;
  *(undefined4 *)(param_3 + 0xc) = uVar1;
  *(undefined4 *)(param_3 + 0x10) = uVar2;
  *(float *)(param_3 + 0x14) = (float)param_1;
  *(float *)(param_3 + 0x18) = (float)param_2;
  *(undefined4 *)(param_3 + 4) = 1;
  return 1;
}



// ===== 800cfaa0 FUN_800cfaa0 =====

/* WARNING: Removing unreachable block (ram,0x800cfc7c) */
/* WARNING: Removing unreachable block (ram,0x800cfc74) */
/* WARNING: Removing unreachable block (ram,0x800cfab8) */
/* WARNING: Removing unreachable block (ram,0x800cfab0) */

undefined4 FUN_800cfaa0(int param_1,float *param_2,float *param_3)

{
  undefined4 uVar1;
  double dVar2;
  double dVar3;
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
  
  local_4c = *param_2;
  local_48 = param_2[1];
  local_44 = param_2[2];
  local_3c = *(float *)(param_1 + 0x14);
  local_40 = FLOAT_80573068;
  local_38 = FLOAT_80573068;
  FUN_802343a4(&local_4c,(float *)(param_1 + 8),&local_4c);
  dVar3 = (double)(local_44 * local_38 + local_4c * local_40 + local_48 * local_3c);
  dVar2 = FUN_80234428(&local_40);
  if ((dVar3 < (double)FLOAT_80573068) || (dVar2 < dVar3)) {
    uVar1 = 0;
  }
  else {
    local_7c = local_40;
    local_78 = local_3c;
    local_74 = local_38;
    FUN_802343c8(dVar3,&local_7c,&local_7c);
    local_88 = local_7c;
    local_84 = local_78;
    local_80 = local_74;
    if ((double)FLOAT_80573068 == dVar2) {
      local_70 = local_7c;
      local_6c = local_78;
      local_68 = local_74;
    }
    else {
      FUN_802343c8((double)(float)((double)FLOAT_8057306c / dVar2),&local_88,&local_88);
      local_70 = local_88;
      local_6c = local_84;
      local_68 = local_80;
    }
    local_64 = *(float *)(param_1 + 8);
    local_60 = *(float *)(param_1 + 0xc);
    local_5c = *(float *)(param_1 + 0x10);
    local_88 = local_70;
    local_84 = local_6c;
    local_80 = local_68;
    FUN_80234380(&local_64,&local_70,&local_64);
    *param_3 = local_64;
    local_58 = *param_3;
    param_3[1] = local_60;
    local_54 = param_3[1];
    param_3[2] = local_5c;
    local_50 = param_3[2];
    FUN_802343a4(&local_58,param_2,&local_58);
    dVar2 = FUN_80234428(&local_58);
    if (dVar2 <= (double)(*(float *)(param_1 + 0x18) * *(float *)(param_1 + 0x18))) {
      uVar1 = 1;
    }
    else {
      uVar1 = 0;
    }
  }
  return uVar1;
}



// ===== 800cfca0 FUN_800cfca0 =====

undefined4 * FUN_800cfca0(undefined4 *param_1)

{
  FUN_800cf998(param_1);
  param_1[1] = 0;
  *param_1 = &DAT_80355ad8;
  return param_1;
}



// ===== 800cfce4 FUN_800cfce4 =====

int FUN_800cfce4(int param_1,int param_2)

{
  int *piVar1;
  
  if (((param_1 != 0) && (FUN_800cf9c8(param_1,0), 0 < param_2)) && (param_1 != 0)) {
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
  return param_1;
}



// ===== 800cfd98 FUN_800cfd98 =====

/* WARNING: Removing unreachable block (ram,0x800cfe4c) */
/* WARNING: Removing unreachable block (ram,0x800cfe44) */
/* WARNING: Removing unreachable block (ram,0x800cfdb0) */
/* WARNING: Removing unreachable block (ram,0x800cfda8) */

undefined4
FUN_800cfd98(double param_1,double param_2,double param_3,double param_4,int param_5,
            undefined4 *param_6)

{
  int iVar1;
  undefined4 uVar2;
  double dVar3;
  
  iVar1 = FUN_800cfa64(param_1,param_2,param_5,param_6);
  if (iVar1 == 0) {
    uVar2 = 0;
  }
  else {
    if (param_3 <= (double)FLOAT_80573070) {
      if (param_3 <= (double)FLOAT_80573078) {
        param_3 = (double)(float)((double)FLOAT_80573074 + param_3);
      }
    }
    else {
      param_3 = (double)(float)(param_3 - (double)FLOAT_80573074);
    }
    dVar3 = (double)FLOAT_80573070;
    *(float *)(param_5 + 0x1c) = (float)param_3;
    if (param_4 <= dVar3) {
      if (param_4 <= (double)FLOAT_80573078) {
        param_4 = (double)(float)((double)FLOAT_80573074 + param_4);
      }
    }
    else {
      param_4 = (double)(float)(param_4 - (double)FLOAT_80573074);
    }
    *(float *)(param_5 + 0x20) = (float)param_4;
    uVar2 = 1;
  }
  return uVar2;
}



// ===== 800cfe68 FUN_800cfe68 =====

/* WARNING: Removing unreachable block (ram,0x800d03b8) */
/* WARNING: Removing unreachable block (ram,0x800cfe78) */

uint FUN_800cfe68(int param_1,float *param_2,float *param_3)

{
  float fVar1;
  float fVar2;
  int iVar3;
  uint uVar4;
  double dVar5;
  double dVar6;
  double dVar7;
  double dVar8;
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
  
  local_24 = FLOAT_8057307c;
  local_28 = FLOAT_8057307c;
  local_2c = FLOAT_8057307c;
  iVar3 = FUN_800cfaa0(param_1,param_2,&local_2c);
  if (iVar3 == 0) {
    uVar4 = 0;
  }
  else {
    local_38 = local_2c;
    local_34 = local_28;
    local_30 = local_24;
    FUN_802343a4(&local_38,param_2,&local_38);
    local_48 = FLOAT_8057307c;
    local_4c = FLOAT_8057307c;
    local_50 = FLOAT_8057307c;
    FUN_802343e4(&local_38,&local_50);
    dVar6 = thunk_FUN_8025f2dc((double)local_50,(double)local_48);
    if ((float)dVar6 <= FLOAT_80573070) {
      dVar6 = thunk_FUN_8025f2dc((double)local_50,(double)local_48);
      if (FLOAT_80573078 < (float)dVar6) {
        dVar6 = thunk_FUN_8025f2dc((double)local_50,(double)local_48);
        dVar6 = (double)(float)dVar6;
      }
      else {
        dVar6 = thunk_FUN_8025f2dc((double)local_50,(double)local_48);
        dVar6 = (double)(FLOAT_80573074 + (float)dVar6);
      }
    }
    else {
      dVar6 = thunk_FUN_8025f2dc((double)local_50,(double)local_48);
      dVar6 = (double)((float)dVar6 - FLOAT_80573074);
    }
    local_3c = FLOAT_8057307c;
    local_40 = FLOAT_8057307c;
    local_44 = FLOAT_8057307c;
    FUN_802343e4(param_3,&local_44);
    dVar7 = thunk_FUN_8025f2dc((double)local_44,(double)local_3c);
    if ((float)dVar7 <= FLOAT_80573070) {
      dVar7 = thunk_FUN_8025f2dc((double)local_44,(double)local_3c);
      if (FLOAT_80573078 < (float)dVar7) {
        dVar7 = thunk_FUN_8025f2dc((double)local_44,(double)local_3c);
        dVar7 = (double)(float)dVar7;
      }
      else {
        dVar7 = thunk_FUN_8025f2dc((double)local_44,(double)local_3c);
        dVar7 = (double)(FLOAT_80573074 + (float)dVar7);
      }
    }
    else {
      dVar7 = thunk_FUN_8025f2dc((double)local_44,(double)local_3c);
      dVar7 = (double)((float)dVar7 - FLOAT_80573074);
    }
    if (dVar6 <= (double)FLOAT_80573070) {
      if ((double)FLOAT_80573078 < dVar6) {
        dVar8 = dVar6;
      }
      else {
        dVar8 = (double)(float)((double)FLOAT_80573074 + dVar6);
      }
    }
    else {
      dVar8 = (double)(float)(dVar6 - (double)FLOAT_80573074);
    }
    dVar8 = (double)(float)(dVar8 - dVar7);
    if (dVar8 <= (double)FLOAT_80573070) {
      if (dVar8 < (double)FLOAT_80573078) {
        dVar8 = (double)(float)(dVar8 + (double)FLOAT_80573074);
      }
    }
    else {
      dVar8 = (double)(float)(dVar8 - (double)FLOAT_80573074);
    }
    dVar5 = (double)FLOAT_80573070;
    if (dVar8 <= dVar5) {
      if (dVar6 <= dVar5) {
        if ((double)FLOAT_80573078 < dVar6) {
          dVar8 = dVar6;
        }
        else {
          dVar8 = (double)(float)((double)FLOAT_80573074 + dVar6);
        }
      }
      else {
        dVar8 = (double)(float)(dVar6 - (double)FLOAT_80573074);
      }
      dVar8 = (double)(float)(dVar8 - dVar7);
      if (dVar8 <= (double)FLOAT_80573070) {
        if (dVar8 < (double)FLOAT_80573078) {
          dVar8 = (double)(float)(dVar8 + (double)FLOAT_80573074);
        }
      }
      else {
        dVar8 = (double)(float)(dVar8 - (double)FLOAT_80573074);
      }
      dVar5 = (double)FLOAT_80573078;
      if (dVar5 < dVar8) {
        if (dVar6 <= (double)FLOAT_80573070) {
          if (dVar6 <= dVar5) {
            dVar6 = (double)(float)((double)FLOAT_80573074 + dVar6);
          }
        }
        else {
          dVar6 = (double)(float)(dVar6 - (double)FLOAT_80573074);
        }
        fVar1 = (float)(dVar6 - dVar7);
        if (fVar1 <= FLOAT_80573070) {
          if (fVar1 < FLOAT_80573078) {
            fVar1 = fVar1 + FLOAT_80573074;
          }
        }
        else {
          fVar1 = fVar1 - FLOAT_80573074;
        }
      }
      else {
        if (dVar6 <= (double)FLOAT_80573070) {
          if (dVar6 <= dVar5) {
            dVar6 = (double)(float)((double)FLOAT_80573074 + dVar6);
          }
        }
        else {
          dVar6 = (double)(float)(dVar6 - (double)FLOAT_80573074);
        }
        fVar1 = (float)(dVar6 - dVar7);
        if (fVar1 <= FLOAT_80573070) {
          if (fVar1 < FLOAT_80573078) {
            fVar1 = fVar1 + FLOAT_80573074;
          }
        }
        else {
          fVar1 = fVar1 - FLOAT_80573074;
        }
        fVar1 = FLOAT_80573074 + fVar1;
      }
    }
    else {
      if (dVar6 <= dVar5) {
        if (dVar6 <= (double)FLOAT_80573078) {
          dVar6 = (double)(float)((double)FLOAT_80573074 + dVar6);
        }
      }
      else {
        dVar6 = (double)(float)(dVar6 - (double)FLOAT_80573074);
      }
      fVar1 = (float)(dVar6 - dVar7);
      if (fVar1 <= FLOAT_80573070) {
        if (fVar1 < FLOAT_80573078) {
          fVar1 = fVar1 + FLOAT_80573074;
        }
      }
      else {
        fVar1 = fVar1 - FLOAT_80573074;
      }
      fVar1 = fVar1 - FLOAT_80573074;
    }
    if (ABS(fVar1) <= FLOAT_80573080) {
      if (FLOAT_80573070 == *(float *)(param_1 + 0x20)) {
        uVar4 = 1;
      }
      else {
        local_68 = *param_2;
        local_64 = param_2[1];
        local_60 = param_2[2];
        FUN_802343a4(&local_68,&local_2c,&local_68);
        local_54 = FLOAT_8057307c;
        local_58 = FLOAT_8057307c;
        local_5c = FLOAT_8057307c;
        FUN_802343e4(&local_68,&local_5c);
        dVar6 = thunk_FUN_8025f2dc((double)local_5c,(double)local_54);
        if ((float)dVar6 <= FLOAT_80573070) {
          dVar6 = thunk_FUN_8025f2dc((double)local_5c,(double)local_54);
          if (FLOAT_80573078 < (float)dVar6) {
            dVar6 = thunk_FUN_8025f2dc((double)local_5c,(double)local_54);
            fVar1 = (float)dVar6;
          }
          else {
            dVar6 = thunk_FUN_8025f2dc((double)local_5c,(double)local_54);
            fVar1 = FLOAT_80573074 + (float)dVar6;
          }
        }
        else {
          dVar6 = thunk_FUN_8025f2dc((double)local_5c,(double)local_54);
          fVar1 = (float)dVar6 - FLOAT_80573074;
        }
        fVar2 = *(float *)(param_1 + 0x1c);
        if (fVar2 <= FLOAT_80573070) {
          if (fVar2 <= FLOAT_80573078) {
            fVar2 = FLOAT_80573074 + fVar2;
          }
        }
        else {
          fVar2 = fVar2 - FLOAT_80573074;
        }
        fVar2 = fVar2 - fVar1;
        if (fVar2 <= FLOAT_80573070) {
          if (fVar2 < FLOAT_80573078) {
            fVar2 = fVar2 + FLOAT_80573074;
          }
        }
        else {
          fVar2 = fVar2 - FLOAT_80573074;
        }
        uVar4 = countLeadingZeros((uint)(*(float *)(param_1 + 0x20) < ABS(fVar2)));
        uVar4 = uVar4 >> 5;
      }
    }
    else {
      uVar4 = 0;
    }
  }
  return uVar4;
}



// ===== 800d03dc FUN_800d03dc =====

undefined4 * FUN_800d03dc(undefined4 *param_1)

{
  FUN_800ce4d4(param_1);
  *param_1 = &DAT_80355ae8;
  FUN_800cfca0(param_1 + 9);
  param_1[8] = 0;
  param_1[0x12] = 0;
  param_1[0x14] = 0;
  param_1[0x16] = 4;
  return param_1;
}



// ===== 800d0438 FUN_800d0438 =====

int FUN_800d0438(int param_1,int param_2)

{
  int *piVar1;
  
  if (((param_1 != 0) && (FUN_800ce518(param_1,0), 0 < param_2)) && (param_1 != 0)) {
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
  return param_1;
}



// ===== 800d04ec FUN_800d04ec =====

void FUN_800d04ec(double param_1,double param_2,double param_3,double param_4,int param_5,
                 undefined4 param_6,undefined4 *param_7)

{
  FUN_800cfd98(param_1,param_2,param_3,param_4,param_5 + 0x24,param_7);
  *(undefined4 *)(param_5 + 0x20) = param_6;
  *(undefined4 *)(param_5 + 0x48) = 0;
  *(undefined4 *)(param_5 + 0x50) = 0;
  *(undefined4 *)(param_5 + 0x58) = 4;
  *(float *)(param_5 + 100) = (float)param_2;
  *(undefined4 *)(param_5 + 0x6c) = 0;
  *(undefined1 *)(param_5 + 0x1c) = 0x81;
  FUN_800ce5b4(param_5,1,0,0);
  return;
}



// ===== 800d0574 FUN_800d0574 =====

uint FUN_800d0574(int *param_1)

{
  uint uVar1;
  float *pfVar2;
  int iVar3;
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
  int local_78;
  float local_74;
  float local_70;
  float local_6c;
  float local_68;
  undefined4 local_64;
  undefined4 local_60;
  undefined4 local_5c;
  float local_58;
  float local_54;
  float local_50;
  float local_4c;
  undefined4 local_44;
  undefined4 local_40;
  undefined4 local_3c;
  float local_38;
  float local_34;
  float local_30;
  float local_2c;
  float local_28;
  float local_24;
  float local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  
  if ((DAT_80571188 & 0x40) == 0) {
    if ((param_1[8] == 0) || ((*(ushort *)(param_1[8] + 0x140) & 0x20) == 0)) {
      local_68 = FLOAT_80573088;
      local_6c = FLOAT_80573088;
      local_70 = FLOAT_80573088;
      local_30 = FLOAT_80573088;
      local_34 = FLOAT_80573088;
      local_38 = FLOAT_80573088;
      local_78 = 0;
      local_64 = DAT_804890c8;
      local_60 = DAT_804890cc;
      local_5c = DAT_804890d0;
      local_44 = DAT_804890c8;
      local_40 = DAT_804890cc;
      local_3c = DAT_804890d0;
      local_14 = 0;
      local_1c = 0;
      local_18 = 0;
      local_74 = FLOAT_8057308c;
      local_20 = FLOAT_80573088;
      local_24 = FLOAT_80573088;
      local_28 = FLOAT_80573088;
      local_2c = FLOAT_80573088;
      local_4c = FLOAT_80573088;
      local_50 = FLOAT_80573088;
      local_54 = FLOAT_80573088;
      local_58 = FLOAT_80573088;
      pfVar2 = (float *)(**(code **)(*DAT_804863d8 + 0x28))();
      local_84 = *pfVar2;
      local_80 = pfVar2[1];
      local_7c = pfVar2[2];
      iVar3 = (**(code **)(*param_1 + 0x18))(param_1);
      local_80 = *(float *)(iVar3 + 4);
      pfVar2 = (float *)(**(code **)(*param_1 + 0x18))(param_1);
      local_90 = *pfVar2;
      local_8c = pfVar2[1];
      local_88 = pfVar2[2];
      iVar3 = FUN_8008c458(&DAT_8046d8c8,&local_78,&local_84,&local_90,DAT_804863d8[0x2f],8);
      if ((iVar3 != 0) && (local_78 == 1)) {
        return 0;
      }
      if ((*(ushort *)(DAT_804863d8 + 0x50) & 2) == 0) {
        param_1[0xf] = param_1[0x19];
      }
      else if ((param_1[8] == 0) || ((*(ushort *)(param_1[8] + 0x140) & 2) == 0)) {
        param_1[0xf] = param_1[0x19];
      }
      else {
        param_1[0xf] = (int)(FLOAT_80573094 * (float)param_1[0x19]);
      }
      local_94 = FLOAT_80573088;
      local_98 = FLOAT_80573088;
      local_9c = FLOAT_80573088;
      local_a0 = FLOAT_80573088;
      local_a4 = FLOAT_80573088;
      local_a8 = FLOAT_80573088;
      (**(code **)(*param_1 + 0x1c))(param_1,&local_9c,&local_a8);
      (**(code **)(*param_1 + 0x20))(param_1,&local_a8);
      uVar1 = FUN_800cfe68((int)(param_1 + 9),&local_9c,&local_a8);
      uVar1 = (-uVar1 | uVar1) >> 0x1f;
    }
    else {
      uVar1 = 0;
    }
  }
  else {
    uVar1 = 0;
  }
  return uVar1;
}



// ===== 800d07ec FUN_800d07ec =====

/* WARNING: Removing unreachable block (ram,0x800d11f0) */
/* WARNING: Removing unreachable block (ram,0x800d11e8) */
/* WARNING: Removing unreachable block (ram,0x800d0804) */
/* WARNING: Removing unreachable block (ram,0x800d07fc) */

undefined4
FUN_800d07ec(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
            undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,int param_9,
            undefined4 param_10,undefined4 param_11,undefined4 param_12,undefined4 param_13,
            undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  float fVar1;
  char cVar2;
  int iVar3;
  int *piVar4;
  undefined4 *puVar5;
  int *piVar6;
  float *pfVar7;
  float *pfVar8;
  int iVar9;
  int iVar10;
  uint uVar11;
  undefined4 uVar12;
  undefined4 uVar13;
  double dVar14;
  double dVar15;
  double dVar16;
  double dVar17;
  float local_68;
  float local_64;
  float local_60;
  undefined4 local_5c;
  float local_58;
  float local_54;
  float local_50;
  float local_4c;
  float local_48;
  undefined4 local_44;
  float local_40;
  
  uVar13 = 1;
  iVar3 = *(int *)(param_9 + 0x48);
  if (iVar3 == 2) {
    uVar11 = FUN_80097c5c(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                          -0x7fc2d608,param_9 + 0x58,param_11,param_12,param_13,param_14,param_15,
                          param_16);
    if (uVar11 == 0) {
      *(undefined4 *)(param_9 + 0x48) = 3;
      fVar1 = FLOAT_80573088;
      *(float *)(param_9 + 0x54) = -*(float *)(param_9 + 0x4c);
      DAT_804863d8[0x7d] = 0;
      if (fVar1 == *(float *)(param_9 + 0x54)) {
        *(undefined4 *)(param_9 + 0x70) = 0xf;
      }
      else {
        *(undefined4 *)(param_9 + 0x70) = 7;
      }
    }
  }
  else if (iVar3 < 2) {
    if (iVar3 == 0) {
      *(undefined4 *)(param_9 + 0x6c) = 0;
      *(undefined4 *)(param_9 + 0x48) = 1;
      iVar3 = FUN_8007dad4(*(int *)(*(int *)(param_9 + 0x20) + 0xac));
      piVar4 = (int *)FUN_800f2a0c(*(int *)(iVar3 + 0xc));
      puVar5 = (undefined4 *)(**(code **)(*DAT_804863d8 + 0x28))();
      iVar3 = *(int *)(param_9 + 0x20);
      *(undefined4 *)(iVar3 + 500) = 1;
      *(undefined4 *)(iVar3 + 0x1f8) = *puVar5;
      *(undefined4 *)(iVar3 + 0x1fc) = puVar5[1];
      *(undefined4 *)(iVar3 + 0x200) = puVar5[2];
      piVar6 = *(int **)(param_9 + 0x20);
      cVar2 = *(char *)(*piVar4 + 2 + piVar6[0x40] * 0x24);
      if (cVar2 == '\0') {
        dVar17 = FUN_80093d84(piVar6);
        *(float *)(param_9 + 0x4c) = (float)dVar17;
      }
      else if (cVar2 == '\x01') {
        *(float *)(param_9 + 0x4c) = FLOAT_80573088;
      }
      else if (cVar2 == '\x02') {
        FUN_8009364c((int)piVar6);
        (**(code **)(**(int **)(param_9 + 0x20) + 0x54))
                  ((double)FLOAT_80573098,*(int **)(param_9 + 0x20),0,1,0);
        dVar17 = FUN_80093d84(*(int **)(param_9 + 0x20));
        *(float *)(param_9 + 0x4c) = (float)dVar17;
        *(undefined4 *)(param_9 + 0x6c) = 1;
      }
      else {
        *(float *)(param_9 + 0x4c) = FLOAT_80573088;
      }
      *(undefined4 *)(param_9 + 0x54) = *(undefined4 *)(param_9 + 0x4c);
      *(undefined4 *)(param_9 + 0x50) = *(undefined4 *)(*(int *)(param_9 + 0x20) + 0x254);
      *(undefined4 *)(*(int *)(param_9 + 0x20) + 0x254) = 1;
      (**(code **)(**(int **)(param_9 + 0x20) + 0xa8))(*(int **)(param_9 + 0x20),1);
      (**(code **)(**(int **)(param_9 + 0x20) + 0xa0))(*(int **)(param_9 + 0x20),1);
      pfVar7 = (float *)(**(code **)(**(int **)(param_9 + 0x20) + 0x28))();
      piVar4 = DAT_804863d8;
      pfVar8 = (float *)(**(code **)(*DAT_804863d8 + 0x28))(DAT_804863d8);
      local_54 = *pfVar7;
      local_50 = pfVar7[1];
      local_4c = pfVar7[2];
      FUN_802343a4(&local_54,pfVar8,&local_54);
      dVar17 = thunk_FUN_8025f2dc((double)local_54,(double)local_4c);
      if ((float)dVar17 <= FLOAT_8057309c) {
        dVar17 = thunk_FUN_8025f2dc((double)local_54,(double)local_4c);
        if (FLOAT_805730a4 < (float)dVar17) {
          dVar17 = thunk_FUN_8025f2dc((double)local_54,(double)local_4c);
          dVar17 = (double)(float)dVar17;
        }
        else {
          dVar17 = thunk_FUN_8025f2dc((double)local_54,(double)local_4c);
          dVar17 = (double)(FLOAT_805730a0 + (float)dVar17);
        }
      }
      else {
        dVar17 = thunk_FUN_8025f2dc((double)local_54,(double)local_4c);
        dVar17 = (double)((float)dVar17 - FLOAT_805730a0);
      }
      dVar15 = thunk_FUN_8025f2dc((double)(float)piVar4[0x1e],(double)(float)piVar4[0x20]);
      if ((float)dVar15 <= FLOAT_8057309c) {
        dVar15 = thunk_FUN_8025f2dc((double)(float)piVar4[0x1e],(double)(float)piVar4[0x20]);
        if (FLOAT_805730a4 < (float)dVar15) {
          dVar15 = thunk_FUN_8025f2dc((double)(float)piVar4[0x1e],(double)(float)piVar4[0x20]);
          dVar15 = (double)(float)dVar15;
        }
        else {
          dVar15 = thunk_FUN_8025f2dc((double)(float)piVar4[0x1e],(double)(float)piVar4[0x20]);
          dVar15 = (double)(FLOAT_805730a0 + (float)dVar15);
        }
      }
      else {
        dVar15 = thunk_FUN_8025f2dc((double)(float)piVar4[0x1e],(double)(float)piVar4[0x20]);
        dVar15 = (double)((float)dVar15 - FLOAT_805730a0);
      }
      if (dVar17 <= (double)FLOAT_8057309c) {
        if ((double)FLOAT_805730a4 < dVar17) {
          dVar16 = dVar17;
        }
        else {
          dVar16 = (double)(float)((double)FLOAT_805730a0 + dVar17);
        }
      }
      else {
        dVar16 = (double)(float)(dVar17 - (double)FLOAT_805730a0);
      }
      dVar16 = (double)(float)(dVar16 - dVar15);
      if (dVar16 <= (double)FLOAT_8057309c) {
        if (dVar16 < (double)FLOAT_805730a4) {
          dVar16 = (double)(float)(dVar16 + (double)FLOAT_805730a0);
        }
      }
      else {
        dVar16 = (double)(float)(dVar16 - (double)FLOAT_805730a0);
      }
      dVar14 = (double)FLOAT_8057309c;
      if (dVar16 <= dVar14) {
        if (dVar17 <= dVar14) {
          if ((double)FLOAT_805730a4 < dVar17) {
            dVar16 = dVar17;
          }
          else {
            dVar16 = (double)(float)((double)FLOAT_805730a0 + dVar17);
          }
        }
        else {
          dVar16 = (double)(float)(dVar17 - (double)FLOAT_805730a0);
        }
        dVar16 = (double)(float)(dVar16 - dVar15);
        if (dVar16 <= (double)FLOAT_8057309c) {
          if (dVar16 < (double)FLOAT_805730a4) {
            dVar16 = (double)(float)(dVar16 + (double)FLOAT_805730a0);
          }
        }
        else {
          dVar16 = (double)(float)(dVar16 - (double)FLOAT_805730a0);
        }
        dVar14 = (double)FLOAT_805730a4;
        if (dVar14 < dVar16) {
          if (dVar17 <= (double)FLOAT_8057309c) {
            if (dVar17 <= dVar14) {
              dVar17 = (double)(float)((double)FLOAT_805730a0 + dVar17);
            }
          }
          else {
            dVar17 = (double)(float)(dVar17 - (double)FLOAT_805730a0);
          }
          fVar1 = (float)(dVar17 - dVar15);
          if (fVar1 <= FLOAT_8057309c) {
            if (fVar1 < FLOAT_805730a4) {
              fVar1 = fVar1 + FLOAT_805730a0;
            }
          }
          else {
            fVar1 = fVar1 - FLOAT_805730a0;
          }
        }
        else {
          if (dVar17 <= (double)FLOAT_8057309c) {
            if (dVar17 <= dVar14) {
              dVar17 = (double)(float)((double)FLOAT_805730a0 + dVar17);
            }
          }
          else {
            dVar17 = (double)(float)(dVar17 - (double)FLOAT_805730a0);
          }
          fVar1 = (float)(dVar17 - dVar15);
          if (fVar1 <= FLOAT_8057309c) {
            if (fVar1 < FLOAT_805730a4) {
              fVar1 = fVar1 + FLOAT_805730a0;
            }
          }
          else {
            fVar1 = fVar1 - FLOAT_805730a0;
          }
          fVar1 = FLOAT_805730a0 + fVar1;
        }
      }
      else {
        if (dVar17 <= dVar14) {
          if (dVar17 <= (double)FLOAT_805730a4) {
            dVar17 = (double)(float)((double)FLOAT_805730a0 + dVar17);
          }
        }
        else {
          dVar17 = (double)(float)(dVar17 - (double)FLOAT_805730a0);
        }
        fVar1 = (float)(dVar17 - dVar15);
        if (fVar1 <= FLOAT_8057309c) {
          if (fVar1 < FLOAT_805730a4) {
            fVar1 = fVar1 + FLOAT_805730a0;
          }
        }
        else {
          fVar1 = fVar1 - FLOAT_805730a0;
        }
        fVar1 = fVar1 - FLOAT_805730a0;
      }
      *(float *)(param_9 + 0x5c) = fVar1;
      *(float *)(param_9 + 0x60) = fVar1;
      *(undefined4 *)(param_9 + 0x68) = *(undefined4 *)(&DAT_803d1aa0 + DAT_805710e0 * 0x6d0);
      piVar6 = (int *)(**(code **)(**(int **)(param_9 + 0x20) + 0x28))();
      piVar4 = DAT_804863d8;
      DAT_804863d8[0x7d] = 1;
      piVar4[0x7e] = *piVar6;
      piVar4[0x7f] = piVar6[1];
      piVar4[0x80] = piVar6[2];
    }
    else if (-1 < iVar3) {
      iVar3 = FUN_800d1218(param_9,(float *)(param_9 + 0x60),&local_64);
      piVar4 = DAT_804863d8;
      if (iVar3 == 0) {
        dVar17 = (double)(**(code **)(*DAT_804863d8 + 0x2c))();
        (**(code **)(*piVar4 + 0x24))((double)(float)((double)local_64 + dVar17),piVar4);
      }
      iVar9 = FUN_800d1218(param_9,(float *)(param_9 + 0x54),&local_64);
      if (iVar9 == 0) {
        dVar17 = (double)(**(code **)(**(int **)(param_9 + 0x20) + 0x2c))();
        (**(code **)(**(int **)(param_9 + 0x20) + 0x24))((double)(float)((double)local_64 + dVar17))
        ;
        dVar17 = (double)(**(code **)(**(int **)(param_9 + 0x20) + 0x2c))();
        if (dVar17 <= (double)FLOAT_8057309c) {
          if (dVar17 <= (double)FLOAT_805730a4) {
            dVar17 = (double)(float)((double)FLOAT_805730a0 + dVar17);
          }
        }
        else {
          dVar17 = (double)(float)(dVar17 - (double)FLOAT_805730a0);
        }
        fVar1 = (float)((double)*(float *)(param_9 + 0x40) + dVar17);
        if (fVar1 <= FLOAT_8057309c) {
          if (fVar1 <= FLOAT_805730a4) {
            fVar1 = FLOAT_805730a0 + fVar1;
          }
        }
        else {
          fVar1 = fVar1 - FLOAT_805730a0;
        }
        *(float *)(param_9 + 0x40) = fVar1;
      }
      iVar10 = FUN_800d12a0((double)FLOAT_805730a8,(double)FLOAT_805730ac);
      if (((iVar3 != 0) && (iVar9 != 0)) && (iVar10 != 0)) {
        (**(code **)(**(int **)(param_9 + 0x20) + 0xa0))(*(int **)(param_9 + 0x20),0);
        *(undefined4 *)(param_9 + 0x48) = 2;
        uVar11 = *(uint *)(*(int *)(param_9 + 0x20) + 0x25c);
        if (DAT_804863d8[0x292] == 0) {
          iVar3 = 0x2e8;
        }
        else {
          iVar3 = *(int *)(DAT_804863d8[0x292] + 0x74);
        }
        if (iVar3 == 0x2e8) {
          FUN_800970a8(-0x7fc2d608,uVar11);
        }
        else {
          if (DAT_804863d8[0x292] == 0) {
            uVar12 = 0x2e8;
          }
          else {
            uVar12 = *(undefined4 *)(DAT_804863d8[0x292] + 0x74);
          }
          FUN_80097104(-0x7fc2d608,uVar11,uVar12);
        }
      }
    }
  }
  else if (iVar3 == 4) {
    iVar3 = FUN_800d12a0((double)*(float *)(param_9 + 0x68),(double)FLOAT_805730ac);
    if (iVar3 != 0) {
      uVar13 = 0;
      *(undefined4 *)(param_9 + 0x48) = 0;
    }
  }
  else if (iVar3 < 4) {
    iVar3 = FUN_800d1218(param_9,(float *)(param_9 + 0x54),&local_68);
    local_48 = DAT_804890d4;
    local_44 = DAT_804890d8;
    local_40 = DAT_804890dc;
    FUN_802343c8((double)FLOAT_805730b0,&local_48,&local_48);
    dVar17 = (double)(**(code **)(**(int **)(param_9 + 0x20) + 0x2c))();
    local_60 = local_48;
    local_5c = local_44;
    local_58 = local_40;
    dVar15 = FUN_80262704(dVar17);
    dVar15 = (double)(float)dVar15;
    dVar17 = FUN_80262b10(dVar17);
    local_48 = (float)((double)local_60 * dVar15 +
                      (double)(float)((double)local_58 * (double)(float)dVar17));
    local_40 = (float)((double)local_60 * -(double)(float)dVar17 +
                      (double)(float)((double)local_58 * dVar15));
    pfVar7 = (float *)(**(code **)(**(int **)(param_9 + 0x20) + 0x28))();
    FUN_80234380(&local_48,pfVar7,&local_48);
    iVar9 = *(int *)(param_9 + 0x20);
    *(undefined4 *)(iVar9 + 500) = 1;
    *(float *)(iVar9 + 0x1f8) = local_48;
    *(undefined4 *)(iVar9 + 0x1fc) = local_44;
    *(float *)(iVar9 + 0x200) = local_40;
    if (iVar3 == 0) {
      dVar17 = (double)(**(code **)(**(int **)(param_9 + 0x20) + 0x2c))();
      (**(code **)(**(int **)(param_9 + 0x20) + 0x24))((double)(float)((double)local_68 + dVar17));
      dVar17 = (double)(**(code **)(**(int **)(param_9 + 0x20) + 0x2c))();
      if (dVar17 <= (double)FLOAT_8057309c) {
        if (dVar17 <= (double)FLOAT_805730a4) {
          dVar17 = (double)(float)((double)FLOAT_805730a0 + dVar17);
        }
      }
      else {
        dVar17 = (double)(float)(dVar17 - (double)FLOAT_805730a0);
      }
      fVar1 = (float)((double)*(float *)(param_9 + 0x40) + dVar17);
      if (fVar1 <= FLOAT_8057309c) {
        if (fVar1 <= FLOAT_805730a4) {
          fVar1 = FLOAT_805730a0 + fVar1;
        }
      }
      else {
        fVar1 = fVar1 - FLOAT_805730a0;
      }
      *(float *)(param_9 + 0x40) = fVar1;
    }
    else {
      iVar3 = *(int *)(param_9 + 0x70) + -1;
      *(int *)(param_9 + 0x70) = iVar3;
      if (iVar3 < 0) {
        *(undefined4 *)(*(int *)(param_9 + 0x20) + 0x254) = *(undefined4 *)(param_9 + 0x50);
        (**(code **)(**(int **)(param_9 + 0x20) + 0xa8))(*(int **)(param_9 + 0x20),1);
        (**(code **)(**(int **)(param_9 + 0x20) + 0x98))();
        if (*(int *)(param_9 + 0x6c) != 0) {
          FUN_800936c8(*(int **)(param_9 + 0x20));
        }
        (**(code **)(**(int **)(param_9 + 0x20) + 0xa8))(*(int **)(param_9 + 0x20),0);
        *(undefined4 *)(param_9 + 0x48) = 4;
        *(undefined4 *)(*(int *)(param_9 + 0x20) + 500) = 0;
      }
    }
  }
  return uVar13;
}



// ===== 800d1218 FUN_800d1218 =====

undefined4 FUN_800d1218(undefined4 param_1,float *param_2,float *param_3)

{
  float fVar1;
  float fVar2;
  float fVar3;
  
  fVar1 = *param_2;
  if (FLOAT_80573088 == fVar1) {
    return 1;
  }
  if (fVar1 <= FLOAT_80573088) {
    fVar2 = FLOAT_805730b8;
    if (FLOAT_805730b8 <= fVar1) {
      fVar2 = fVar1;
    }
    *param_3 = fVar2;
  }
  else {
    fVar2 = FLOAT_805730b4;
    if (fVar1 <= FLOAT_805730b4) {
      fVar2 = fVar1;
    }
    *param_3 = fVar2;
  }
  fVar3 = FLOAT_805730b4;
  fVar1 = *param_2;
  fVar2 = *param_3;
  *param_2 = fVar1 - fVar2;
  if (ABS(fVar1 - fVar2) < fVar3) {
    *param_2 = FLOAT_80573088;
  }
  return 0;
}



// ===== 800d12a0 FUN_800d12a0 =====

undefined4 FUN_800d12a0(double param_1,double param_2)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  undefined4 uVar4;
  double dVar5;
  
  uVar4 = 0;
  iVar1 = DAT_805710e0 * 0x6d0;
  dVar5 = (double)*(float *)(&DAT_803d1aa0 + iVar1);
  if (param_1 <= dVar5) {
    if (dVar5 <= param_1) {
      uVar4 = 1;
    }
    else {
      if (param_1 <= (double)(float)(dVar5 - param_2)) {
        param_1 = (double)(float)(dVar5 - param_2);
      }
      *(float *)(&DAT_803d1aa0 + iVar1) = (float)param_1;
    }
  }
  else {
    if ((double)(float)(dVar5 + param_2) <= param_1) {
      param_1 = (double)(float)(dVar5 + param_2);
    }
    *(float *)(&DAT_803d1aa0 + iVar1) = (float)param_1;
  }
  uVar3 = 0;
  iVar2 = DAT_805710e0 * 0x6d0;
  *(float *)(&DAT_803d1a98 + iVar2) =
       (float)((double)(*(float *)(&DAT_803d1a98 + iVar1) - *(float *)(&DAT_803d1a9c + iVar1)) /
              dVar5) * *(float *)(&DAT_803d1aa0 + iVar2) + *(float *)(&DAT_803d1a9c + iVar2);
  do {
    FUN_80056604((int)(&DAT_803d18c8 + DAT_805710e0 * 0x6d0));
    uVar3 = uVar3 + 1;
  } while (uVar3 < 0x14);
  return uVar4;
}



// ===== 800d1390 FUN_800d1390 =====

void FUN_800d1390(int param_1)

{
  undefined4 *puVar1;
  undefined4 local_18;
  float local_14;
  undefined4 local_10;
  
  if ((DAT_8057118c & 0x200) != 0) {
    puVar1 = (undefined4 *)(**(code **)(**(int **)(param_1 + 0x20) + 0x28))();
    local_18 = *puVar1;
    local_10 = puVar1[2];
    local_14 = (float)puVar1[1] + FLOAT_805730bc + *(float *)(*(int *)(param_1 + 0x20) + 0xb4);
    FUN_80077890(&local_18);
  }
  return;
}



// ===== 800d141c FUN_800d141c =====

int FUN_800d141c(int param_1,int param_2)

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



// ===== 800d14e8 FUN_800d14e8 =====

int * FUN_800d14e8(int *param_1)

{
  FUN_800c9dcc(param_1);
  *param_1 = (int)&DAT_80355b28;
  param_1[0x51] = 2;
  param_1[0x4c] = 1;
  param_1[0x4e] = 2;
  param_1[0x4d] = 0;
  return param_1;
}



// ===== 800d1540 FUN_800d1540 =====

int FUN_800d1540(int param_1,int param_2)

{
  int *piVar1;
  
  if (((param_1 != 0) && (FUN_800c9e30(param_1,0), 0 < param_2)) && (param_1 != 0)) {
    piVar1 = (int *)FUN_80083e38();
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
  return param_1;
}



// ===== 800d1624 FUN_800d1624 =====

void FUN_800d1624(int *param_1)

{
  int iVar1;
  
  if (param_1[0x20] < 0) {
    iVar1 = param_1[0x4a];
    if (iVar1 == 2) {
      if (param_1[0x4d] == 0) {
        (**(code **)(*param_1 + 0x6c))(param_1,0);
        param_1[0x4a] = 1;
      }
    }
    else if (iVar1 < 2) {
      if (iVar1 == 0) {
        if (param_1[0x4d] == 0) {
          (**(code **)(*param_1 + 0x58))(param_1,1);
        }
        else {
          param_1[0x51] = param_1[0x4e];
          (**(code **)(*param_1 + 0x6c))(param_1,1);
          param_1[0x4a] = 3;
          if (param_1[0x4f] == 0) {
            (**(code **)(*param_1 + 0x58))(param_1,0);
          }
        }
      }
      else if (-1 < iVar1) {
        if (param_1[0x4d] == 0) {
          if (param_1[0x49] == 0) {
            iVar1 = FUN_800355ac(param_1[0x1c],0);
            param_1[0x49] = iVar1;
          }
          else {
            param_1[0x4a] = 0;
            FUN_800355ac(param_1[0x1c],0);
            param_1[0x49] = 0;
          }
        }
        else {
          (**(code **)(*param_1 + 0x6c))(param_1,1);
          param_1[0x4a] = 3;
        }
      }
    }
    else if (iVar1 < 4) {
      if (param_1[0x4d] == 0) {
        (**(code **)(*param_1 + 0x6c))(param_1,0);
        param_1[0x4a] = 1;
      }
      else if (param_1[0x49] == 0) {
        iVar1 = FUN_800355ac(param_1[0x1c],0);
        param_1[0x49] = iVar1;
      }
      else {
        param_1[0x4a] = 2;
        FUN_800355ac(param_1[0x1c],0);
        param_1[0x49] = 0;
      }
    }
    param_1[0x4d] = 0;
  }
  return;
}



// ===== 800d1800 FUN_800d1800 =====

void FUN_800d1800(int param_1)

{
  FUN_80035740(*(undefined4 *)(param_1 + 0x70),*(undefined4 *)(param_1 + 0x148),0);
  FUN_800355ac(*(int *)(param_1 + 0x70),0);
  *(undefined4 *)(param_1 + 0x128) = 0;
  return;
}



// ===== 800d1850 FUN_800d1850 =====

void FUN_800d1850(int *param_1,int param_2)

{
  float fVar1;
  float *pfVar2;
  
  pfVar2 = (float *)(**(code **)(*param_1 + 0x28))();
  FUN_8010a794(-0x7fb46260,0x2739,pfVar2);
  if (param_1[0x51] == 0) {
    param_1[0x52] = *(int *)(param_1[0x1e] + 0x20);
  }
  else {
    param_1[0x52] = *(int *)(param_1[0x1e] + 0x24);
  }
  FUN_80035740(param_1[0x1c],param_1[0x52],0);
  fVar1 = FLOAT_805730c4;
  if (param_2 == 0) {
    *(float *)(param_1[0x1c] + 0x58) = FLOAT_805730c8;
    *(float *)(param_1[0x1c] + 0x54) = *(float *)(param_1[0x52] + 0x18) - fVar1;
  }
  else {
    *(float *)(param_1[0x1c] + 0x58) = FLOAT_805730c4;
  }
  param_1[0x49] = 0;
  return;
}



// ===== 800d1928 FUN_800d1928 =====

void FUN_800d1928(int param_1)

{
  *(undefined4 *)(param_1 + 0x148) = *(undefined4 *)(*(int *)(param_1 + 0x78) + 0x20);
  return;
}



// ===== 800d1938 FUN_800d1938 =====

undefined4 * FUN_800d1938(undefined4 *param_1)

{
  FUN_800ce4d4(param_1);
  *param_1 = &DAT_80355b98;
  FUN_80255624((int)(param_1 + 0xd),FUN_800d1ac8,FUN_800d1a70,0x24,2);
  param_1[10] = 3;
  param_1[0xb] = 0;
  param_1[0x1e] = 0;
  param_1[0x15] = 0;
  param_1[8] = 0;
  param_1[9] = 0;
  param_1[0xc] = 7;
  return param_1;
}



// ===== 800d19bc FUN_800d19bc =====

int FUN_800d19bc(int param_1,int param_2)

{
  int *piVar1;
  
  if (((param_1 != 0) && (FUN_800ce518(param_1,0), 0 < param_2)) && (param_1 != 0)) {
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
  return param_1;
}



// ===== 800d1a70 FUN_800d1a70 =====

int FUN_800d1a70(int param_1,int param_2)

{
  if ((param_1 != 0) && (FUN_800d2acc(param_1,-1), 0 < param_2)) {
    FUN_80040cd4();
  }
  return param_1;
}



// ===== 800d1ac8 FUN_800d1ac8 =====

undefined4 * FUN_800d1ac8(undefined4 *param_1)

{
  FUN_800d2a88(param_1);
  return param_1;
}



// ===== 800d1af8 FUN_800d1af8 =====

bool FUN_800d1af8(double param_1,double param_2,int param_3,int param_4,undefined4 *param_5,
                 undefined4 param_6)

{
  int iVar1;
  
  iVar1 = FUN_800ce5b4(param_3,0,1,param_6);
  if (iVar1 != 0) {
    *(int *)(param_3 + 0x20) = param_4;
    *(undefined4 *)(param_3 + 0x28) = *(undefined4 *)(param_4 + 0x130);
    *(int *)(param_4 + 0x140) = param_3;
    FUN_800d1c2c(param_1,param_2,param_3,param_5);
  }
  return iVar1 != 0;
}



// ===== 800d1b94 FUN_800d1b94 =====

bool FUN_800d1b94(double param_1,double param_2,int param_3,undefined4 param_4,undefined4 *param_5,
                 undefined4 param_6)

{
  int iVar1;
  
  iVar1 = FUN_800ce5b4(param_3,0,1,param_6);
  if (iVar1 != 0) {
    *(undefined4 *)(param_3 + 0x24) = param_4;
    *(undefined4 *)(param_3 + 0x28) = 1;
    FUN_800d1c2c(param_1,param_2,param_3,param_5);
  }
  return iVar1 != 0;
}



// ===== 800d1c2c FUN_800d1c2c =====

/* WARNING: Removing unreachable block (ram,0x800d1ca4) */
/* WARNING: Removing unreachable block (ram,0x800d1c9c) */
/* WARNING: Removing unreachable block (ram,0x800d1c44) */
/* WARNING: Removing unreachable block (ram,0x800d1c3c) */

void FUN_800d1c2c(double param_1,double param_2,int param_3,undefined4 *param_4)

{
  double dVar1;
  
  FUN_800d2b80(param_2,(double)FLOAT_805730d0,param_1,param_3 + 0x34,param_4);
  dVar1 = (double)FLOAT_805730d0;
  *(undefined4 *)(param_3 + 0x54) = 1;
  FUN_800d2b80(param_2,dVar1,(double)(float)(dVar1 + param_1),param_3 + 0x58,param_4);
  *(undefined4 *)(param_3 + 0x78) = 1;
  return;
}



// ===== 800d1cf8 FUN_800d1cf8 =====

/* WARNING: Removing unreachable block (ram,0x800d1f48) */
/* WARNING: Removing unreachable block (ram,0x800d1f40) */
/* WARNING: Removing unreachable block (ram,0x800d1d10) */
/* WARNING: Removing unreachable block (ram,0x800d1d08) */

int FUN_800d1cf8(int param_1)

{
  int *piVar1;
  float fVar2;
  float fVar3;
  int iVar4;
  float *pfVar5;
  int iVar6;
  double dVar7;
  double dVar8;
  float local_bc;
  int local_b8;
  float local_b4;
  float local_b0;
  float local_ac;
  float local_a8;
  float local_a4;
  float local_a0;
  float local_9c;
  int local_98;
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
  
  iVar6 = 0;
  *(undefined4 *)(param_1 + 0x2c) = 2;
  iVar4 = FUN_800d1f6c();
  if ((iVar4 != 0) || (iVar4 = FUN_800d1f6c(), iVar4 != 0)) {
    iVar6 = 1;
  }
  if ((iVar6 == 0) && (*(int *)(param_1 + 0x20) != 0)) {
    local_88 = FLOAT_805730d4;
    local_8c = FLOAT_805730d4;
    local_90 = FLOAT_805730d4;
    local_50 = FLOAT_805730d4;
    local_54 = FLOAT_805730d4;
    local_58 = FLOAT_805730d4;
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
    local_94 = FLOAT_805730d8;
    local_40 = FLOAT_805730d4;
    local_44 = FLOAT_805730d4;
    local_48 = FLOAT_805730d4;
    local_4c = FLOAT_805730d4;
    local_6c = FLOAT_805730d4;
    local_70 = FLOAT_805730d4;
    local_74 = FLOAT_805730d4;
    local_78 = FLOAT_805730d4;
    pfVar5 = (float *)(**(code **)(*DAT_804863d8 + 0x28))();
    local_a4 = *pfVar5;
    local_a0 = pfVar5[1];
    local_9c = pfVar5[2];
    pfVar5 = (float *)(**(code **)(*DAT_804863d8 + 0x30))();
    local_b0 = *pfVar5;
    local_ac = pfVar5[1];
    local_a8 = pfVar5[2];
    iVar4 = FUN_800ca994((double)(float)DAT_804863d8[0x2c],
                         (float *)(*(int *)(param_1 + 0x20) + 0xac),&local_98,&local_b0,&local_a4);
    if (iVar4 != 0) {
      local_bc = DAT_804890d4;
      local_b8 = DAT_804890d8;
      local_b4 = DAT_804890dc;
      dVar7 = thunk_FUN_80262c78((double)local_94);
      FUN_802343c8((double)(FLOAT_805730dc + (float)dVar7),&local_bc,&local_bc);
      dVar7 = (double)(**(code **)(**(int **)(param_1 + 0x20) + 0x2c))();
      fVar3 = local_b4;
      fVar2 = local_bc;
      dVar8 = FUN_80262704(dVar7);
      dVar8 = (double)(float)dVar8;
      dVar7 = FUN_80262b10(dVar7);
      piVar1 = DAT_804863d8;
      DAT_804863d8[0x24] =
           (int)(float)((double)fVar2 * dVar8 +
                       (double)(float)((double)fVar3 * (double)(float)dVar7));
      piVar1[0x25] = local_b8;
      piVar1[0x26] = (int)(float)((double)fVar2 * -(double)(float)dVar7 +
                                 (double)(float)((double)fVar3 * dVar8));
    }
  }
  return iVar6;
}



// ===== 800d1f6c FUN_800d1f6c =====

void FUN_800d1f6c(void)

{
  bool bVar1;
  int *piVar2;
  float *pfVar3;
  int iVar4;
  bool bVar5;
  int iVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  int *piVar9;
  undefined8 uVar10;
  
  uVar10 = FUN_80255a04();
  piVar2 = (int *)((ulonglong)uVar10 >> 0x20);
  iVar6 = (int)uVar10;
  bVar1 = false;
  if (piVar2[iVar6 * 9 + 0x15] != 0) {
    if ((piVar2[0xc] & 1U) != 0) {
      pfVar3 = (float *)(**(code **)(*DAT_804863d8 + 0x28))();
      iVar4 = FUN_800d2c58((int)(piVar2 + iVar6 * 9 + 0xd),pfVar3);
      if (iVar4 != 0) {
        iVar4 = (**(code **)(*DAT_804863d8 + 0x28))();
        bVar5 = FUN_800d2228((double)*(float *)(iVar4 + 4),piVar2);
        if (bVar5) {
          bVar1 = true;
        }
      }
      piVar9 = DAT_80571140;
      if (((!bVar1) && (DAT_80571140 != (int *)0x0)) && (DAT_80571140[0x27] < 0)) {
        pfVar3 = (float *)(**(code **)(*DAT_80571140 + 0x28))(DAT_80571140);
        iVar4 = FUN_800d2c58((int)(piVar2 + iVar6 * 9 + 0xd),pfVar3);
        if (iVar4 != 0) {
          iVar4 = (**(code **)(*piVar9 + 0x28))(piVar9);
          bVar5 = FUN_800d2228((double)*(float *)(iVar4 + 4),piVar2);
          if (bVar5) {
            bVar1 = true;
          }
        }
      }
    }
    if ((!bVar1) && ((piVar2[0xc] & 2U) != 0)) {
      puVar8 = DAT_8046ad74;
      do {
        do {
          do {
            if (puVar8 == (undefined4 *)0x0) goto LAB_800d2138;
            puVar7 = (undefined4 *)*puVar8;
            piVar9 = (int *)puVar8[2];
            puVar8 = puVar7;
          } while ((-1 < piVar9[0x27]) ||
                  (iVar4 = (**(code **)(*piVar9 + 0x140))(piVar9), iVar4 == 0));
          pfVar3 = (float *)(**(code **)(*piVar9 + 0x28))(piVar9);
          iVar4 = FUN_800d2c58((int)(piVar2 + iVar6 * 9 + 0xd),pfVar3);
        } while (iVar4 == 0);
        iVar4 = (**(code **)(*piVar9 + 0x28))(piVar9);
        bVar5 = FUN_800d2228((double)*(float *)(iVar4 + 4),piVar2);
      } while (!bVar5);
      bVar1 = true;
    }
LAB_800d2138:
    if ((!bVar1) && ((piVar2[0xc] & 4U) != 0)) {
      puVar8 = DAT_8046b7e4;
      do {
        do {
          do {
            if (puVar8 == (undefined4 *)0x0) goto LAB_800d21e0;
            puVar7 = (undefined4 *)*puVar8;
            piVar9 = (int *)puVar8[2];
            puVar8 = puVar7;
          } while ((piVar9[0x98] & piVar9[0x27] >> 0x1f) == 0);
          pfVar3 = (float *)(**(code **)(*piVar9 + 0x28))(piVar9);
          iVar4 = FUN_800d2c58((int)(piVar2 + iVar6 * 9 + 0xd),pfVar3);
        } while (iVar4 == 0);
        iVar4 = (**(code **)(*piVar9 + 0x28))(piVar9);
        bVar5 = FUN_800d2228((double)*(float *)(iVar4 + 4),piVar2);
      } while (!bVar5);
      bVar1 = true;
    }
LAB_800d21e0:
    if (bVar1) {
      if (iVar6 == 0) {
        piVar2[0xb] = 0;
      }
      else {
        piVar2[0xb] = 1;
      }
    }
  }
  FUN_80255a50();
  return;
}



// ===== 800d2228 FUN_800d2228 =====

/* WARNING: Removing unreachable block (ram,0x800d2270) */
/* WARNING: Removing unreachable block (ram,0x800d2238) */

bool FUN_800d2228(double param_1,int *param_2)

{
  int iVar1;
  
  iVar1 = (**(code **)(*param_2 + 0x18))();
  return ABS((float)((double)*(float *)(iVar1 + 4) - param_1)) < FLOAT_805730e0;
}



// ===== 800d2290 FUN_800d2290 =====

/* WARNING: Removing unreachable block (ram,0x800d2750) */
/* WARNING: Removing unreachable block (ram,0x800d2748) */
/* WARNING: Removing unreachable block (ram,0x800d22a8) */
/* WARNING: Removing unreachable block (ram,0x800d22a0) */

int FUN_800d2290(int param_1)

{
  float fVar1;
  float fVar2;
  float fVar3;
  int iVar4;
  float *pfVar5;
  double dVar6;
  double dVar7;
  double dVar8;
  double dVar9;
  float local_40;
  float local_3c;
  float local_38;
  float local_34;
  float local_30;
  float local_2c;
  
  iVar4 = FUN_800d1cf8(param_1);
  if (iVar4 == 0) {
    if (*(int **)(param_1 + 0x20) == (int *)0x0) {
      pfVar5 = (float *)(**(code **)(**(int **)(param_1 + 0x24) + 0x28))();
    }
    else {
      pfVar5 = (float *)(**(code **)(**(int **)(param_1 + 0x20) + 0x28))();
    }
    local_34 = *pfVar5;
    local_30 = pfVar5[1];
    local_2c = pfVar5[2];
    if (*(int **)(param_1 + 0x20) == (int *)0x0) {
      dVar7 = (double)(**(code **)(**(int **)(param_1 + 0x24) + 0x2c))();
    }
    else {
      dVar7 = (double)(**(code **)(**(int **)(param_1 + 0x20) + 0x2c))();
    }
    pfVar5 = (float *)(**(code **)(*DAT_804863d8 + 0x28))();
    local_40 = *pfVar5;
    local_3c = pfVar5[1];
    local_38 = pfVar5[2];
    FUN_802343a4(&local_40,&local_34,&local_40);
    fVar3 = DAT_804890dc;
    fVar2 = DAT_804890d4;
    dVar8 = FUN_80262704(dVar7);
    dVar8 = (double)(float)dVar8;
    dVar7 = FUN_80262b10(dVar7);
    fVar1 = (float)((double)fVar2 * dVar8 + (double)(float)((double)fVar3 * (double)(float)dVar7));
    fVar2 = (float)((double)fVar2 * -(double)(float)dVar7 + (double)(float)((double)fVar3 * dVar8));
    dVar7 = thunk_FUN_8025f2dc((double)fVar1,(double)fVar2);
    if ((float)dVar7 <= FLOAT_805730d0) {
      dVar7 = thunk_FUN_8025f2dc((double)fVar1,(double)fVar2);
      if (FLOAT_805730e8 < (float)dVar7) {
        dVar7 = thunk_FUN_8025f2dc((double)fVar1,(double)fVar2);
        dVar7 = (double)(float)dVar7;
      }
      else {
        dVar7 = thunk_FUN_8025f2dc((double)fVar1,(double)fVar2);
        dVar7 = (double)(FLOAT_805730e4 + (float)dVar7);
      }
    }
    else {
      dVar7 = thunk_FUN_8025f2dc((double)fVar1,(double)fVar2);
      dVar7 = (double)((float)dVar7 - FLOAT_805730e4);
    }
    dVar8 = thunk_FUN_8025f2dc((double)local_40,(double)local_38);
    if ((float)dVar8 <= FLOAT_805730d0) {
      dVar8 = thunk_FUN_8025f2dc((double)local_40,(double)local_38);
      if (FLOAT_805730e8 < (float)dVar8) {
        dVar8 = thunk_FUN_8025f2dc((double)local_40,(double)local_38);
        dVar8 = (double)(float)dVar8;
      }
      else {
        dVar8 = thunk_FUN_8025f2dc((double)local_40,(double)local_38);
        dVar8 = (double)(FLOAT_805730e4 + (float)dVar8);
      }
    }
    else {
      dVar8 = thunk_FUN_8025f2dc((double)local_40,(double)local_38);
      dVar8 = (double)((float)dVar8 - FLOAT_805730e4);
    }
    if (dVar7 <= (double)FLOAT_805730d0) {
      if ((double)FLOAT_805730e8 < dVar7) {
        dVar9 = dVar7;
      }
      else {
        dVar9 = (double)(float)((double)FLOAT_805730e4 + dVar7);
      }
    }
    else {
      dVar9 = (double)(float)(dVar7 - (double)FLOAT_805730e4);
    }
    dVar9 = (double)(float)(dVar9 - dVar8);
    if (dVar9 <= (double)FLOAT_805730d0) {
      if (dVar9 < (double)FLOAT_805730e8) {
        dVar9 = (double)(float)(dVar9 + (double)FLOAT_805730e4);
      }
    }
    else {
      dVar9 = (double)(float)(dVar9 - (double)FLOAT_805730e4);
    }
    dVar6 = (double)FLOAT_805730d0;
    if (dVar9 <= dVar6) {
      if (dVar7 <= dVar6) {
        if ((double)FLOAT_805730e8 < dVar7) {
          dVar9 = dVar7;
        }
        else {
          dVar9 = (double)(float)((double)FLOAT_805730e4 + dVar7);
        }
      }
      else {
        dVar9 = (double)(float)(dVar7 - (double)FLOAT_805730e4);
      }
      dVar9 = (double)(float)(dVar9 - dVar8);
      if (dVar9 <= (double)FLOAT_805730d0) {
        if (dVar9 < (double)FLOAT_805730e8) {
          dVar9 = (double)(float)(dVar9 + (double)FLOAT_805730e4);
        }
      }
      else {
        dVar9 = (double)(float)(dVar9 - (double)FLOAT_805730e4);
      }
      dVar6 = (double)FLOAT_805730e8;
      if (dVar6 < dVar9) {
        if (dVar7 <= (double)FLOAT_805730d0) {
          if (dVar7 <= dVar6) {
            dVar7 = (double)(float)((double)FLOAT_805730e4 + dVar7);
          }
        }
        else {
          dVar7 = (double)(float)(dVar7 - (double)FLOAT_805730e4);
        }
        fVar1 = (float)(dVar7 - dVar8);
        if (fVar1 <= FLOAT_805730d0) {
          if (fVar1 < FLOAT_805730e8) {
            fVar1 = fVar1 + FLOAT_805730e4;
          }
        }
        else {
          fVar1 = fVar1 - FLOAT_805730e4;
        }
      }
      else {
        if (dVar7 <= (double)FLOAT_805730d0) {
          if (dVar7 <= dVar6) {
            dVar7 = (double)(float)((double)FLOAT_805730e4 + dVar7);
          }
        }
        else {
          dVar7 = (double)(float)(dVar7 - (double)FLOAT_805730e4);
        }
        fVar1 = (float)(dVar7 - dVar8);
        if (fVar1 <= FLOAT_805730d0) {
          if (fVar1 < FLOAT_805730e8) {
            fVar1 = fVar1 + FLOAT_805730e4;
          }
        }
        else {
          fVar1 = fVar1 - FLOAT_805730e4;
        }
        fVar1 = FLOAT_805730e4 + fVar1;
      }
    }
    else {
      if (dVar7 <= dVar6) {
        if (dVar7 <= (double)FLOAT_805730e8) {
          dVar7 = (double)(float)((double)FLOAT_805730e4 + dVar7);
        }
      }
      else {
        dVar7 = (double)(float)(dVar7 - (double)FLOAT_805730e4);
      }
      fVar1 = (float)(dVar7 - dVar8);
      if (fVar1 <= FLOAT_805730d0) {
        if (fVar1 < FLOAT_805730e8) {
          fVar1 = fVar1 + FLOAT_805730e4;
        }
      }
      else {
        fVar1 = fVar1 - FLOAT_805730e4;
      }
      fVar1 = fVar1 - FLOAT_805730e4;
    }
    if (FLOAT_805730ec <= ABS(fVar1)) {
      *(undefined4 *)(param_1 + 0x2c) = 1;
    }
    else {
      *(undefined4 *)(param_1 + 0x2c) = 0;
    }
    if (*(int *)(param_1 + 0x20) != 0) {
      *(undefined4 *)(*(int *)(param_1 + 0x20) + 0x138) = *(undefined4 *)(param_1 + 0x2c);
    }
  }
  return iVar4;
}



// ===== 800d2770 FUN_800d2770 =====

undefined4 FUN_800d2770(int param_1)

{
  int iVar1;
  int iVar2;
  
  if (*(int *)(param_1 + 0x20) == 0) {
    iVar2 = *(int *)(param_1 + 0x24);
    if (((iVar2 != 0) && (iVar1 = *(int *)(param_1 + 0x2c), *(int *)(iVar2 + 0x130) == 0)) &&
       (*(int *)(iVar2 + 0x134) == 0)) {
      *(undefined4 *)(iVar2 + 0x138) = 1;
      *(int *)(iVar2 + 0x13c) = iVar1;
      if (iVar1 == 2) {
        *(undefined4 *)(iVar2 + 0x138) = 0;
      }
      if (*(int *)(iVar2 + 0x124) == 1) {
        if (*(int *)(iVar2 + 0x13c) != 0) {
          *(undefined4 *)(iVar2 + 0x138) = 0;
        }
      }
      else if ((*(int *)(iVar2 + 0x124) == 2) && (*(int *)(iVar2 + 0x13c) != 1)) {
        *(undefined4 *)(iVar2 + 0x138) = 0;
      }
    }
  }
  else {
    FUN_800ca250(*(int *)(param_1 + 0x20),1,*(undefined4 *)(param_1 + 0x2c));
  }
  return 1;
}



// ===== 800d2834 FUN_800d2834 =====

int FUN_800d2834(int param_1,int param_2)

{
  int *piVar1;
  
  if (param_1 != 0) {
    FUN_8025571c(param_1 + 0x34,FUN_800d1a70,0x24,2);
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



// ===== 800d290c FUN_800d290c =====

void FUN_800d290c(undefined4 *param_1)

{
  float fVar1;
  
  fVar1 = FLOAT_805730f0;
  *param_1 = &DAT_80355bd0;
  param_1[4] = fVar1;
  param_1[3] = fVar1;
  param_1[2] = fVar1;
  param_1[1] = 0;
  param_1[5] = fVar1;
  return;
}



// ===== 800d2938 FUN_800d2938 =====

int FUN_800d2938(int param_1,int param_2)

{
  int *piVar1;
  
  if ((param_1 != 0) && (0 < param_2)) {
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
  return param_1;
}



// ===== 800d29d4 FUN_800d29d4 =====

undefined4 FUN_800d29d4(double param_1,int param_2,undefined4 *param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  
  uVar1 = param_3[1];
  uVar2 = param_3[2];
  *(undefined4 *)(param_2 + 8) = *param_3;
  *(undefined4 *)(param_2 + 0xc) = uVar1;
  *(undefined4 *)(param_2 + 0x10) = uVar2;
  *(float *)(param_2 + 0x14) = (float)param_1;
  *(undefined4 *)(param_2 + 4) = 1;
  return 1;
}



// ===== 800d2a0c FUN_800d2a0c =====

uint FUN_800d2a0c(int param_1,float *param_2)

{
  uint uVar1;
  double dVar2;
  float local_18;
  float local_14;
  float local_10;
  
  local_18 = *param_2;
  local_14 = param_2[1];
  local_10 = param_2[2];
  FUN_802343a4(&local_18,(float *)(param_1 + 8),&local_18);
  local_14 = FLOAT_805730f0;
  dVar2 = FUN_80234428(&local_18);
  uVar1 = countLeadingZeros((uint)((double)(*(float *)(param_1 + 0x14) * *(float *)(param_1 + 0x14))
                                  < dVar2));
  return uVar1 >> 5;
}



// ===== 800d2a88 FUN_800d2a88 =====

undefined4 * FUN_800d2a88(undefined4 *param_1)

{
  FUN_800d290c(param_1);
  param_1[1] = 0;
  *param_1 = &DAT_80355be0;
  return param_1;
}



// ===== 800d2acc FUN_800d2acc =====

int FUN_800d2acc(int param_1,int param_2)

{
  int *piVar1;
  
  if (((param_1 != 0) && (FUN_800d2938(param_1,0), 0 < param_2)) && (param_1 != 0)) {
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
  return param_1;
}



// ===== 800d2b80 FUN_800d2b80 =====

/* WARNING: Removing unreachable block (ram,0x800d2c3c) */
/* WARNING: Removing unreachable block (ram,0x800d2c34) */
/* WARNING: Removing unreachable block (ram,0x800d2b98) */
/* WARNING: Removing unreachable block (ram,0x800d2b90) */

undefined4
FUN_800d2b80(double param_1,double param_2,double param_3,int param_4,undefined4 *param_5)

{
  int iVar1;
  undefined4 uVar2;
  double dVar3;
  
  iVar1 = FUN_800d29d4(param_1,param_4,param_5);
  if (iVar1 == 0) {
    uVar2 = 0;
  }
  else {
    if (param_3 <= (double)FLOAT_805730f8) {
      if (param_3 <= (double)FLOAT_80573100) {
        param_3 = (double)(float)((double)FLOAT_805730fc + param_3);
      }
    }
    else {
      param_3 = (double)(float)(param_3 - (double)FLOAT_805730fc);
    }
    dVar3 = (double)FLOAT_805730f8;
    *(float *)(param_4 + 0x18) = (float)param_3;
    if (param_2 <= dVar3) {
      if (param_2 <= (double)FLOAT_80573100) {
        param_2 = (double)(float)((double)FLOAT_805730fc + param_2);
      }
    }
    else {
      param_2 = (double)(float)(param_2 - (double)FLOAT_805730fc);
    }
    uVar2 = 1;
    *(float *)(param_4 + 0x1c) = (float)((double)FLOAT_80573104 * param_2);
  }
  return uVar2;
}



// ===== 800d2c58 FUN_800d2c58 =====

/* WARNING: Removing unreachable block (ram,0x800d3074) */
/* WARNING: Removing unreachable block (ram,0x800d306c) */
/* WARNING: Removing unreachable block (ram,0x800d2c70) */
/* WARNING: Removing unreachable block (ram,0x800d2c68) */

undefined4 FUN_800d2c58(int param_1,float *param_2)

{
  float fVar1;
  float fVar2;
  uint uVar3;
  undefined4 uVar4;
  double dVar5;
  double dVar6;
  double dVar7;
  double dVar8;
  float local_4c;
  float local_48;
  float local_44;
  float local_40;
  undefined4 local_3c;
  float local_38;
  
  uVar3 = FUN_800d2a0c(param_1,param_2);
  fVar2 = DAT_804890dc;
  fVar1 = DAT_804890d4;
  if (uVar3 == 0) {
    uVar4 = 0;
  }
  else {
    dVar8 = (double)*(float *)(param_1 + 0x18);
    local_40 = DAT_804890d4;
    local_3c = DAT_804890d8;
    local_38 = DAT_804890dc;
    dVar6 = FUN_80262704(dVar8);
    dVar7 = (double)(float)dVar6;
    dVar6 = FUN_80262b10(dVar8);
    local_4c = *param_2;
    local_48 = param_2[1];
    local_44 = param_2[2];
    local_40 = (float)((double)fVar1 * dVar7 + (double)(float)((double)fVar2 * (double)(float)dVar6)
                      );
    local_38 = (float)((double)fVar1 * -(double)(float)dVar6 +
                      (double)(float)((double)fVar2 * dVar7));
    FUN_802343a4(&local_4c,(float *)(param_1 + 8),&local_4c);
    local_48 = FLOAT_80573108;
    dVar6 = thunk_FUN_8025f2dc((double)local_40,(double)local_38);
    if ((float)dVar6 <= FLOAT_805730f8) {
      dVar6 = thunk_FUN_8025f2dc((double)local_40,(double)local_38);
      if (FLOAT_80573100 < (float)dVar6) {
        dVar6 = thunk_FUN_8025f2dc((double)local_40,(double)local_38);
        dVar6 = (double)(float)dVar6;
      }
      else {
        dVar6 = thunk_FUN_8025f2dc((double)local_40,(double)local_38);
        dVar6 = (double)(FLOAT_805730fc + (float)dVar6);
      }
    }
    else {
      dVar6 = thunk_FUN_8025f2dc((double)local_40,(double)local_38);
      dVar6 = (double)((float)dVar6 - FLOAT_805730fc);
    }
    dVar7 = thunk_FUN_8025f2dc((double)local_4c,(double)local_44);
    if ((float)dVar7 <= FLOAT_805730f8) {
      dVar7 = thunk_FUN_8025f2dc((double)local_4c,(double)local_44);
      if (FLOAT_80573100 < (float)dVar7) {
        dVar7 = thunk_FUN_8025f2dc((double)local_4c,(double)local_44);
        dVar7 = (double)(float)dVar7;
      }
      else {
        dVar7 = thunk_FUN_8025f2dc((double)local_4c,(double)local_44);
        dVar7 = (double)(FLOAT_805730fc + (float)dVar7);
      }
    }
    else {
      dVar7 = thunk_FUN_8025f2dc((double)local_4c,(double)local_44);
      dVar7 = (double)((float)dVar7 - FLOAT_805730fc);
    }
    if (dVar6 <= (double)FLOAT_805730f8) {
      if ((double)FLOAT_80573100 < dVar6) {
        dVar8 = dVar6;
      }
      else {
        dVar8 = (double)(float)((double)FLOAT_805730fc + dVar6);
      }
    }
    else {
      dVar8 = (double)(float)(dVar6 - (double)FLOAT_805730fc);
    }
    dVar8 = (double)(float)(dVar8 - dVar7);
    if (dVar8 <= (double)FLOAT_805730f8) {
      if (dVar8 < (double)FLOAT_80573100) {
        dVar8 = (double)(float)(dVar8 + (double)FLOAT_805730fc);
      }
    }
    else {
      dVar8 = (double)(float)(dVar8 - (double)FLOAT_805730fc);
    }
    dVar5 = (double)FLOAT_805730f8;
    if (dVar8 <= dVar5) {
      if (dVar6 <= dVar5) {
        if ((double)FLOAT_80573100 < dVar6) {
          dVar8 = dVar6;
        }
        else {
          dVar8 = (double)(float)((double)FLOAT_805730fc + dVar6);
        }
      }
      else {
        dVar8 = (double)(float)(dVar6 - (double)FLOAT_805730fc);
      }
      dVar8 = (double)(float)(dVar8 - dVar7);
      if (dVar8 <= (double)FLOAT_805730f8) {
        if (dVar8 < (double)FLOAT_80573100) {
          dVar8 = (double)(float)(dVar8 + (double)FLOAT_805730fc);
        }
      }
      else {
        dVar8 = (double)(float)(dVar8 - (double)FLOAT_805730fc);
      }
      dVar5 = (double)FLOAT_80573100;
      if (dVar5 < dVar8) {
        if (dVar6 <= (double)FLOAT_805730f8) {
          if (dVar6 <= dVar5) {
            dVar6 = (double)(float)((double)FLOAT_805730fc + dVar6);
          }
        }
        else {
          dVar6 = (double)(float)(dVar6 - (double)FLOAT_805730fc);
        }
        fVar1 = (float)(dVar6 - dVar7);
        if (fVar1 <= FLOAT_805730f8) {
          if (fVar1 < FLOAT_80573100) {
            fVar1 = fVar1 + FLOAT_805730fc;
          }
        }
        else {
          fVar1 = fVar1 - FLOAT_805730fc;
        }
      }
      else {
        if (dVar6 <= (double)FLOAT_805730f8) {
          if (dVar6 <= dVar5) {
            dVar6 = (double)(float)((double)FLOAT_805730fc + dVar6);
          }
        }
        else {
          dVar6 = (double)(float)(dVar6 - (double)FLOAT_805730fc);
        }
        fVar1 = (float)(dVar6 - dVar7);
        if (fVar1 <= FLOAT_805730f8) {
          if (fVar1 < FLOAT_80573100) {
            fVar1 = fVar1 + FLOAT_805730fc;
          }
        }
        else {
          fVar1 = fVar1 - FLOAT_805730fc;
        }
        fVar1 = FLOAT_805730fc + fVar1;
      }
    }
    else {
      if (dVar6 <= dVar5) {
        if (dVar6 <= (double)FLOAT_80573100) {
          dVar6 = (double)(float)((double)FLOAT_805730fc + dVar6);
        }
      }
      else {
        dVar6 = (double)(float)(dVar6 - (double)FLOAT_805730fc);
      }
      fVar1 = (float)(dVar6 - dVar7);
      if (fVar1 <= FLOAT_805730f8) {
        if (fVar1 < FLOAT_80573100) {
          fVar1 = fVar1 + FLOAT_805730fc;
        }
      }
      else {
        fVar1 = fVar1 - FLOAT_805730fc;
      }
      fVar1 = fVar1 - FLOAT_805730fc;
    }
    if (ABS(fVar1) <= *(float *)(param_1 + 0x1c)) {
      uVar4 = 1;
    }
    else {
      uVar4 = 0;
    }
  }
  return uVar4;
}



// ===== 800d3094 FUN_800d3094 =====

undefined4 * FUN_800d3094(undefined4 *param_1)

{
  FUN_800d30c4(param_1);
  return param_1;
}



// ===== 800d30c4 FUN_800d30c4 =====

void FUN_800d30c4(undefined4 *param_1)

{
  float fVar1;
  float fVar2;
  float fVar3;
  double dVar4;
  
  param_1[1] = FLOAT_80573110;
  dVar4 = FUN_800d339c();
  fVar3 = FLOAT_8057311c;
  fVar2 = FLOAT_80573118;
  fVar1 = FLOAT_80573114;
  param_1[2] = (float)dVar4;
  param_1[4] = fVar1;
  param_1[3] = fVar1;
  param_1[6] = fVar2;
  param_1[5] = fVar2;
  param_1[7] = fVar3;
  FUN_800d3148(param_1,0);
  fVar1 = FLOAT_80573120;
  dVar4 = (double)FLOAT_80573124;
  param_1[10] = param_1[10] | 0x80000000;
  param_1[8] = fVar1;
  FUN_800d5a24(dVar4,(int)param_1);
  return;
}



// ===== 800d3148 FUN_800d3148 =====

void FUN_800d3148(undefined4 *param_1,undefined4 param_2)

{
  float fVar1;
  float fVar2;
  
  fVar2 = FLOAT_80573124;
  fVar1 = FLOAT_8057311c;
  *param_1 = param_2;
  param_1[1] = fVar2;
  param_1[10] = param_1[10] & 0x7fffffff;
  param_1[7] = fVar1;
  return;
}



// ===== 800d316c FUN_800d316c =====

void FUN_800d316c(double param_1,double param_2,int param_3)

{
  *(float *)(param_3 + 0xc) = (float)param_1;
  *(float *)(param_3 + 0x10) = (float)param_2;
  return;
}



// ===== 800d3178 FUN_800d3178 =====

void FUN_800d3178(double param_1,double param_2,int param_3)

{
  *(float *)(param_3 + 0x14) = (float)param_1;
  *(float *)(param_3 + 0x18) = (float)param_2;
  return;
}



// ===== 800d3184 thunk_FUN_800d33a4 =====

undefined4 thunk_FUN_800d33a4(int param_1)

{
  undefined4 uVar1;
  
  uVar1 = 0;
  if ((FLOAT_80573124 <= *(float *)(param_1 + 0x1c)) &&
     (*(float *)(param_1 + 0x1c) <= *(float *)(param_1 + 4))) {
    uVar1 = 1;
  }
  return uVar1;
}



// ===== 800d3188 FUN_800d3188 =====

void FUN_800d3188(undefined4 *param_1)

{
  undefined4 *puVar1;
  double dVar2;
  undefined8 uVar3;
  double dVar4;
  double dVar5;
  undefined8 in_f5;
  undefined8 in_f6;
  undefined8 in_f7;
  undefined8 in_f8;
  
  puVar1 = (undefined4 *)FUN_80052c3c();
  FUN_800cb808(puVar1);
  puVar1[0xc] = param_1[8];
  dVar2 = FUN_800d5a1c((int)param_1);
  puVar1[0x10] = (float)dVar2;
  dVar2 = (double)(float)param_1[4];
  dVar4 = (double)(float)param_1[5];
  dVar5 = (double)(float)param_1[6];
  FUN_800cc524((double)(float)param_1[3],dVar2,dVar4,dVar5,(int)puVar1);
  uVar3 = FUN_800ce3e4(DAT_803d2a48,(ushort *)(puVar1 + 0x24),(ushort *)*param_1,0x400);
  FUN_800ccfb8(uVar3,dVar2,dVar4,dVar5,in_f5,in_f6,in_f7,in_f8,(int)puVar1,puVar1 + 0x24,
               (float *)(param_1 + 7));
  return;
}



// ===== 800d3228 FUN_800d3228 =====

void FUN_800d3228(undefined4 *param_1)

{
  float fVar1;
  float fVar2;
  bool bVar3;
  
  if (-1 < (int)param_1[10]) {
    if ((float)param_1[7] < FLOAT_80573124) {
      FUN_800d3188(param_1);
    }
    fVar2 = FLOAT_80573128;
    fVar1 = (float)param_1[1] + (float)param_1[2];
    bVar3 = FLOAT_80573128 <= fVar1;
    param_1[1] = fVar1;
    if (bVar3) {
      fVar1 = fVar2;
    }
    param_1[1] = fVar1;
  }
  return;
}



// ===== 800d3298 FUN_800d3298 =====

void FUN_800d3298(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8)

{
  undefined *puVar1;
  undefined4 unaff_r30;
  double dVar2;
  double dVar3;
  double dVar4;
  double dVar5;
  undefined8 in_f5;
  undefined8 in_f6;
  undefined8 in_f7;
  undefined8 in_f8;
  
  if (*param_1 != 0) {
    puVar1 = FUN_80052c3c();
    *(int *)(puVar1 + 0x30) = param_1[8];
    dVar2 = FUN_800d5a1c((int)param_1);
    *(float *)(puVar1 + 0x40) = (float)dVar2;
    dVar3 = (double)(float)param_1[4];
    dVar4 = (double)(float)param_1[5];
    dVar5 = (double)(float)param_1[6];
    FUN_800cc524((double)(float)param_1[3],dVar3,dVar4,dVar5,(int)puVar1);
    dVar2 = (double)(float)param_1[7];
    if (dVar2 < (double)FLOAT_80573124) {
      dVar2 = (double)FUN_800d3188(param_1);
    }
    *(int *)(puVar1 + 0x3c) = param_1[1];
    FUN_800cbc94(dVar2,dVar3,dVar4,dVar5,in_f5,in_f6,in_f7,in_f8,(int)puVar1,(ushort *)*param_1,
                 param_3,param_4,param_5,param_6,param_7,param_8,unaff_r30);
  }
  return;
}



// ===== 800d3338 FUN_800d3338 =====

void FUN_800d3338(undefined4 *param_1)

{
  int iVar1;
  
  iVar1 = FUN_800d33a4((int)param_1);
  if (iVar1 == 0) {
    if ((float)param_1[7] < FLOAT_80573124) {
      FUN_800d3188(param_1);
    }
    param_1[1] = FLOAT_80573128;
  }
  else {
    param_1[10] = param_1[10] | 0x80000000;
  }
  return;
}



// ===== 800d339c FUN_800d339c =====

double FUN_800d339c(void)

{
  return (double)FLOAT_8057312c;
}



// ===== 800d33a4 FUN_800d33a4 =====

undefined4 FUN_800d33a4(int param_1)

{
  undefined4 uVar1;
  
  uVar1 = 0;
  if ((FLOAT_80573124 <= *(float *)(param_1 + 0x1c)) &&
     (*(float *)(param_1 + 0x1c) <= *(float *)(param_1 + 4))) {
    uVar1 = 1;
  }
  return uVar1;
}



// ===== 800d33d8 FUN_800d33d8 =====

void FUN_800d33d8(undefined4 *param_1,float *param_2,float *param_3)

{
  undefined *puVar1;
  double dVar2;
  undefined8 uVar3;
  double dVar4;
  double dVar5;
  undefined8 in_f5;
  undefined8 in_f6;
  undefined8 in_f7;
  undefined8 in_f8;
  
  puVar1 = FUN_80052c3c();
  *(undefined4 *)(puVar1 + 0x30) = param_1[8];
  dVar2 = FUN_800d5a1c((int)param_1);
  *(float *)(puVar1 + 0x40) = (float)dVar2;
  dVar2 = (double)FLOAT_80573124;
  dVar4 = (double)(float)param_1[5];
  dVar5 = (double)(float)param_1[6];
  uVar3 = FUN_800cc524(dVar2,dVar2,dVar4,dVar5,(int)puVar1);
  *(undefined4 *)(puVar1 + 0x3c) = param_1[7];
  FUN_800cd4c4(uVar3,dVar2,dVar4,dVar5,in_f5,in_f6,in_f7,in_f8,(int)puVar1,*param_1,param_2,param_3)
  ;
  return;
}



// ===== 800d3470 FUN_800d3470 =====

int FUN_800d3470(int param_1)

{
  *(undefined **)(param_1 + 0x738) = &DAT_80355c18;
  FUN_800d52ec(param_1);
  FUN_800d3094((undefined4 *)(param_1 + 0x4bc));
  FUN_800d3704(param_1);
  return param_1;
}



// ===== 800d34bc FUN_800d34bc =====

int FUN_800d34bc(int param_1,int param_2)

{
  int *piVar1;
  
  if ((param_1 != 0) && (FUN_800d531c(param_1,-1), 0 < param_2)) {
    piVar1 = (int *)FUN_80097e5c();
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
  return param_1;
}



// ===== 800d3568 FUN_800d3568 =====

void FUN_800d3568(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  int *piVar1;
  uint *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  int iVar5;
  int *piVar6;
  undefined4 *puVar7;
  uint uVar8;
  undefined **ppuVar9;
  undefined *local_68 [4];
  undefined *local_58;
  undefined *local_54;
  undefined *local_50;
  undefined *local_4c;
  undefined *local_48;
  undefined *local_44;
  int local_40;
  undefined *local_3c;
  undefined *local_38;
  undefined4 local_34;
  undefined *local_30;
  undefined *local_2c;
  undefined4 local_28;
  undefined *local_24;
  undefined *local_20;
  
  uVar8 = 0;
  piVar6 = &local_40;
  local_40 = DAT_80338718;
  local_3c = PTR_DAT_8033871c;
  local_38 = PTR_s_talk_brlyt_80338720;
  local_34 = DAT_80338724;
  local_30 = PTR_s_generalA_80338728;
  local_2c = PTR_s_generalA_brlyt_8033872c;
  local_28 = DAT_80338730;
  local_24 = PTR_s_talk_next_80338734;
  local_20 = PTR_s_top_brlyt_80338738;
  puVar3 = PTR_s_talk_brlyt_80338720;
  puVar4 = PTR_DAT_8033871c;
  iVar5 = DAT_80338718;
  do {
    piVar1 = (int *)FUN_800545e4();
    FUN_8011de94(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,piVar1,*piVar6,
                 (uint *)piVar6[1],(uint *)piVar6[2],0x5000,puVar3,puVar4,iVar5);
    uVar8 = uVar8 + 1;
    piVar6 = piVar6 + 3;
  } while (uVar8 < 3);
  ppuVar9 = local_68;
  puVar7 = &DAT_804b1598;
  iVar5 = 0;
  local_68[0] = PTR_s_talk_win_talkA_open_brlan_80338878;
  local_68[1] = PTR_s_talk_win_talkB_open_brlan_8033887c;
  local_68[2] = PTR_s_talk_win_talkC_open_brlan_80338880;
  local_68[3] = PTR_s_generalA_win_generalA_open_brlan_80338884;
  local_58 = PTR_s_generalA_win_generalB_open_brlan_80338888;
  local_54 = PTR_s_talk_win_talkA_close_brlan_8033888c;
  local_50 = PTR_s_talk_win_talkB_close_brlan_80338890;
  local_4c = PTR_s_talk_win_talkC_close_brlan_80338894;
  local_48 = PTR_s_generalA_win_generalA_close_brla_80338898;
  local_44 = PTR_s_generalA_win_generalB_close_brla_8033889c;
  do {
    puVar2 = FUN_8011df4c((uint *)*ppuVar9);
    iVar5 = iVar5 + 1;
    *puVar7 = puVar2;
    ppuVar9 = ppuVar9 + 1;
    puVar7 = puVar7 + 1;
  } while (iVar5 < 10);
  return;
}



// ===== 800d369c FUN_800d369c =====

void FUN_800d369c(void)

{
  uint uVar1;
  undefined **ppuVar2;
  undefined *local_18 [4];
  
  ppuVar2 = local_18;
  uVar1 = 0;
  local_18[0] = PTR_s_talk_brlyt_803388a0;
  local_18[1] = PTR_s_generalA_brlyt_803388a4;
  local_18[2] = PTR_s_top_brlyt_803388a8;
  do {
    FUN_8011e068((uint *)*ppuVar2);
    uVar1 = uVar1 + 1;
    ppuVar2 = ppuVar2 + 1;
  } while (uVar1 < 3);
  return;
}



// ===== 800d3704 FUN_800d3704 =====

void FUN_800d3704(int param_1)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  double dVar6;
  
  FUN_8000443c(param_1 + 0x528,0,0x200);
  fVar5 = FLOAT_80573140;
  fVar4 = FLOAT_8057313c;
  fVar3 = FLOAT_80573124;
  fVar2 = FLOAT_80573118;
  fVar1 = FLOAT_80573114;
  *(float *)(param_1 + 0x4f8) = FLOAT_80573138;
  *(float *)(param_1 + 0x4fc) = fVar4;
  *(float *)(param_1 + 0x4f0) = fVar1;
  *(float *)(param_1 + 0x4f4) = fVar5;
  *(float *)(param_1 + 0x504) = fVar2;
  *(float *)(param_1 + 0x500) = fVar2;
  *(float *)(param_1 + 0x50c) = fVar3;
  *(float *)(param_1 + 0x508) = fVar3;
  *(undefined4 *)(param_1 + 0x728) = 4;
  *(float *)(param_1 + 0x4e8) = fVar3;
  *(float *)(param_1 + 0x4ec) = fVar3;
  *(uint *)(param_1 + 0x72c) = *(uint *)(param_1 + 0x72c) & 0x1fffffff | 0x18000000;
  *(undefined4 *)(param_1 + 0x51c) = 0;
  FUN_800d53b4(param_1);
  *(float *)(param_1 + 0x4dc) = FLOAT_80573120;
  dVar6 = FUN_800d3b08();
  FUN_800d5a24(dVar6,param_1 + 0x4bc);
  *(uint *)(param_1 + 0x72c) = *(uint *)(param_1 + 0x72c) & 0xfbffffff;
  FUN_800d3830(param_1,3);
  FUN_800d59c8((double)FLOAT_8057311c,param_1);
  FUN_800d59d0((double)FLOAT_8057311c,param_1);
  FUN_800d5a14(param_1,0);
  FUN_800d5bac(param_1,1);
  FUN_800d5c24(param_1,0);
  return;
}



// ===== 800d3824 FUN_800d3824 =====

void FUN_800d3824(double param_1,double param_2,int param_3)

{
  *(float *)(param_3 + 0x4f8) = (float)param_1;
  *(float *)(param_3 + 0x4fc) = (float)param_2;
  return;
}



// ===== 800d3830 FUN_800d3830 =====

void FUN_800d3830(int param_1,int param_2)

{
  if (4 < param_2) {
    param_2 = 0;
  }
  *(int *)(param_1 + 0x518) = param_2;
  *(undefined4 *)(param_1 + 0x524) = (&DAT_804b1598)[param_2];
  return;
}



// ===== 800d3858 FUN_800d3858 =====

void FUN_800d3858(int param_1,int param_2)

{
  uint uVar1;
  int iVar2;
  
  uVar1 = FUN_8025e7a4(param_2);
  if (uVar1 < 0xff) {
    iVar2 = FUN_8025e7a4(param_2);
  }
  else {
    iVar2 = 0xff;
  }
  FUN_8025e7dc(param_1 + 0x528,param_2,iVar2);
  *(undefined2 *)(param_1 + iVar2 * 2 + 0x528) = 0;
  FUN_800d3148((undefined4 *)(param_1 + 0x4bc),param_1 + 0x528);
  return;
}



// ===== 800d38e4 FUN_800d38e4 =====

void FUN_800d38e4(int param_1)

{
  int iVar1;
  
  *(float *)(param_1 + 0x4e8) = FLOAT_80573124;
  iVar1 = FUN_800d5148(param_1);
  if (iVar1 == 0) {
    iVar1 = FUN_800d5158(param_1);
    if (iVar1 != 0) {
      *(undefined4 *)(param_1 + 0x524) = (&DAT_804b1598)[*(int *)(param_1 + 0x518) + 5];
    }
  }
  else {
    FUN_800d3830(param_1,*(int *)(param_1 + 0x518));
  }
  return;
}



// ===== 800d395c FUN_800d395c =====

void FUN_800d395c(int param_1)

{
  float fVar1;
  uint uVar2;
  
  uVar2 = FUN_800d595c(param_1);
  fVar1 = FLOAT_80573124;
  if (uVar2 == 0) {
    *(float *)(param_1 + 0x4f0) = FLOAT_80573124;
    *(uint *)(param_1 + 0x72c) = *(uint *)(param_1 + 0x72c) & 0xdfffffff | 0xc0000000;
    *(float *)(param_1 + 0x4f4) = fVar1;
    FUN_800d38e4(param_1);
    uVar2 = FUN_800d5b8c(param_1);
    if (uVar2 == 0) {
      FUN_800d5bc8(param_1,2);
    }
    else {
      FUN_800d5bc8(param_1,0x1d);
    }
  }
  return;
}



// ===== 800d39e0 FUN_800d39e0 =====

void FUN_800d39e0(int param_1)

{
  uint uVar1;
  int iVar2;
  
  uVar1 = FUN_800d595c(param_1);
  if ((uVar1 != 3) && (uVar1 != 0)) {
    FUN_800d30c4((undefined4 *)(param_1 + 0x4bc));
    *(uint *)(param_1 + 0x72c) = *(uint *)(param_1 + 0x72c) & 0xbfffffff | 0x20000000;
    FUN_800d38e4(param_1);
    uVar1 = FUN_800d5b8c(param_1);
    if (uVar1 == 0) {
      iVar2 = FUN_800d57a4(param_1);
      if (iVar2 == 0) {
        FUN_800d5bc8(param_1,3);
      }
    }
    else {
      FUN_800d5bc8(param_1,0x1f);
    }
  }
  return;
}



// ===== 800d3a7c FUN_800d3a7c =====

void FUN_800d3a7c(int param_1)

{
  int iVar1;
  
  if ((-1 < (int)(*(uint *)(param_1 + 0x72c) << 5 | *(uint *)(param_1 + 0x72c) >> 0x1b)) &&
     (iVar1 = FUN_800d50b8(param_1), iVar1 != 0)) {
    iVar1 = FUN_800d5148(param_1);
    if (iVar1 == 0) {
      iVar1 = FUN_800d5158(param_1);
      if (iVar1 == 0) {
        FUN_800d4ae8(param_1);
      }
      else {
        FUN_800d503c(param_1);
      }
    }
    else {
      FUN_800d4fbc(param_1);
    }
  }
  return;
}



// ===== 800d3b00 FUN_800d3b00 =====

double FUN_800d3b00(int param_1)

{
  return (double)*(float *)(param_1 + 0x4dc);
}



// ===== 800d3b08 FUN_800d3b08 =====

double FUN_800d3b08(void)

{
  return (double)FLOAT_80573144;
}



// ===== 800d3b10 FUN_800d3b10 =====

void FUN_800d3b10(double param_1,int param_2)

{
  *(float *)(param_2 + 0x4c4) = (float)param_1;
  return;
}



// ===== 800d3b18 FUN_800d3b18 =====

void FUN_800d3b18(int param_1,uint *param_2)

{
  undefined *puVar1;
  int iVar2;
  
  puVar1 = FUN_800d4164(param_1,0);
  FUN_8011d53c(*(int *)(*(int *)(param_1 + 0x524) + 0x30),puVar1);
  iVar2 = FUN_8011ddbc(*(int *)(*(int *)(param_1 + 0x524) + 0x30));
  FUN_802e5194(iVar2,param_2);
  return;
}



// ===== 800d3b78 FUN_800d3b78 =====

/* WARNING: Removing unreachable block (ram,0x800d3ca8) */
/* WARNING: Removing unreachable block (ram,0x800d3ca0) */
/* WARNING: Removing unreachable block (ram,0x800d3b90) */
/* WARNING: Removing unreachable block (ram,0x800d3b88) */

void FUN_800d3b78(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int param_9,float *param_10,float *param_11,undefined4 param_12,undefined4 param_13
                 ,undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  int iVar1;
  uint uVar2;
  uint *puVar3;
  undefined8 extraout_f1;
  double dVar4;
  double dVar5;
  undefined4 in_stack_ffffffb8;
  
  iVar1 = *(int *)(param_9 + 0x518);
  if (iVar1 == 4) {
    dVar4 = (double)FLOAT_8057314c;
    dVar5 = dVar4;
  }
  else if ((iVar1 < 4) && (2 < iVar1)) {
    dVar4 = (double)FLOAT_80573148;
    dVar5 = dVar4;
  }
  else {
    dVar4 = (double)FLOAT_80573150;
    dVar5 = (double)FLOAT_8057314c;
  }
  iVar1 = FUN_800d3b18(param_9,(uint *)s_padding_80338914);
  if (iVar1 != 0) {
    if (*(char *)(iVar1 + 10) != '\x01') {
      FUN_802e41c0(extraout_f1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                   s_types_h_805707a8,0x3f6,s_NW4R_Failed_assertion_GetType_____80355c34,param_12,
                   param_13,param_14,param_15,param_16,in_stack_ffffffb8);
    }
    puVar3 = (uint *)(iVar1 + *(int *)(iVar1 + 4));
    if (puVar3 != (uint *)0x0) {
      dVar5 = (double)(float)((double)CONCAT44(0x43300000,*puVar3 ^ 0x80000000) - DOUBLE_80573158);
      dVar4 = (double)(float)((double)CONCAT44(0x43300000,puVar3[1] ^ 0x80000000) - DOUBLE_80573158)
      ;
    }
  }
  uVar2 = FUN_800d3f34();
  if (uVar2 != 0) {
    dVar5 = (double)(float)(dVar5 * (double)FLOAT_80573154);
  }
  if (param_10 != (float *)0x0) {
    *param_10 = (float)dVar5;
  }
  if (param_11 != (float *)0x0) {
    *param_11 = (float)dVar4;
  }
  return;
}



// ===== 800d3cd0 FUN_800d3cd0 =====

void FUN_800d3cd0(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int param_9,byte *param_10)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  byte bVar5;
  byte bVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  undefined1 *puVar10;
  undefined1 *puVar11;
  undefined4 in_r9;
  undefined4 in_r10;
  undefined4 unaff_r30;
  undefined8 extraout_f1;
  
  bVar6 = bRam80570787;
  bVar5 = bRam80570786;
  bVar4 = bRam80570785;
  bVar3 = bRam80570783;
  bVar2 = bRam80570782;
  bVar1 = bRam80570781;
  if ((*(int *)(param_9 + 0x518) < 5) && (2 < *(int *)(param_9 + 0x518))) {
    puVar10 = &DAT_80570780;
    puVar11 = (undefined1 *)(uint)DAT_80570780;
    *param_10 = DAT_80570780;
    param_10[1] = bVar1;
    param_10[2] = bVar2;
    param_10[3] = bVar3;
  }
  else {
    puVar11 = &DAT_80570780;
    puVar10 = (undefined1 *)(uint)bRam80570784;
    *param_10 = bRam80570784;
    param_10[1] = bVar4;
    param_10[2] = bVar5;
    param_10[3] = bVar6;
    bVar1 = bVar4;
  }
  uVar9 = (uint)bVar1;
  iVar7 = FUN_800d3b18(param_9,(uint *)s_fontcolor_8033891c);
  if (iVar7 != 0) {
    if (*(char *)(iVar7 + 10) != '\x01') {
      FUN_802e41c0(extraout_f1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                   s_types_h_805707a8,0x3f6,s_NW4R_Failed_assertion_GetType_____80355c34,uVar9,
                   puVar10,puVar11,in_r9,in_r10,unaff_r30);
    }
    iVar8 = iVar7 + *(int *)(iVar7 + 4);
    *param_10 = (byte)*(undefined4 *)(iVar7 + *(int *)(iVar7 + 4));
    param_10[1] = (byte)*(undefined4 *)(iVar8 + 4);
    param_10[2] = (byte)*(undefined4 *)(iVar8 + 8);
    param_10[3] = 0xff;
  }
  return;
}



// ===== 800d3dcc FUN_800d3dcc =====

void FUN_800d3dcc(int param_1,float *param_2,float *param_3,undefined4 param_4,undefined4 param_5,
                 undefined4 param_6,undefined4 param_7,undefined4 param_8)

{
  undefined4 *puVar1;
  uint uVar2;
  float *pfVar3;
  double dVar4;
  double dVar5;
  undefined8 uVar6;
  double dVar7;
  undefined8 in_f5;
  undefined8 in_f6;
  undefined8 in_f7;
  undefined8 in_f8;
  undefined1 local_28;
  undefined1 uStack_27;
  undefined1 uStack_26;
  undefined1 uStack_25;
  float local_24;
  float local_20;
  undefined1 local_1c [4];
  float local_18;
  float local_14;
  
  puVar1 = (undefined4 *)FUN_80052c3c();
  FUN_800cb808(puVar1);
  dVar4 = FUN_800d3b00(param_1);
  puVar1[0xc] = (float)dVar4;
  dVar4 = FUN_800d3b08();
  puVar1[0x10] = (float)dVar4;
  puVar1[0x12] = FLOAT_80573110;
  (**(code **)(*(int *)(param_1 + 0x738) + 0x10))(param_1,local_1c);
  dVar5 = (double)FLOAT_80573114;
  dVar7 = (double)FLOAT_80573118;
  local_28 = local_1c[0];
  uStack_27 = local_1c[1];
  *(undefined1 *)(puVar1 + 9) = local_28;
  uStack_26 = local_1c[2];
  *(undefined1 *)((int)puVar1 + 0x25) = uStack_27;
  uStack_25 = local_1c[3];
  *(undefined1 *)((int)puVar1 + 0x26) = uStack_26;
  *(undefined1 *)((int)puVar1 + 0x27) = uStack_25;
  dVar4 = dVar7;
  uVar6 = FUN_800cc524(dVar5,dVar5,dVar7,dVar7,(int)puVar1);
  pfVar3 = &local_18;
  FUN_800cd4c4(uVar6,dVar5,dVar7,dVar4,in_f5,in_f6,in_f7,in_f8,(int)puVar1,param_1 + 0x528,&local_14
               ,pfVar3);
  *(float *)(param_1 + 0x508) = local_14;
  *(float *)(param_1 + 0x50c) = local_18;
  uVar6 = (**(code **)(*(int *)(param_1 + 0x738) + 0xc))(param_1,&local_14,&local_18);
  FUN_800d3b78(uVar6,dVar5,dVar7,dVar4,in_f5,in_f6,in_f7,in_f8,param_1,&local_20,&local_24,pfVar3,
               param_5,param_6,param_7,param_8);
  uVar2 = FUN_800d3f34();
  if (uVar2 != 0) {
    local_20 = local_20 * FLOAT_80573160;
  }
  local_24 = FLOAT_80573144 * local_24;
  *param_2 = FLOAT_80573144 * local_20 + local_14;
  *param_3 = local_24 + local_18;
  return;
}



// ===== 800d3f34 FUN_800d3f34 =====

uint FUN_800d3f34(void)

{
  uint uVar1;
  
  uVar1 = countLeadingZeros(DAT_80571100 + -1);
  return uVar1 >> 5;
}



// ===== 800d3f48 FUN_800d3f48 =====

undefined4 FUN_800d3f48(int param_1)

{
  if (*(int *)(param_1 + 0x518) == 3) {
    return 1;
  }
  if (*(int *)(param_1 + 0x518) == 4) {
    return 1;
  }
  return 0;
}



// ===== 800d3f68 FUN_800d3f68 =====

/* WARNING: Removing unreachable block (ram,0x800d4140) */
/* WARNING: Removing unreachable block (ram,0x800d4138) */
/* WARNING: Removing unreachable block (ram,0x800d4130) */
/* WARNING: Removing unreachable block (ram,0x800d4128) */
/* WARNING: Removing unreachable block (ram,0x800d3f90) */
/* WARNING: Removing unreachable block (ram,0x800d3f88) */
/* WARNING: Removing unreachable block (ram,0x800d3f80) */
/* WARNING: Removing unreachable block (ram,0x800d3f78) */

void FUN_800d3f68(double param_1,double param_2,int param_3,float *param_4,float *param_5)

{
  float fVar2;
  float fVar1;
  uint uVar3;
  int iVar4;
  double dVar5;
  double dVar6;
  double dVar7;
  
  uVar3 = FUN_800d5790(param_3);
  if (uVar3 == 0) {
    dVar5 = FUN_800d5a90();
    param_1 = (double)(float)(param_1 + dVar5);
  }
  iVar4 = FUN_800d3f48(param_3);
  if (iVar4 == 0) {
    dVar7 = (double)FLOAT_80573168;
    dVar5 = (double)FLOAT_80573164;
  }
  else {
    dVar7 = (double)FLOAT_8057316c;
    dVar5 = dVar7;
  }
  if (param_1 <= dVar5) {
    param_1 = dVar5;
  }
  if (param_2 <= dVar7) {
    param_2 = dVar7;
  }
  dVar6 = FUN_800d59d8(param_3);
  if ((double)FLOAT_80573124 < dVar6) {
    param_1 = FUN_800d59d8(param_3);
  }
  dVar6 = FUN_800d59e0(param_3);
  if ((double)FLOAT_80573124 < dVar6) {
    param_2 = FUN_800d59e0(param_3);
  }
  iVar4 = FUN_800d3f48(param_3);
  if (iVar4 == 0) {
    param_1 = (double)(float)((double)(FLOAT_80570788 *
                                      (float)((double)CONCAT44(0x43300000,
                                                               (int)(FLOAT_80573110 +
                                                                    (float)(param_1 - dVar5) /
                                                                    FLOAT_80570788) ^ 0x80000000) -
                                             DOUBLE_80573158)) + dVar5);
    param_2 = (double)(float)((double)(FLOAT_8057078c *
                                      (float)((double)CONCAT44(0x43300000,
                                                               (int)(FLOAT_80573110 +
                                                                    (float)(param_2 - dVar7) /
                                                                    FLOAT_8057078c) ^ 0x80000000) -
                                             DOUBLE_80573158)) + dVar7);
  }
  iVar4 = FUN_800d3f48(param_3);
  if (iVar4 == 0) {
    fVar1 = FLOAT_80573178;
    fVar2 = FLOAT_80573140;
  }
  else {
    fVar1 = FLOAT_80573170;
    fVar2 = FLOAT_80573174;
  }
  dVar7 = (double)fVar2;
  dVar5 = (double)fVar1;
  if (param_1 <= dVar5) {
    dVar5 = param_1;
  }
  if (param_2 <= dVar7) {
    dVar7 = param_2;
  }
  *param_4 = (float)dVar5;
  *param_5 = (float)dVar7;
  return;
}



// ===== 800d4164 FUN_800d4164 =====

undefined * FUN_800d4164(int param_1,int param_2)

{
  if (param_2 < 2) {
    return (&PTR_s_win_talkA00_80355bf0)[param_2 + *(int *)(param_1 + 0x518) * 2];
  }
  return (undefined *)0x0;
}



// ===== 800d4194 FUN_800d4194 =====

/* WARNING: Removing unreachable block (ram,0x800d42fc) */
/* WARNING: Removing unreachable block (ram,0x800d42f4) */
/* WARNING: Removing unreachable block (ram,0x800d41ac) */
/* WARNING: Removing unreachable block (ram,0x800d41a4) */

void FUN_800d4194(undefined8 param_1,double param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 undefined4 param_9,undefined4 param_10,float *param_11,undefined4 param_12,
                 undefined4 param_13,undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  int iVar1;
  uint uVar2;
  undefined *puVar3;
  undefined4 extraout_r4;
  float *pfVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  double extraout_f1;
  undefined8 uVar8;
  double dVar9;
  double dVar10;
  undefined8 uVar11;
  
  uVar11 = FUN_80255a08();
  iVar1 = (int)((ulonglong)uVar11 >> 0x20);
  pfVar4 = param_11;
  dVar9 = extraout_f1;
  uVar2 = FUN_800d3f34();
  if (uVar2 != 0) {
    dVar9 = (double)(float)(dVar9 * (double)FLOAT_80573154);
  }
  iVar7 = *(int *)(iVar1 + 0x524);
  iVar5 = 0;
  iVar6 = *(int *)(iVar7 + 0x30);
  dVar9 = (double)(float)((double)CONCAT44(0x43300000,(int)dVar9 ^ 0x80000000) - DOUBLE_80573158);
  dVar10 = (double)(float)((double)CONCAT44(0x43300000,(int)param_2 ^ 0x80000000) - DOUBLE_80573158)
  ;
  do {
    puVar3 = FUN_800d4164(iVar1,iVar5);
    if (puVar3 == (undefined *)0x0) break;
    FUN_8011d53c(iVar6,puVar3);
    FUN_8011d6f8(dVar9,dVar10,iVar6);
    iVar5 = iVar5 + 1;
  } while (iVar5 < 2);
  if (*(int *)(iVar1 + 0x51c) == 0) {
    dVar9 = (double)FLOAT_80573110;
    FUN_8011d9a4(dVar9,dVar9,iVar6);
  }
  else {
    dVar9 = (double)FLOAT_80573110;
    FUN_8011d9a4((double)FLOAT_8057311c,dVar9,iVar6);
  }
  iVar5 = FUN_800d3f48(iVar1);
  if (iVar5 != 0) {
    dVar9 = (double)*(float *)(iVar1 + 0x4fc);
    FUN_8011d9b8((double)*(float *)(iVar1 + 0x4f8),dVar9,iVar6);
  }
  uVar8 = FUN_8011c914((double)*(float *)(iVar1 + 0x4e8),iVar7);
  FUN_8011c924(uVar8,dVar9,param_3,param_4,param_5,param_6,param_7,param_8,iVar7,extraout_r4,pfVar4,
               param_12,param_13,param_14,param_15,param_16);
  FUN_8011d3b4(iVar6);
  FUN_8011d94c(iVar6,(float *)uVar11,param_11,(float *)0x0,(float *)0x0);
  FUN_80255a54();
  return;
}



// ===== 800d431c FUN_800d431c =====

/* WARNING: Removing unreachable block (ram,0x800d45e4) */
/* WARNING: Removing unreachable block (ram,0x800d45dc) */
/* WARNING: Removing unreachable block (ram,0x800d45d4) */
/* WARNING: Removing unreachable block (ram,0x800d45cc) */
/* WARNING: Removing unreachable block (ram,0x800d45c4) */
/* WARNING: Removing unreachable block (ram,0x800d434c) */
/* WARNING: Removing unreachable block (ram,0x800d4344) */
/* WARNING: Removing unreachable block (ram,0x800d433c) */
/* WARNING: Removing unreachable block (ram,0x800d4334) */
/* WARNING: Removing unreachable block (ram,0x800d432c) */

void FUN_800d431c(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int param_9,undefined4 param_10,undefined4 param_11,undefined4 param_12,
                 undefined4 param_13,undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  float fVar1;
  float fVar2;
  int iVar3;
  uint uVar4;
  undefined4 extraout_r4;
  undefined4 uVar5;
  undefined4 uVar6;
  double dVar7;
  double dVar8;
  double dVar9;
  double dVar10;
  double dVar11;
  double dVar12;
  float local_78;
  float local_74;
  float local_70;
  float local_6c;
  float local_68;
  float local_64;
  float local_60;
  float local_5c [2];
  
  if ((-1 < (int)(*(uint *)(param_9 + 0x72c) << 5 | *(uint *)(param_9 + 0x72c) >> 0x1b)) &&
     (iVar3 = FUN_800d50b8(param_9), iVar3 != 0)) {
    FUN_800d3dcc(param_9,local_5c,&local_60,param_12,param_13,param_14,param_15,param_16);
    FUN_800d3f68((double)local_5c[0],(double)local_60,param_9,&local_64,&local_68);
    dVar12 = (double)(local_64 - *(float *)(param_9 + 0x4f0));
    dVar11 = (double)(local_68 - *(float *)(param_9 + 0x4f4));
    if ((float)ABS(dVar12) < FLOAT_80573110) {
      dVar12 = (double)FLOAT_80573124;
    }
    if ((float)ABS(dVar11) < FLOAT_80573110) {
      dVar11 = (double)FLOAT_80573124;
    }
    local_64 = (float)((double)FLOAT_8057317c * dVar12 + (double)*(float *)(param_9 + 0x4f0));
    local_68 = (float)((double)FLOAT_8057317c * dVar11 + (double)*(float *)(param_9 + 0x4f4));
    *(float *)(param_9 + 0x4f0) = local_64;
    *(float *)(param_9 + 0x4f4) = local_68;
    dVar8 = (double)local_68;
    dVar7 = (double)FUN_800d4194((double)local_64,dVar8,param_3,param_4,param_5,param_6,param_7,
                                 param_8,param_9,&local_6c,&local_70,param_12,param_13,param_14,
                                 param_15,param_16);
    if (*(int *)(param_9 + 0x51c) == 1) {
      dVar7 = FUN_800d5a48((double)local_64);
      local_6c = (float)((double)local_6c - dVar7);
    }
    dVar10 = (double)local_6c;
    dVar9 = (double)local_70;
    FUN_800d3b78(dVar7,dVar8,param_3,param_4,param_5,param_6,param_7,param_8,param_9,&local_74,
                 &local_78,param_12,param_13,param_14,param_15,param_16);
    dVar10 = (double)(float)(dVar10 + (double)local_74);
    dVar7 = (double)local_5c[0];
    dVar8 = (double)(float)(dVar9 + (double)local_78);
    uVar4 = FUN_800d5790(param_9);
    if ((uVar4 == 0) && (iVar3 = FUN_800d5c1c(param_9), iVar3 == 0)) {
      dVar9 = FUN_800d5a90();
      dVar7 = (double)(float)(dVar7 + dVar9);
    }
    fVar1 = (float)((double)(float)((double)local_64 - dVar7) * (double)FLOAT_80573180 + dVar10);
    dVar9 = (double)fVar1;
    fVar2 = (float)((double)(local_68 - local_60) * (double)FLOAT_80573180 + dVar8);
    dVar7 = (double)fVar2;
    *(float *)(param_9 + 0x500) = fVar1;
    *(float *)(param_9 + 0x504) = fVar2;
    uVar4 = FUN_800d595c(param_9);
    if ((uVar4 == 2) && (FLOAT_80573124 == (float)(dVar12 + dVar11))) {
      FUN_800d316c(dVar9,dVar7,param_9 + 0x4bc);
      FUN_800d3178((double)local_5c[0],(double)local_60,param_9 + 0x4bc);
      FUN_8004ca7c(1);
      FUN_8004cb58(0,(float *)0x0);
      uVar6 = 7;
      FUN_80044e3c(0,0,7);
      (**(code **)(*(int *)(param_9 + 0x738) + 0x14))(param_9);
      uVar5 = extraout_r4;
      dVar11 = FUN_800d5a48((double)local_64);
      dVar12 = (double)(float)((double)(float)((double)local_6c + dVar11) - (double)local_74);
      FUN_800d5224((double)(float)(dVar12 - (double)FLOAT_80573184),
                   (double)(float)((double)(-(float)((double)(local_68 - local_60) *
                                                     (double)FLOAT_80573180 -
                                                    (double)(local_70 + local_68)) - local_78) -
                                  (double)FLOAT_80573184),dVar12,(double)(local_68 - local_60),
                   (double)local_74,(double)(float)((double)local_6c + dVar11),param_7,param_8,
                   param_9,uVar5,uVar6,param_12,param_13,param_14,param_15,param_16);
      (**(code **)(*(int *)(param_9 + 0x738) + 0x18))(param_9);
      FUN_8004ca7c(0);
      FUN_80044e3c(1,1,3);
    }
  }
  return;
}



// ===== 800d4600 FUN_800d4600 =====

/* WARNING: Removing unreachable block (ram,0x800d4788) */
/* WARNING: Removing unreachable block (ram,0x800d4780) */
/* WARNING: Removing unreachable block (ram,0x800d4618) */
/* WARNING: Removing unreachable block (ram,0x800d4610) */

void FUN_800d4600(undefined8 param_1,double param_2,double param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 undefined4 param_9,undefined4 param_10,undefined4 param_11,undefined4 param_12,
                 undefined4 param_13,undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  int iVar1;
  uint uVar2;
  undefined *puVar3;
  ushort *puVar4;
  int iVar5;
  uint uVar6;
  double dVar7;
  double dVar8;
  undefined8 uVar9;
  double in_f30;
  double in_f31;
  double in_ps30_1;
  double in_ps31_1;
  byte bVar10;
  undefined1 local_44;
  undefined1 uStack_43;
  byte bStack_42;
  undefined1 uStack_41;
  undefined4 local_40;
  undefined1 local_3c [36];
  float local_18;
  float fStack_14;
  float local_8;
  float fStack_4;
  
  local_8 = (float)in_f31;
  fStack_4 = (float)in_ps31_1;
  local_18 = (float)in_f30;
  fStack_14 = (float)in_ps30_1;
  iVar1 = FUN_80255a0c();
  uVar2 = FUN_800d5790(iVar1);
  if (uVar2 == 0) {
    (**(code **)(*(int *)(iVar1 + 0x738) + 0x10))(iVar1,local_3c);
    puVar3 = FUN_80052c3c();
    local_44 = local_3c[0];
    uStack_43 = local_3c[1];
    puVar3[0x24] = local_44;
    bStack_42 = local_3c[2];
    puVar3[0x25] = uStack_43;
    uStack_41 = local_3c[3];
    puVar3[0x26] = bStack_42;
    puVar3[0x27] = uStack_41;
    FUN_800d3298((int *)(iVar1 + 0x4bc),(uint)bStack_42,param_11,param_12,param_13,param_14,param_15
                 ,param_16);
  }
  else {
    puVar3 = FUN_80052c3c();
    dVar7 = FUN_800d59e8(iVar1);
    dVar8 = FUN_800d59f0(iVar1);
    uVar2 = FUN_800d56bc(iVar1);
    *(float *)(puVar3 + 0xc) = (float)dVar7;
    *(float *)(puVar3 + 0x10) = (float)dVar8;
    *(float *)(puVar3 + 0x18) = (float)dVar7;
    *(float *)(puVar3 + 0x1c) = (float)dVar8;
    for (uVar6 = 0; uVar6 < uVar2; uVar6 = uVar6 + 1) {
      puVar4 = (ushort *)FUN_800d5504(iVar1,uVar6);
      iVar5 = FUN_800d58e4(iVar1,uVar6);
      if (iVar5 == 0) {
        uVar9 = FUN_800d5b50(iVar1,(undefined1 *)&local_40);
      }
      else {
        uVar9 = (**(code **)(*(int *)(iVar1 + 0x738) + 0x10))(iVar1,&local_40);
      }
      puVar3[0x24] = (char)((uint)local_40 >> 0x18);
      bVar10 = (byte)((uint)local_40 >> 8);
      puVar3[0x25] = (char)((uint)local_40 >> 0x10);
      puVar3[0x26] = bVar10;
      puVar3[0x27] = (char)local_40;
      FUN_800cbc94(uVar9,param_2,param_3,param_4,param_5,param_6,param_7,param_8,(int)puVar3,puVar4,
                   (uint)bVar10,param_12,param_13,param_14,param_15,param_16,local_40);
      *(undefined4 *)(puVar3 + 0x18) = *(undefined4 *)(puVar3 + 0xc);
      dVar8 = (double)*(float *)(puVar3 + 0x1c);
      dVar7 = FUN_800d3b00(iVar1);
      dVar8 = (double)(float)(dVar8 + dVar7);
      dVar7 = FUN_800d3b08();
      *(float *)(puVar3 + 0x1c) = (float)(dVar7 + dVar8);
    }
  }
  FUN_80255a58();
  return;
}



// ===== 800d47a8 FUN_800d47a8 =====

/* WARNING: Removing unreachable block (ram,0x800d48b4) */
/* WARNING: Removing unreachable block (ram,0x800d48ac) */
/* WARNING: Removing unreachable block (ram,0x800d48a4) */
/* WARNING: Removing unreachable block (ram,0x800d47c8) */
/* WARNING: Removing unreachable block (ram,0x800d47c0) */
/* WARNING: Removing unreachable block (ram,0x800d47b8) */

void FUN_800d47a8(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int param_9)

{
  uint uVar1;
  int iVar2;
  undefined *puVar3;
  double dVar4;
  double dVar5;
  double dVar6;
  double dVar7;
  float local_48 [2];
  undefined4 local_40;
  uint uStack_3c;
  
  uVar1 = FUN_800d5790(param_9);
  if ((uVar1 != 0) && (iVar2 = FUN_800d57a4(param_9), iVar2 == 0)) {
    dVar4 = FUN_800d59e8(param_9);
    dVar5 = FUN_800d59f0(param_9);
    dVar6 = FUN_800d3b08();
    dVar7 = FUN_800d3b00(param_9);
    dVar6 = (double)(float)(dVar7 + dVar6);
    uStack_3c = FUN_800d569c(param_9);
    uStack_3c = uStack_3c ^ 0x80000000;
    local_40 = 0x43300000;
    dVar7 = (double)(float)((double)(float)((double)CONCAT44(0x43300000,uStack_3c) - DOUBLE_80573158
                                           ) * dVar6 + dVar5);
    dVar5 = DOUBLE_80573158;
    iVar2 = FUN_800d5640(param_9);
    puVar3 = FUN_80052c3c();
    FUN_800ccfb8(dVar5,param_2,param_3,param_4,param_5,param_6,param_7,param_8,(int)puVar3,iVar2,
                 local_48);
    dVar5 = FUN_800d3b00(param_9);
    dVar6 = FUN_800d5a48((double)local_48[0]);
    local_48[0] = (float)dVar6;
    FUN_800d5a98(dVar4,dVar7,(double)(float)dVar6,dVar5);
  }
  return;
}



// ===== 800d48d4 FUN_800d48d4 =====

void FUN_800d48d4(int param_1)

{
  FUN_800d3338((undefined4 *)(param_1 + 0x4bc));
  return;
}



// ===== 800d48dc FUN_800d48dc =====

int FUN_800d48dc(int param_1)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  
  iVar1 = FUN_800d5a0c(param_1);
  if (iVar1 == 0) {
    iVar4 = 0;
    uVar5 = 1;
    iVar1 = 1;
    uVar2 = 4;
  }
  else {
    iVar4 = 2;
    uVar5 = 8;
    iVar1 = 3;
    uVar2 = 2;
  }
  if (DAT_803541bc == 0) {
    uVar3 = 0;
  }
  else if (*(int *)(DAT_805711cc + 0xfc) == 1) {
    uVar3 = (&DAT_80354130)[iVar4];
  }
  else if (*(int *)(DAT_805711cc + 0xfc) == 2) {
    uVar3 = (&DAT_80354164)[iVar4];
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
  uVar3 = -((int)(-uVar3 | uVar3) >> 0x1f);
  if (uVar3 == 0) {
    uVar3 = -(DAT_803541c4 & uVar5) >> 0x1f;
  }
  if (DAT_803541bc == 0) {
    uVar5 = 0;
  }
  else if (*(int *)(DAT_805711cc + 0xfc) == 1) {
    uVar5 = (&DAT_80354130)[iVar1];
  }
  else if (*(int *)(DAT_805711cc + 0xfc) == 2) {
    uVar5 = (&DAT_80354164)[iVar1];
  }
  else {
    uVar5 = 0;
  }
  if (DAT_803541bc == 0) {
    uVar5 = 0;
  }
  else if (*(int *)(DAT_805711cc + 0xfc) == 1) {
    uVar5 = uVar5 & *DAT_80354198;
  }
  else if (*(int *)(DAT_805711cc + 0xfc) == 2) {
    uVar5 = uVar5 & *DAT_803541a8;
  }
  else {
    uVar5 = 0;
  }
  uVar5 = -((int)(-uVar5 | uVar5) >> 0x1f);
  if (uVar5 == 0) {
    uVar5 = -(DAT_803541c4 & uVar2) >> 0x1f;
  }
  return uVar5 - uVar3;
}



// ===== 800d4ae8 FUN_800d4ae8 =====

/* WARNING: Removing unreachable block (ram,0x800d4f94) */
/* WARNING: Removing unreachable block (ram,0x800d4f8c) */
/* WARNING: Removing unreachable block (ram,0x800d4b00) */
/* WARNING: Removing unreachable block (ram,0x800d4af8) */

void FUN_800d4ae8(int param_1)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  uint *puVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  double dVar9;
  double dVar10;
  
  if (((int)(*(uint *)(param_1 + 0x72c) << 3 | *(uint *)(param_1 + 0x72c) >> 0x1d) < 0) &&
     (FUN_800d3228((undefined4 *)(param_1 + 0x4bc)),
     (int)(*(uint *)(param_1 + 0x72c) << 4 | *(uint *)(param_1 + 0x72c) >> 0x1c) < 0)) {
    if (DAT_803541bc == 0) {
      uVar6 = 0;
    }
    else if (*(int *)(DAT_805711cc + 0xfc) == 1) {
      uVar6 = (&DAT_80354130)[*(int *)(param_1 + 0x728)];
    }
    else if (*(int *)(DAT_805711cc + 0xfc) == 2) {
      uVar6 = (&DAT_80354164)[*(int *)(param_1 + 0x728)];
    }
    else {
      uVar6 = 0;
    }
    if (DAT_803541bc == 0) {
      uVar6 = 0;
    }
    else if (*(int *)(DAT_805711cc + 0xfc) == 1) {
      uVar6 = uVar6 & *DAT_80354198;
    }
    else if (*(int *)(DAT_805711cc + 0xfc) == 2) {
      uVar6 = uVar6 & *DAT_803541a8;
    }
    else {
      uVar6 = 0;
    }
    uVar6 = -((int)(-uVar6 | uVar6) >> 0x1f);
    if (uVar6 == 0) {
      if (DAT_803541bc == 0) {
        uVar6 = 0;
      }
      else if (*(int *)(DAT_805711cc + 0xfc) == 1) {
        uVar6 = DAT_8035415c;
      }
      else if (*(int *)(DAT_805711cc + 0xfc) == 2) {
        uVar6 = DAT_80354190;
      }
      else {
        uVar6 = 0;
      }
      if (DAT_803541bc == 0) {
        uVar6 = 0;
      }
      else if (*(int *)(DAT_805711cc + 0xfc) == 1) {
        uVar6 = uVar6 & *DAT_80354198;
      }
      else if (*(int *)(DAT_805711cc + 0xfc) == 2) {
        uVar6 = uVar6 & *DAT_803541a8;
      }
      else {
        uVar6 = 0;
      }
      uVar6 = (-uVar6 | uVar6) >> 0x1f;
    }
    if (DAT_803541bc == 0) {
      uVar8 = 0;
    }
    else if (*(int *)(DAT_805711cc + 0xfc) == 1) {
      uVar8 = DAT_80354144;
    }
    else if (*(int *)(DAT_805711cc + 0xfc) == 2) {
      uVar8 = DAT_80354178;
    }
    else {
      uVar8 = 0;
    }
    if (DAT_803541bc == 0) {
      uVar8 = 0;
    }
    else if (*(int *)(DAT_805711cc + 0xfc) == 1) {
      uVar8 = uVar8 & *DAT_80354198;
    }
    else if (*(int *)(DAT_805711cc + 0xfc) == 2) {
      uVar8 = uVar8 & *DAT_803541a8;
    }
    else {
      uVar8 = 0;
    }
    if (DAT_803541bc == 0) {
      uVar7 = 0;
    }
    else if (*(int *)(DAT_805711cc + 0xfc) == 1) {
      uVar7 = DAT_80354144;
    }
    else if (*(int *)(DAT_805711cc + 0xfc) == 2) {
      uVar7 = DAT_80354178;
    }
    else {
      uVar7 = 0;
    }
    if (DAT_803541bc == 0) {
      uVar7 = 0;
    }
    else if (*(int *)(DAT_805711cc + 0xfc) == 1) {
      uVar7 = uVar7 & *DAT_8035419c;
    }
    else if (*(int *)(DAT_805711cc + 0xfc) == 2) {
      uVar7 = uVar7 & *DAT_803541ac;
    }
    else {
      uVar7 = 0;
    }
    uVar1 = FUN_800d5790(param_1);
    if (uVar1 == 0) {
      if ((uVar6 != 0) || (uVar8 != 0)) {
        FUN_800d3338((undefined4 *)(param_1 + 0x4bc));
      }
      if ((uVar7 != 0) && (iVar2 = thunk_FUN_800d33a4(param_1 + 0x4bc), iVar2 == 0)) {
        FUN_800d3338((undefined4 *)(param_1 + 0x4bc));
      }
      iVar2 = FUN_800d51c0(param_1);
      if (iVar2 != 0) {
        puVar5 = FUN_8011df4c((uint *)s_top_idle_brlan_80338926);
        dVar9 = FUN_8011c8fc((int)puVar5);
        dVar10 = (double)*(float *)(param_1 + 0x4ec);
        uVar6 = FUN_8003c9c8();
        dVar9 = thunk_FUN_8025f54c((double)(float)(dVar10 + (double)(float)((double)CONCAT44(
                                                  0x43300000,uVar6 ^ 0x80000000) - DOUBLE_80573158))
                                   ,dVar9);
        *(float *)(param_1 + 0x4ec) = (float)dVar9;
      }
    }
    else {
      iVar2 = FUN_800d48dc(param_1);
      if (iVar2 != 0) {
        FUN_800d5520(param_1,iVar2);
        FUN_800d5bc8(param_1,1);
      }
      iVar2 = 0x7fffffff;
      if (uVar6 == 0) {
        if (uVar8 != 0) {
          iVar3 = FUN_800d5950(param_1);
          if (iVar3 == 0) {
            FUN_800d5bc8(param_1,4);
          }
          else {
            FUN_800d5bc8(param_1,3);
            iVar2 = -1;
          }
        }
      }
      else {
        iVar3 = FUN_800d569c(param_1);
        iVar4 = FUN_800d58e4(param_1,iVar3);
        if (iVar4 == 0) {
          FUN_800d5bc8(param_1,4);
        }
        else {
          FUN_800d5bc8(param_1,2);
          iVar2 = iVar3;
        }
      }
      if (iVar2 != 0x7fffffff) {
        FUN_800d57f8(param_1,iVar2);
        FUN_800d3338((undefined4 *)(param_1 + 0x4bc));
      }
    }
  }
  return;
}



// ===== 800d4fbc FUN_800d4fbc =====

/* WARNING: Removing unreachable block (ram,0x800d5020) */
/* WARNING: Removing unreachable block (ram,0x800d4fcc) */

void FUN_800d4fbc(int param_1)

{
  float fVar1;
  uint uVar2;
  double dVar3;
  double dVar4;
  
  dVar3 = (double)*(float *)(param_1 + 0x4e8);
  uVar2 = FUN_8003c9c8();
  fVar1 = (float)(dVar3 + (double)(float)((double)CONCAT44(0x43300000,uVar2 ^ 0x80000000) -
                                         DOUBLE_80573158));
  dVar4 = (double)fVar1;
  *(float *)(param_1 + 0x4e8) = fVar1;
  dVar3 = FUN_8011c8fc(*(int *)(param_1 + 0x524));
  if (dVar3 <= dVar4) {
    *(uint *)(param_1 + 0x72c) = *(uint *)(param_1 + 0x72c) & 0xbfffffff;
  }
  return;
}



// ===== 800d503c FUN_800d503c =====

/* WARNING: Removing unreachable block (ram,0x800d509c) */
/* WARNING: Removing unreachable block (ram,0x800d504c) */

void FUN_800d503c(int param_1)

{
  float fVar1;
  uint uVar2;
  double dVar3;
  double dVar4;
  
  dVar3 = (double)*(float *)(param_1 + 0x4e8);
  uVar2 = FUN_8003c9c8();
  fVar1 = (float)(dVar3 + (double)(float)((double)CONCAT44(0x43300000,uVar2 ^ 0x80000000) -
                                         DOUBLE_80573158));
  dVar4 = (double)fVar1;
  *(float *)(param_1 + 0x4e8) = fVar1;
  dVar3 = FUN_8011c8fc(*(int *)(param_1 + 0x524));
  if (dVar3 <= dVar4) {
    FUN_800d3704(param_1);
  }
  return;
}



// ===== 800d50b8 FUN_800d50b8 =====

int FUN_800d50b8(int param_1)

{
  return *(int *)(param_1 + 0x72c) >> 0x1f;
}



// ===== 800d50c4 FUN_800d50c4 =====

undefined4 FUN_800d50c4(int param_1)

{
  int iVar1;
  uint uVar2;
  
  iVar1 = FUN_800d50b8(param_1);
  if (iVar1 != 0) {
    uVar2 = FUN_800d5790(param_1);
    if (uVar2 == 0) {
      if (*(int *)(param_1 + 0x4e4) < 0) {
        return 1;
      }
    }
    else {
      iVar1 = FUN_800d57a4(param_1);
      if (iVar1 != 0) {
        return 1;
      }
    }
  }
  return 0;
}



// ===== 800d5140 FUN_800d5140 =====

void FUN_800d5140(int param_1)

{
  thunk_FUN_800d33a4(param_1 + 0x4bc);
  return;
}



// ===== 800d5148 FUN_800d5148 =====

int FUN_800d5148(int param_1)

{
  return (int)(*(uint *)(param_1 + 0x72c) << 1 | *(uint *)(param_1 + 0x72c) >> 0x1f) >> 0x1f;
}



// ===== 800d5158 FUN_800d5158 =====

int FUN_800d5158(int param_1)

{
  return (int)(*(uint *)(param_1 + 0x72c) << 2 | *(uint *)(param_1 + 0x72c) >> 0x1e) >> 0x1f;
}



// ===== 800d5168 FUN_800d5168 =====

undefined4 FUN_800d5168(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  uVar2 = 0;
  iVar1 = FUN_800d5148(param_1);
  if ((iVar1 == 0) && (iVar1 = FUN_800d5158(param_1), iVar1 == 0)) {
    uVar2 = 1;
  }
  return uVar2;
}



// ===== 800d51c0 FUN_800d51c0 =====

undefined4 FUN_800d51c0(int param_1)

{
  uint uVar1;
  undefined4 uVar2;
  
  uVar2 = 0;
  uVar1 = FUN_800d5790(param_1);
  if (uVar1 == 0) {
    uVar1 = *(uint *)(param_1 + 0x72c);
    if (((int)(uVar1 << 3 | uVar1 >> 0x1d) < 0) && ((int)(uVar1 << 4 | uVar1 >> 0x1c) < 0)) {
      uVar2 = 1;
    }
  }
  return uVar2;
}



// ===== 800d5224 FUN_800d5224 =====

/* WARNING: Removing unreachable block (ram,0x800d52cc) */
/* WARNING: Removing unreachable block (ram,0x800d52c4) */
/* WARNING: Removing unreachable block (ram,0x800d523c) */
/* WARNING: Removing unreachable block (ram,0x800d5234) */

void FUN_800d5224(double param_1,double param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int param_9,undefined4 param_10,undefined4 param_11,undefined4 param_12,
                 undefined4 param_13,undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  int iVar1;
  uint *puVar2;
  undefined4 extraout_r4;
  undefined8 uVar3;
  
  iVar1 = FUN_800d51c0(param_9);
  if ((((iVar1 != 0) && (iVar1 = FUN_800d5c1c(param_9), iVar1 == 0)) &&
      (iVar1 = thunk_FUN_800d33a4(param_9 + 0x4bc), iVar1 != 0)) &&
     (puVar2 = FUN_8011df4c((uint *)s_top_idle_brlan_80338926), puVar2 != (uint *)0x0)) {
    FUN_8011c914((double)*(float *)(param_9 + 0x4ec),(int)puVar2);
    uVar3 = FUN_8011d9b8(param_1,param_2,puVar2[0xc]);
    FUN_8011c924(uVar3,param_2,param_3,param_4,param_5,param_6,param_7,param_8,(int)puVar2,
                 extraout_r4,param_11,param_12,param_13,param_14,param_15,param_16);
    FUN_8011c968((int)puVar2);
  }
  return;
}



// ===== 800d52ec FUN_800d52ec =====

int FUN_800d52ec(int param_1)

{
  FUN_800d53b4(param_1);
  return param_1;
}



// ===== 800d531c FUN_800d531c =====

int FUN_800d531c(int param_1,int param_2)

{
  int *piVar1;
  
  if ((param_1 != 0) && (0 < param_2)) {
    piVar1 = (int *)FUN_80097e5c();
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
  return param_1;
}



// ===== 800d53b4 FUN_800d53b4 =====

void FUN_800d53b4(int param_1)

{
  *(undefined4 *)(param_1 + 0x4b0) = 0;
  *(undefined4 *)(param_1 + 0x4b4) = 0;
  FUN_800d5940(param_1,0);
  *(uint *)(param_1 + 0x4b8) = *(uint *)(param_1 + 0x4b8) & 0xbfffffff;
  FUN_8000443c(param_1,0,0x480);
  *(undefined4 *)(param_1 + 0x480) = 1;
  *(undefined4 *)(param_1 + 0x484) = 1;
  *(undefined4 *)(param_1 + 0x488) = 1;
  *(undefined4 *)(param_1 + 0x48c) = 1;
  *(undefined4 *)(param_1 + 0x490) = 1;
  *(undefined4 *)(param_1 + 0x494) = 1;
  *(undefined4 *)(param_1 + 0x498) = 1;
  *(undefined4 *)(param_1 + 0x49c) = 1;
  *(undefined4 *)(param_1 + 0x4a0) = 1;
  *(undefined4 *)(param_1 + 0x4a4) = 1;
  *(undefined4 *)(param_1 + 0x4a8) = 1;
  *(undefined4 *)(param_1 + 0x4ac) = 1;
  return;
}



// ===== 800d5440 FUN_800d5440 =====

void FUN_800d5440(int param_1)

{
  *(uint *)(param_1 + 0x4b8) = *(uint *)(param_1 + 0x4b8) & 0xbfffffff;
  return;
}



// ===== 800d5450 FUN_800d5450 =====

void FUN_800d5450(int param_1,ushort *param_2)

{
  ushort *puVar1;
  uint uVar2;
  
  puVar1 = FUN_8025e8c0((int)param_2,10);
  while( true ) {
    if (puVar1 == (ushort *)0x0) {
      uVar2 = FUN_8025e7a4((int)param_2);
      if (uVar2 != 0) {
        FUN_800d56f0(param_1,(int)param_2,uVar2);
      }
      return;
    }
    FUN_800d56f0(param_1,(int)param_2,((int)puVar1 - (int)param_2) / 2);
    param_2 = puVar1 + 1;
    if (puVar1[1] == 0) break;
    puVar1 = FUN_8025e8c0((int)param_2,10);
  }
  return;
}



// ===== 800d5504 FUN_800d5504 =====

int FUN_800d5504(int param_1,int param_2)

{
  if (param_2 < 0xc) {
    return param_1 + param_2 * 0x60;
  }
  return 0;
}



// ===== 800d5520 FUN_800d5520 =====

void FUN_800d5520(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  iVar4 = -1;
  iVar3 = *(int *)(param_1 + 0x4b0) + param_2;
  *(int *)(param_1 + 0x4b0) = iVar3;
  if (0 < param_2) {
    iVar4 = 1;
  }
  iVar1 = FUN_800d56bc(param_1);
  iVar3 = FUN_800d55e4(iVar3,iVar1);
  iVar1 = 0;
  while ((iVar2 = FUN_800d56bc(param_1), iVar1 < iVar2 &&
         (*(int *)(param_1 + iVar3 * 4 + 0x480) == 0))) {
    iVar2 = FUN_800d56bc(param_1);
    iVar3 = FUN_800d55e4(iVar3 + iVar4,iVar2);
    iVar1 = iVar1 + 1;
  }
  *(int *)(param_1 + 0x4b0) = iVar3;
  return;
}



// ===== 800d55e4 FUN_800d55e4 =====

int FUN_800d55e4(int param_1,int param_2)

{
  if (0 < param_2) {
    for (; param_2 <= param_1; param_1 = param_1 - param_2) {
    }
    for (; param_1 < 0; param_1 = param_1 + param_2) {
    }
    return param_1;
  }
  if (-1 < param_2) {
    return 0;
  }
  for (; param_1 <= param_2; param_1 = param_1 - param_2) {
  }
  for (; 0 < param_1; param_1 = param_1 + param_2) {
  }
  return param_1;
}



// ===== 800d5640 FUN_800d5640 =====

int FUN_800d5640(int param_1)

{
  int iVar1;
  uint uVar2;
  
  iVar1 = FUN_800d569c(param_1);
  uVar2 = FUN_800d56c4(param_1,iVar1);
  if (uVar2 == 0) {
    iVar1 = FUN_800d569c(param_1);
    iVar1 = FUN_800d5504(param_1,iVar1);
  }
  else {
    iVar1 = 0;
  }
  return iVar1;
}



// ===== 800d569c FUN_800d569c =====

undefined4 FUN_800d569c(int param_1)

{
  return *(undefined4 *)(param_1 + 0x4b0);
}



// ===== 800d56a4 FUN_800d56a4 =====

void FUN_800d56a4(int param_1,int param_2)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x4b4);
  if (param_2 < *(int *)(param_1 + 0x4b4)) {
    iVar1 = param_2;
  }
  *(int *)(param_1 + 0x4b0) = iVar1;
  return;
}



// ===== 800d56bc FUN_800d56bc =====

undefined4 FUN_800d56bc(int param_1)

{
  return *(undefined4 *)(param_1 + 0x4b4);
}



// ===== 800d56c4 FUN_800d56c4 =====

uint FUN_800d56c4(int param_1,int param_2)

{
  uint uVar1;
  ushort *puVar2;
  
  puVar2 = (ushort *)FUN_800d5504(param_1,param_2);
  uVar1 = countLeadingZeros((uint)*puVar2);
  return uVar1 >> 5;
}



// ===== 800d56f0 FUN_800d56f0 =====

void FUN_800d56f0(int param_1,int param_2,uint param_3)

{
  uint uVar1;
  int iVar2;
  
  iVar2 = 0;
  do {
    uVar1 = FUN_800d56c4(param_1,iVar2);
    if (uVar1 != 0) break;
    iVar2 = iVar2 + 1;
  } while (iVar2 < 0xc);
  if (iVar2 != 0xc) {
    uVar1 = 0x2f;
    if (param_3 < 0x2f) {
      uVar1 = param_3;
    }
    iVar2 = FUN_800d5504(param_1,iVar2);
    FUN_8025e7dc(iVar2,param_2,uVar1);
    *(undefined2 *)(iVar2 + uVar1 * 2) = 0;
    *(int *)(param_1 + 0x4b4) = *(int *)(param_1 + 0x4b4) + 1;
  }
  return;
}



// ===== 800d5790 FUN_800d5790 =====

uint FUN_800d5790(int param_1)

{
  return (-*(uint *)(param_1 + 0x4b4) | *(uint *)(param_1 + 0x4b4)) >> 0x1f;
}



// ===== 800d57a4 FUN_800d57a4 =====

int FUN_800d57a4(int param_1)

{
  return (int)(*(uint *)(param_1 + 0x4b8) << 1 | *(uint *)(param_1 + 0x4b8) >> 0x1f) >> 0x1f;
}



// ===== 800d57b4 FUN_800d57b4 =====

undefined4 FUN_800d57b4(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = FUN_800d57a4(param_1);
  if (iVar1 == 0) {
    uVar2 = 0xffffffff;
  }
  else {
    uVar2 = FUN_800d569c(param_1);
  }
  return uVar2;
}



// ===== 800d57f8 FUN_800d57f8 =====

void FUN_800d57f8(int param_1,int param_2)

{
  int iVar1;
  
  iVar1 = FUN_800d56bc(param_1);
  iVar1 = FUN_800adf14(param_2,-1,iVar1 + -1);
  FUN_800d56a4(param_1,iVar1);
  *(uint *)(param_1 + 0x4b8) = *(uint *)(param_1 + 0x4b8) | 0x40000000;
  return;
}



// ===== 800d585c FUN_800d585c =====

void FUN_800d585c(int param_1,int param_2,int param_3)

{
  int iVar1;
  
  if ((-1 < param_2) && (iVar1 = FUN_800d56bc(param_1), param_2 < iVar1)) {
    *(int *)(param_1 + param_2 * 4 + 0x480) = param_3;
    iVar1 = FUN_800d569c(param_1);
    if ((param_2 == iVar1) && (param_3 == 0)) {
      FUN_800d5520(param_1,0);
    }
  }
  return;
}



// ===== 800d58e4 FUN_800d58e4 =====

undefined4 FUN_800d58e4(int param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  if ((param_2 < 0) || (iVar1 = FUN_800d56bc(param_1), iVar1 <= param_2)) {
    uVar2 = 0;
  }
  else {
    uVar2 = *(undefined4 *)(param_1 + param_2 * 4 + 0x480);
  }
  return uVar2;
}



// ===== 800d5940 FUN_800d5940 =====

void FUN_800d5940(int param_1,int param_2)

{
  *(uint *)(param_1 + 0x4b8) = param_2 << 0x1f | *(uint *)(param_1 + 0x4b8) & 0x7fffffff;
  return;
}



// ===== 800d5950 FUN_800d5950 =====

int FUN_800d5950(int param_1)

{
  return *(int *)(param_1 + 0x4b8) >> 0x1f;
}



// ===== 800d595c FUN_800d595c =====

uint FUN_800d595c(int param_1)

{
  int iVar1;
  uint uVar2;
  
  iVar1 = FUN_800d5148(param_1);
  if (iVar1 == 0) {
    iVar1 = FUN_800d5158(param_1);
    if (iVar1 == 0) {
      uVar2 = FUN_800d50b8(param_1);
      uVar2 = (int)(-uVar2 | uVar2) >> 0x1f & 2;
    }
    else {
      uVar2 = 3;
    }
  }
  else {
    uVar2 = 1;
  }
  return uVar2;
}



// ===== 800d59c8 FUN_800d59c8 =====

void FUN_800d59c8(double param_1,int param_2)

{
  *(float *)(param_2 + 0x510) = (float)param_1;
  return;
}



// ===== 800d59d0 FUN_800d59d0 =====

void FUN_800d59d0(double param_1,int param_2)

{
  *(float *)(param_2 + 0x514) = (float)param_1;
  return;
}



// ===== 800d59d8 FUN_800d59d8 =====

double FUN_800d59d8(int param_1)

{
  return (double)*(float *)(param_1 + 0x510);
}



// ===== 800d59e0 FUN_800d59e0 =====

double FUN_800d59e0(int param_1)

{
  return (double)*(float *)(param_1 + 0x514);
}



// ===== 800d59e8 FUN_800d59e8 =====

double FUN_800d59e8(int param_1)

{
  return (double)*(float *)(param_1 + 0x500);
}



// ===== 800d59f0 FUN_800d59f0 =====

double FUN_800d59f0(int param_1)

{
  return (double)*(float *)(param_1 + 0x504);
}



// ===== 800d59f8 FUN_800d59f8 =====

double FUN_800d59f8(int param_1)

{
  return (double)*(float *)(param_1 + 0x508);
}



// ===== 800d5a00 FUN_800d5a00 =====

double FUN_800d5a00(int param_1)

{
  return (double)*(float *)(param_1 + 0x50c);
}



// ===== 800d5a0c FUN_800d5a0c =====

undefined4 FUN_800d5a0c(int param_1)

{
  return *(undefined4 *)(param_1 + 0x520);
}



// ===== 800d5a14 FUN_800d5a14 =====

void FUN_800d5a14(int param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 + 0x520) = param_2;
  return;
}



// ===== 800d5a1c FUN_800d5a1c =====

double FUN_800d5a1c(int param_1)

{
  return (double)*(float *)(param_1 + 0x24);
}



// ===== 800d5a24 FUN_800d5a24 =====

void FUN_800d5a24(double param_1,int param_2)

{
  *(float *)(param_2 + 0x24) = (float)param_1;
  return;
}



// ===== 800d5a2c FUN_800d5a2c =====

double FUN_800d5a2c(int param_1)

{
  return -(double)(*(float *)(param_1 + 0x4f0) * FLOAT_80573180 - *(float *)(param_1 + 0x4f8));
}



// ===== 800d5a40 FUN_800d5a40 =====

double FUN_800d5a40(int param_1)

{
  return (double)*(float *)(param_1 + 0x4f0);
}



// ===== 800d5a48 FUN_800d5a48 =====

/* WARNING: Removing unreachable block (ram,0x800d5a78) */
/* WARNING: Removing unreachable block (ram,0x800d5a58) */

double FUN_800d5a48(double param_1)

{
  uint uVar1;
  
  uVar1 = FUN_800d3f34();
  if (uVar1 != 0) {
    param_1 = (double)(float)(param_1 * (double)FLOAT_80573154);
  }
  return param_1;
}



// ===== 800d5a90 FUN_800d5a90 =====

double FUN_800d5a90(void)

{
  return (double)FLOAT_80573188;
}



// ===== 800d5a98 FUN_800d5a98 =====

/* WARNING: Removing unreachable block (ram,0x800d5b38) */
/* WARNING: Removing unreachable block (ram,0x800d5b30) */
/* WARNING: Removing unreachable block (ram,0x800d5b28) */
/* WARNING: Removing unreachable block (ram,0x800d5b20) */
/* WARNING: Removing unreachable block (ram,0x800d5ac0) */
/* WARNING: Removing unreachable block (ram,0x800d5ab8) */
/* WARNING: Removing unreachable block (ram,0x800d5ab0) */
/* WARNING: Removing unreachable block (ram,0x800d5aa8) */

void FUN_800d5a98(double param_1,double param_2,double param_3,double param_4)

{
  double dVar1;
  double dVar2;
  double dVar3;
  double dVar4;
  
  dVar1 = (double)(float)(param_1 - (double)FLOAT_80570790);
  dVar2 = (double)(float)(param_2 - (double)FLOAT_80570794);
  dVar3 = (double)(float)((double)FLOAT_80573144 * (double)FLOAT_80570790 + param_3);
  dVar4 = (double)(float)((double)FLOAT_80573144 * (double)FLOAT_80570794 + param_4);
  FUN_8004ca7c(1);
  FUN_8004cb58(0,(float *)0x0);
  FUN_800a3928(dVar1,dVar2,dVar3,dVar4,(double)FLOAT_805711f8,(double)FLOAT_80570798,
               (double)FLOAT_8057079c,(double)FLOAT_805707a0);
  FUN_8004ca7c(0);
  return;
}



// ===== 800d5b50 FUN_800d5b50 =====

void FUN_800d5b50(undefined4 param_1,undefined1 *param_2)

{
  undefined1 uVar1;
  undefined1 uVar2;
  undefined1 uVar3;
  
  uVar3 = DAT_8057318f;
  uVar2 = DAT_8057318e;
  uVar1 = DAT_8057318d;
  *param_2 = DAT_8057318c;
  param_2[1] = uVar1;
  param_2[2] = uVar2;
  param_2[3] = uVar3;
  return;
}



// ===== 800d5b8c FUN_800d5b8c =====

uint FUN_800d5b8c(int param_1)

{
  return (~*(uint *)(param_1 + 0x518) | 2) - (2 - *(uint *)(param_1 + 0x518) >> 1) >> 0x1f;
}



// ===== 800d5bac FUN_800d5bac =====

void FUN_800d5bac(int param_1,uint param_2)

{
  *(uint *)(param_1 + 0x730) = (-param_2 | param_2) >> 0x1f;
  return;
}



// ===== 800d5bc0 FUN_800d5bc0 =====

undefined4 FUN_800d5bc0(int param_1)

{
  return *(undefined4 *)(param_1 + 0x730);
}



// ===== 800d5bc8 FUN_800d5bc8 =====

void FUN_800d5bc8(int param_1,int param_2)

{
  int iVar1;
  
  iVar1 = FUN_800d5bc0(param_1);
  if (iVar1 != 0) {
    FUN_8010a75c(-0x7fb46260,param_2);
  }
  return;
}



// ===== 800d5c0c FUN_800d5c0c =====

void FUN_800d5c0c(void)

{
  FUN_8010a75c(-0x7fb46260,0x1e);
  return;
}



// ===== 800d5c1c FUN_800d5c1c =====

undefined4 FUN_800d5c1c(int param_1)

{
  return *(undefined4 *)(param_1 + 0x734);
}



// ===== 800d5c24 FUN_800d5c24 =====

void FUN_800d5c24(int param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 + 0x734) = param_2;
  return;
}



// ===== 800d5c2c FUN_800d5c2c =====

undefined4 * FUN_800d5c2c(undefined4 *param_1)

{
  FUN_800d6bc8(param_1);
  param_1[0x27] = 0;
  *param_1 = &DAT_80355c70;
  param_1[0x28] = 0;
  param_1[0x29] = 0;
  param_1[0x2a] = 0;
  return param_1;
}



// ===== 800d5c7c FUN_800d5c7c =====

undefined4 * FUN_800d5c7c(undefined4 *param_1,int param_2)

{
  int *piVar1;
  
  if (((param_1 != (undefined4 *)0x0) && (FUN_800d6c0c(param_1,0), 0 < param_2)) &&
     (param_1 != (undefined4 *)0x0)) {
    piVar1 = (int *)FUN_8006bb94();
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



// ===== 800d5d30 FUN_800d5d30 =====

undefined4
FUN_800d5d30(int param_1,undefined4 param_2,undefined4 *param_3,int *param_4,undefined1 param_5,
            undefined1 param_6)

{
  uint uVar1;
  bool bVar7;
  undefined4 uVar2;
  uint uVar3;
  int *piVar4;
  undefined4 *puVar5;
  int iVar6;
  
  bVar7 = FUN_800d6cc0(param_1,param_2,param_3,param_4,param_5,param_6);
  if (bVar7) {
    uVar3 = *(uint *)(param_1 + 0xb4);
    *(undefined4 *)(param_1 + 0x9c) = 0;
    *(undefined4 *)(param_1 + 0x98) = 3;
    uVar1 = ((int)((uVar3 | 0x20000000) << 2 | uVar3 >> 0x1e) >> 0x1f & 1U) << 0x1e;
    *(undefined4 *)(param_1 + 0xa0) = 0;
    *(undefined4 *)(param_1 + 0x88) = 0;
    *(uint *)(param_1 + 0xb4) =
         ((int)((uVar1 | uVar3 & 0xbfffffff | 0x20000000) << 1 | uVar3 >> 0x1f) >> 0x1f) << 0x1f |
         uVar1 | uVar3 & 0x3fffffff | 0x20000000;
    *(undefined4 *)(param_1 + 0x84) = 0;
    piVar4 = (int *)FUN_800545e4();
    if (piVar4[4] == 0) {
      if (piVar4[8] == 0) {
        puVar5 = (undefined4 *)FUN_80040cd8(*piVar4,0x40,piVar4[3],piVar4 + 6);
      }
      else {
        puVar5 = (undefined4 *)FUN_80094e80((int)(piVar4 + 9),0x20,0x40);
      }
    }
    else {
      puVar5 = (undefined4 *)FUN_80040db8(*piVar4,0x40,piVar4[3],piVar4 + 6);
    }
    if (puVar5 != (undefined4 *)0x0) {
      FUN_800d639c(puVar5);
    }
    *(undefined4 **)(param_1 + 0xa4) = puVar5;
    iVar6 = FUN_800d64d0((double)FLOAT_80573190,(int)puVar5,param_1,param_3);
    if (iVar6 == 0) {
      uVar2 = 0;
    }
    else {
      FUN_802343c8((double)FLOAT_80573194,(float *)(param_1 + 0x1c),(float *)(param_1 + 0x1c));
      uVar2 = 1;
      *(undefined4 *)(param_1 + 0xa8) = 0;
    }
  }
  else {
    uVar2 = 0;
  }
  return uVar2;
}



// ===== 800d5e7c FUN_800d5e7c =====

void FUN_800d5e7c(int *param_1)

{
  undefined4 *puVar1;
  int iVar2;
  
  if (((param_1[0x26] == 1) && (param_1[0x1f] != 0)) && (param_1[0x29] != 0)) {
    *(undefined4 *)(param_1[0x29] + 0xc) = 1;
  }
  if (param_1[0x26] != 2) {
    if (param_1[0x29] == 0) {
      iVar2 = param_1[0x27];
      param_1[0x26] = 1;
      if ((iVar2 != 0) && (*(int *)(iVar2 + 0xb8) == 0)) {
        FUN_800c494c(iVar2,0x2e8,1,1);
        param_1[0x27] = 0;
      }
    }
    else {
      puVar1 = (undefined4 *)(**(code **)(*param_1 + 0x28))(param_1);
      iVar2 = param_1[0x29];
      *(undefined4 *)(iVar2 + 0x2c) = *puVar1;
      *(undefined4 *)(iVar2 + 0x30) = puVar1[1];
      *(undefined4 *)(iVar2 + 0x34) = puVar1[2];
    }
  }
  return;
}



// ===== 800d5f58 FUN_800d5f58 =====

void FUN_800d5f58(int param_1)

{
  float fVar1;
  int iVar2;
  float local_38;
  float local_34;
  float local_30;
  float local_2c;
  float local_28;
  undefined4 local_24;
  float local_20;
  float local_1c;
  float local_18;
  float local_14;
  undefined4 local_10;
  float local_c;
  
  if (*(int *)(param_1 + 0x98) != 2) {
    if ((*(int *)(param_1 + 0x9c) == 0) || (*(int *)(param_1 + 0x98) != 0)) {
      FUN_800d6d70(param_1);
    }
    else {
      iVar2 = FUN_80031cf8(*(int *)(*(int *)(param_1 + 0x9c) + 0x70),*(uint *)(param_1 + 0xa0));
      local_28 = FLOAT_8057319c;
      fVar1 = FLOAT_80573198;
      if (iVar2 == 0) {
        FUN_800d6d70(param_1);
      }
      else {
        *(float *)(param_1 + 0x50) = FLOAT_8057319c;
        *(float *)(param_1 + 0x40) = fVar1;
        *(float *)(param_1 + 0x60) = local_28;
        *(float *)(param_1 + 0x44) = local_28;
        *(float *)(param_1 + 0x54) = fVar1;
        *(float *)(param_1 + 100) = local_28;
        *(float *)(param_1 + 0x48) = local_28;
        *(float *)(param_1 + 0x58) = local_28;
        *(float *)(param_1 + 0x68) = fVar1;
        *(float *)(param_1 + 0x4c) = local_28;
        *(float *)(param_1 + 0x5c) = local_28;
        *(float *)(param_1 + 0x6c) = local_28;
        local_18 = local_28;
        local_34 = local_28;
        local_14 = local_28;
        local_30 = local_28;
        local_20 = local_28;
        local_2c = local_28;
        local_1c = local_28;
        local_c = local_28;
        local_38 = *(float *)(param_1 + 0x1c);
        local_24 = *(undefined4 *)(param_1 + 0x20);
        local_10 = *(undefined4 *)(param_1 + 0x24);
        FUN_802337a0(&local_38,(float *)(param_1 + 0x40),(float *)(param_1 + 0x40));
        FUN_802337a0(*(float **)(iVar2 + 0x50),(float *)(param_1 + 0x40),(float *)(param_1 + 0x40));
        FUN_800315c0(*(float **)(param_1 + 0x70),(float *)(param_1 + 0x40));
      }
    }
  }
  return;
}



// ===== 800d60a4 FUN_800d60a4 =====

void FUN_800d60a4(int param_1)

{
  int *piVar1;
  
  piVar1 = *(int **)(param_1 + 0xa4);
  if (piVar1 != (int *)0x0) {
    if (piVar1[4] == 0) {
      (**(code **)(*piVar1 + 8))(piVar1,1);
      *(undefined4 *)(param_1 + 0xa4) = 0;
    }
    else {
      FUN_800ce5e0((int)piVar1);
      *(undefined4 *)(*(int *)(param_1 + 0xa4) + 0x20) = 0;
      *(undefined4 *)(param_1 + 0xa4) = 0;
    }
  }
  FUN_800d6d24(param_1);
  return;
}



// ===== 800d612c FUN_800d612c =====

void FUN_800d612c(int param_1,undefined4 param_2,undefined4 param_3)

{
  *(undefined4 *)(param_1 + 0x9c) = param_2;
  *(undefined4 *)(param_1 + 0xa0) = param_3;
  *(undefined4 *)(param_1 + 0x98) = 0;
  if (*(int *)(param_1 + 0xa4) == 0) {
    return;
  }
  *(undefined4 *)(*(int *)(param_1 + 0xa4) + 0xc) = 0;
  return;
}



// ===== 800d6150 FUN_800d6150 =====

void FUN_800d6150(int param_1)

{
  if (*(int *)(param_1 + 0x98) == 0) {
    *(undefined4 *)(param_1 + 0x9c) = 0;
    *(undefined4 *)(param_1 + 0x98) = 1;
  }
  if (*(int *)(param_1 + 0xa4) == 0) {
    return;
  }
  *(undefined4 *)(*(int *)(param_1 + 0xa4) + 0xc) = 1;
  return;
}



// ===== 800d6184 FUN_800d6184 =====

void FUN_800d6184(int *param_1,float *param_2)

{
  float fVar1;
  double dVar2;
  
  if (param_1[0x26] == 0) {
    FUN_800d6150((int)param_1);
  }
  param_1[0x26] = 1;
  dVar2 = (double)FUN_8008a2fc((double)*param_2,(double)param_2[2],
                               (double)(FLOAT_805731a0 + param_2[1]),
                               &DAT_8046d8c8 + DAT_80471a18 * 0x4150,0,0);
  (**(code **)(*param_1 + 0x20))
            ((double)*param_2,(double)(float)(dVar2 + (double)FLOAT_805731a4),(double)param_2[2],
             param_1);
  fVar1 = FLOAT_805731a8;
  *(undefined4 *)(param_1[0x29] + 0xc) = 1;
  param_1[9] = (int)fVar1;
  param_1[8] = (int)fVar1;
  param_1[7] = (int)fVar1;
  return;
}



// ===== 800d6248 FUN_800d6248 =====

void FUN_800d6248(int param_1)

{
  float fVar1;
  
  fVar1 = FLOAT_80573194;
  *(undefined4 *)(*(int *)(param_1 + 0xa4) + 0xc) = 0;
  *(float *)(param_1 + 0x24) = fVar1;
  *(float *)(param_1 + 0x20) = fVar1;
  *(float *)(param_1 + 0x1c) = fVar1;
  *(undefined4 *)(param_1 + 0xa8) = 0;
  return;
}



// ===== 800d626c FUN_800d626c =====

undefined4 FUN_800d626c(int *param_1)

{
  int *piVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 uVar4;
  
  if (param_1[0x29] == 0) {
    piVar1 = (int *)FUN_800545e4();
    if (piVar1[4] == 0) {
      if (piVar1[8] == 0) {
        puVar2 = (undefined4 *)FUN_80040cd8(*piVar1,0x40,piVar1[3],piVar1 + 6);
      }
      else {
        puVar2 = (undefined4 *)FUN_80094e80((int)(piVar1 + 9),0x20,0x40);
      }
    }
    else {
      puVar2 = (undefined4 *)FUN_80040db8(*piVar1,0x40,piVar1[3],piVar1 + 6);
    }
    if (puVar2 != (undefined4 *)0x0) {
      FUN_800d639c(puVar2);
    }
    param_1[0x29] = (int)puVar2;
    puVar2 = (undefined4 *)(**(code **)(*param_1 + 0x28))(param_1);
    iVar3 = FUN_800d64d0((double)FLOAT_80573190,param_1[0x29],param_1,puVar2);
    if (iVar3 == 0) {
      uVar4 = 0;
    }
    else {
      uVar4 = 1;
    }
  }
  else {
    uVar4 = 0;
  }
  return uVar4;
}



// ===== 800d6370 FUN_800d6370 =====

void FUN_800d6370(int *param_1,int param_2)

{
  param_1[0x1f] = param_2;
  if (param_2 == 0) {
                    /* WARNING: Could not recover jumptable at 0x800d6388. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*param_1 + 0x58))();
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x800d6398. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*param_1 + 0x54))();
  return;
}



// ===== 800d639c FUN_800d639c =====

undefined4 * FUN_800d639c(undefined4 *param_1)

{
  FUN_800ce4d4(param_1);
  *param_1 = &DAT_80355cd0;
  FUN_800d290c(param_1 + 9);
  param_1[8] = 0;
  param_1[0xf] = 0;
  return param_1;
}



// ===== 800d63ec FUN_800d63ec =====

int FUN_800d63ec(int param_1,int param_2)

{
  int *piVar1;
  
  if (param_1 != 0) {
    FUN_800d2938(param_1 + 0x24,-1);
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



// ===== 800d64d0 FUN_800d64d0 =====

void FUN_800d64d0(double param_1,int param_2,undefined4 param_3,undefined4 *param_4)

{
  FUN_800d29d4(param_1,param_2 + 0x24,param_4);
  *(undefined4 *)(param_2 + 0x20) = param_3;
  *(undefined1 *)(param_2 + 0x1c) = 0x82;
  FUN_800ce5b4(param_2,1,2,0);
  return;
}



// ===== 800d6530 FUN_800d6530 =====

/* WARNING: Removing unreachable block (ram,0x800d6a88) */
/* WARNING: Removing unreachable block (ram,0x800d6a80) */
/* WARNING: Removing unreachable block (ram,0x800d6a78) */
/* WARNING: Removing unreachable block (ram,0x800d6550) */
/* WARNING: Removing unreachable block (ram,0x800d6548) */
/* WARNING: Removing unreachable block (ram,0x800d6540) */

undefined4 FUN_800d6530(int param_1)

{
  float fVar1;
  bool bVar2;
  int iVar3;
  undefined4 uVar4;
  float *pfVar5;
  uint uVar6;
  double dVar7;
  double dVar8;
  double dVar9;
  double dVar10;
  double dVar11;
  float local_88;
  float local_84;
  float local_80;
  float local_7c;
  float local_78;
  float local_74;
  float local_70;
  undefined4 local_6c;
  float local_68;
  float local_64;
  undefined4 local_60;
  float local_5c;
  float local_58;
  float local_54;
  float local_50;
  float local_4c;
  float local_48;
  float local_44;
  
  iVar3 = FUN_800c38bc((int)DAT_804863d8);
  if (iVar3 == 0) {
    uVar4 = 0;
  }
  else {
    uVar4 = 0;
    pfVar5 = (float *)(**(code **)(*DAT_804863d8 + 0x28))();
    local_4c = *pfVar5;
    local_48 = pfVar5[1];
    local_44 = pfVar5[2];
    uVar6 = FUN_800d2a0c(param_1 + 0x24,&local_4c);
    if (uVar6 != 0) {
      local_58 = *(float *)(param_1 + 0x2c);
      local_54 = *(float *)(param_1 + 0x30);
      local_50 = *(float *)(param_1 + 0x34);
      FUN_802343a4(&local_58,&local_4c,&local_58);
      local_54 = FLOAT_805731b0;
      dVar8 = FUN_80234428(&local_58);
      if ((double)FLOAT_805731b4 <= dVar8) {
        bVar2 = false;
        if (((FLOAT_805731b0 == local_58) && (FLOAT_805731b0 == local_54)) &&
           (FLOAT_805731b0 == local_50)) {
          bVar2 = true;
        }
        if (!bVar2) {
          FUN_802343e4(&local_58,&local_58);
        }
        local_64 = DAT_804890d4;
        local_60 = DAT_804890d8;
        local_5c = DAT_804890dc;
        dVar9 = (double)(**(code **)(*DAT_804863d8 + 0x2c))();
        local_70 = local_64;
        local_6c = local_60;
        local_68 = local_5c;
        dVar10 = FUN_80262704(dVar9);
        dVar10 = (double)(float)dVar10;
        dVar9 = FUN_80262b10(dVar9);
        local_80 = FLOAT_805731b0;
        local_84 = FLOAT_805731b0;
        local_64 = (float)((double)local_70 * dVar10 +
                          (double)(float)((double)local_68 * (double)(float)dVar9));
        local_88 = FLOAT_805731b0;
        local_5c = (float)((double)local_70 * -(double)(float)dVar9 +
                          (double)(float)((double)local_68 * dVar10));
        FUN_802343e4(&local_64,&local_88);
        dVar9 = thunk_FUN_8025f2dc((double)local_88,(double)local_80);
        if ((float)dVar9 <= FLOAT_805731b8) {
          dVar9 = thunk_FUN_8025f2dc((double)local_88,(double)local_80);
          if (FLOAT_805731c0 < (float)dVar9) {
            dVar9 = thunk_FUN_8025f2dc((double)local_88,(double)local_80);
            dVar9 = (double)(float)dVar9;
          }
          else {
            dVar9 = thunk_FUN_8025f2dc((double)local_88,(double)local_80);
            dVar9 = (double)(FLOAT_805731bc + (float)dVar9);
          }
        }
        else {
          dVar9 = thunk_FUN_8025f2dc((double)local_88,(double)local_80);
          dVar9 = (double)((float)dVar9 - FLOAT_805731bc);
        }
        local_74 = FLOAT_805731b0;
        local_78 = FLOAT_805731b0;
        local_7c = FLOAT_805731b0;
        FUN_802343e4(&local_58,&local_7c);
        dVar10 = thunk_FUN_8025f2dc((double)local_7c,(double)local_74);
        if ((float)dVar10 <= FLOAT_805731b8) {
          dVar10 = thunk_FUN_8025f2dc((double)local_7c,(double)local_74);
          if (FLOAT_805731c0 < (float)dVar10) {
            dVar10 = thunk_FUN_8025f2dc((double)local_7c,(double)local_74);
            dVar10 = (double)(float)dVar10;
          }
          else {
            dVar10 = thunk_FUN_8025f2dc((double)local_7c,(double)local_74);
            dVar10 = (double)(FLOAT_805731bc + (float)dVar10);
          }
        }
        else {
          dVar10 = thunk_FUN_8025f2dc((double)local_7c,(double)local_74);
          dVar10 = (double)((float)dVar10 - FLOAT_805731bc);
        }
        if (dVar9 <= (double)FLOAT_805731b8) {
          if ((double)FLOAT_805731c0 < dVar9) {
            dVar11 = dVar9;
          }
          else {
            dVar11 = (double)(float)((double)FLOAT_805731bc + dVar9);
          }
        }
        else {
          dVar11 = (double)(float)(dVar9 - (double)FLOAT_805731bc);
        }
        dVar11 = (double)(float)(dVar11 - dVar10);
        if (dVar11 <= (double)FLOAT_805731b8) {
          if (dVar11 < (double)FLOAT_805731c0) {
            dVar11 = (double)(float)(dVar11 + (double)FLOAT_805731bc);
          }
        }
        else {
          dVar11 = (double)(float)(dVar11 - (double)FLOAT_805731bc);
        }
        dVar7 = (double)FLOAT_805731b8;
        if (dVar11 <= dVar7) {
          if (dVar9 <= dVar7) {
            if ((double)FLOAT_805731c0 < dVar9) {
              dVar11 = dVar9;
            }
            else {
              dVar11 = (double)(float)((double)FLOAT_805731bc + dVar9);
            }
          }
          else {
            dVar11 = (double)(float)(dVar9 - (double)FLOAT_805731bc);
          }
          dVar11 = (double)(float)(dVar11 - dVar10);
          if (dVar11 <= (double)FLOAT_805731b8) {
            if (dVar11 < (double)FLOAT_805731c0) {
              dVar11 = (double)(float)(dVar11 + (double)FLOAT_805731bc);
            }
          }
          else {
            dVar11 = (double)(float)(dVar11 - (double)FLOAT_805731bc);
          }
          dVar7 = (double)FLOAT_805731c0;
          if (dVar7 < dVar11) {
            if (dVar9 <= (double)FLOAT_805731b8) {
              if (dVar9 <= dVar7) {
                dVar9 = (double)(float)((double)FLOAT_805731bc + dVar9);
              }
            }
            else {
              dVar9 = (double)(float)(dVar9 - (double)FLOAT_805731bc);
            }
            fVar1 = (float)(dVar9 - dVar10);
            if (fVar1 <= FLOAT_805731b8) {
              if (fVar1 < FLOAT_805731c0) {
                fVar1 = fVar1 + FLOAT_805731bc;
              }
            }
            else {
              fVar1 = fVar1 - FLOAT_805731bc;
            }
          }
          else {
            if (dVar9 <= (double)FLOAT_805731b8) {
              if (dVar9 <= dVar7) {
                dVar9 = (double)(float)((double)FLOAT_805731bc + dVar9);
              }
            }
            else {
              dVar9 = (double)(float)(dVar9 - (double)FLOAT_805731bc);
            }
            fVar1 = (float)(dVar9 - dVar10);
            if (fVar1 <= FLOAT_805731b8) {
              if (fVar1 < FLOAT_805731c0) {
                fVar1 = fVar1 + FLOAT_805731bc;
              }
            }
            else {
              fVar1 = fVar1 - FLOAT_805731bc;
            }
            fVar1 = FLOAT_805731bc + fVar1;
          }
        }
        else {
          if (dVar9 <= dVar7) {
            if (dVar9 <= (double)FLOAT_805731c0) {
              dVar9 = (double)(float)((double)FLOAT_805731bc + dVar9);
            }
          }
          else {
            dVar9 = (double)(float)(dVar9 - (double)FLOAT_805731bc);
          }
          fVar1 = (float)(dVar9 - dVar10);
          if (fVar1 <= FLOAT_805731b8) {
            if (fVar1 < FLOAT_805731c0) {
              fVar1 = fVar1 + FLOAT_805731bc;
            }
          }
          else {
            fVar1 = fVar1 - FLOAT_805731bc;
          }
          fVar1 = fVar1 - FLOAT_805731bc;
        }
        if (FLOAT_805731c4 < ABS(fVar1)) {
          if ((FLOAT_805731c8 <= ABS(fVar1)) && (dVar8 <= (double)FLOAT_805731cc)) {
            uVar4 = 1;
          }
        }
        else {
          uVar4 = 1;
        }
      }
      else {
        uVar4 = 1;
      }
    }
  }
  return uVar4;
}



// ===== 800d6aa8 FUN_800d6aa8 =====

undefined4 FUN_800d6aa8(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  uVar2 = 1;
  iVar1 = *(int *)(param_1 + 0x3c);
  if (iVar1 == 1) {
    uVar2 = 0;
    *(undefined4 *)(param_1 + 0x3c) = 0;
  }
  else if ((iVar1 < 1) && (-1 < iVar1)) {
    FUN_800c3fc0(DAT_804863d8);
    (**(code **)(**(int **)(param_1 + 0x20) + 0x4c))(*(int **)(param_1 + 0x20),DAT_804863d8);
    if (DAT_804863d8[0x292] == 0) {
      DAT_804863d8[0x292] = *(int *)(param_1 + 0x20);
    }
    *(undefined4 *)(param_1 + 0x3c) = 1;
  }
  return uVar2;
}



// ===== 800d6b5c FUN_800d6b5c =====

void FUN_800d6b5c(int param_1)

{
  undefined4 *puVar1;
  undefined4 local_18;
  float local_14;
  undefined4 local_10;
  
  if ((DAT_8057118c & 0x200) != 0) {
    puVar1 = (undefined4 *)(**(code **)(**(int **)(param_1 + 0x20) + 0x28))();
    local_18 = *puVar1;
    local_14 = (float)puVar1[1] + FLOAT_805731d0;
    local_10 = puVar1[2];
    FUN_80077890(&local_18);
  }
  return;
}



// ===== 800d6bc8 FUN_800d6bc8 =====

undefined4 * FUN_800d6bc8(undefined4 *param_1)

{
  FUN_80070854(param_1);
  param_1[0x1f] = 0;
  *param_1 = &DAT_80355d10;
  return param_1;
}



// ===== 800d6c0c FUN_800d6c0c =====

undefined4 * FUN_800d6c0c(undefined4 *param_1,int param_2)

{
  int *piVar1;
  
  if (((param_1 != (undefined4 *)0x0) && (FUN_800708a4(param_1,0), 0 < param_2)) &&
     (param_1 != (undefined4 *)0x0)) {
    piVar1 = (int *)FUN_8006bb94();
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



// ===== 800d6cc0 FUN_800d6cc0 =====

bool FUN_800d6cc0(int param_1,undefined4 param_2,undefined4 param_3,int *param_4,undefined1 param_5,
                 undefined1 param_6)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = FUN_8007095c(param_1,param_2,param_3,param_4,param_5,param_6);
  if (iVar1 != 0) {
    *(undefined4 *)(param_1 + 0x88) = 2;
    *(undefined4 *)(param_1 + 0x94) = 0x40;
    *(undefined4 *)(param_1 + 0x80) = 0xffffffff;
    uVar2 = FUN_80075450(param_1);
    *(undefined4 *)(param_1 + 0x8c) = uVar2;
  }
  return iVar1 != 0;
}



// ===== 800d6d24 FUN_800d6d24 =====

void FUN_800d6d24(int param_1)

{
  FUN_8007aff0(&DAT_8046adc4,*(int **)(param_1 + 0x8c));
  *(undefined4 *)(param_1 + 0x8c) = 0;
  FUN_80070a14(param_1);
  return;
}



// ===== 800d6d70 FUN_800d6d70 =====

void FUN_800d6d70(int param_1)

{
  if (*(int *)(param_1 + 0x7c) == 0) {
    return;
  }
  FUN_8007091c(param_1);
  return;
}



// ===== 800d6d98 FUN_800d6d98 =====

undefined4
FUN_800d6d98(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
            undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  int *piVar1;
  uint uVar2;
  uint uVar3;
  int *piVar4;
  undefined4 *puVar5;
  int iVar6;
  bool bVar7;
  undefined4 in_r7;
  undefined4 in_r8;
  undefined4 in_r9;
  undefined4 in_r10;
  int *piVar8;
  undefined8 extraout_f1;
  undefined8 extraout_f1_00;
  undefined8 extraout_f1_01;
  undefined8 extraout_f1_02;
  undefined8 extraout_f1_03;
  undefined8 uVar9;
  undefined4 in_stack_ffffff08;
  
  piVar1 = (int *)FUN_800d74f0();
  if (piVar1[4] == 0) {
    if (piVar1[8] == 0) {
      uVar2 = FUN_80040cd8(*piVar1,0xfefa0,piVar1[3],piVar1 + 6);
      param_1 = extraout_f1_00;
    }
    else {
      uVar2 = FUN_80094e80((int)(piVar1 + 9),0x20,0xfefa0);
    }
  }
  else {
    uVar2 = FUN_80040db8(*piVar1,0xfefa0,piVar1[3],piVar1 + 6);
    param_1 = extraout_f1;
  }
  piVar1 = (int *)FUN_800d74f0();
  if (piVar1[4] == 0) {
    if (piVar1[8] == 0) {
      piVar1 = (int *)FUN_80040cd8(*piVar1,0x3c,piVar1[3],piVar1 + 6);
      param_1 = extraout_f1_02;
    }
    else {
      piVar1 = (int *)FUN_80094e80((int)(piVar1 + 9),0x20,0x3c);
    }
  }
  else {
    piVar1 = (int *)FUN_80040db8(*piVar1,0x3c,piVar1[3],piVar1 + 6);
    param_1 = extraout_f1_01;
  }
  if (piVar1 != (int *)0x0) {
    *piVar1 = (int)&DAT_80356578;
    if ((uVar2 & 0x1f) != 0) {
      param_1 = FUN_802e41c0(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                             s_memorymanagertmp_h_80356704,0x10b,
                             s_NW4R_Alignment_Error_0x_x__start_803566b4,uVar2,in_r7,in_r8,in_r9,
                             in_r10,in_stack_ffffff08);
    }
    piVar1[1] = 0x140;
    piVar1[3] = 800;
    uVar3 = uVar2 + 0xfefa0;
    uVar2 = uVar2 + 0x1f & 0xffffffe0;
    piVar1[5] = 800;
    bVar7 = false;
    piVar1[7] = 0x9c4;
    piVar1[2] = 0;
    piVar1[4] = 0;
    piVar1[6] = 0;
    piVar1[8] = 0;
    piVar1[0xb] = 0;
    piVar1[0xc] = 0;
    piVar1[0xd] = 0;
    piVar1[0xe] = 0;
    piVar1[10] = uVar3;
    piVar1[9] = uVar2;
    if ((uVar2 < uVar3) && (0x20 < uVar3 - uVar2)) {
      bVar7 = true;
    }
    if (!bVar7) {
      FUN_802e41c0(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                   s_memorymanagertmp_h_803566a0,0x123,s_NW4R_Failed_assertion_mHeapStart_80356610,0
                   ,in_r7,in_r8,in_r9,in_r10,in_stack_ffffff08);
    }
    piVar8 = (int *)0x0;
    piVar1[0xc] = piVar1[9];
    *(undefined4 *)piVar1[9] = 0;
    *(undefined4 *)(piVar1[0xc] + 4) = 0;
    *(undefined4 *)(piVar1[0xc] + 8) = 0;
    *(undefined4 *)(piVar1[0xc] + 0xc) = 0;
    *(undefined1 *)(piVar1[0xc] + 0x14) = 0;
    *(int *)(piVar1[0xc] + 0x10) = (piVar1[10] - piVar1[9]) + -0x20;
    piVar1[0xe] = piVar1[0xc];
    piVar1[0xb] = 0;
    uVar2 = piVar1[1];
    if (0 < (int)uVar2) {
      piVar4 = (int *)(**(code **)(*piVar1 + 0x60))(piVar1,uVar2 * 0xa0 + 0x20);
      piVar8 = (int *)0x0;
      if (piVar4 != (int *)0x0) {
        piVar8 = FUN_80255464(piVar4,FUN_803107b4,FUN_80310818,0xa0,uVar2);
      }
    }
    puVar5 = (undefined4 *)(**(code **)(*piVar1 + 0x60))(piVar1,0x24);
    if (puVar5 != (undefined4 *)0x0) {
      uVar2 = piVar1[1];
      puVar5[8] = &DAT_80356604;
      FUN_802de7dc(puVar5 + 1,0);
      FUN_802de7dc(puVar5 + 4,0);
      puVar5[7] = 0xa0;
      *puVar5 = piVar8;
      for (uVar3 = 0; uVar3 < uVar2; uVar3 = uVar3 + 1) {
        piVar8[2] = uVar3;
        FUN_802de7f4(puVar5 + 1,(int)piVar8);
        piVar8 = piVar8 + 0x28;
      }
    }
    piVar1[2] = (int)puVar5;
    piVar8 = (int *)0x0;
    uVar2 = piVar1[3];
    if (0 < (int)uVar2) {
      piVar4 = (int *)(**(code **)(*piVar1 + 0x60))(piVar1,uVar2 * 0x154 + 0x20);
      piVar8 = (int *)0x0;
      if (piVar4 != (int *)0x0) {
        piVar8 = FUN_80255464(piVar4,FUN_80311d24,FUN_80311d7c,0x154,uVar2);
      }
    }
    puVar5 = (undefined4 *)(**(code **)(*piVar1 + 0x60))(piVar1,0x24);
    if (puVar5 != (undefined4 *)0x0) {
      uVar3 = piVar1[3];
      puVar5[8] = &DAT_803565f8;
      FUN_802de7dc(puVar5 + 1,0);
      FUN_802de7dc(puVar5 + 4,0);
      puVar5[7] = 0x154;
      *puVar5 = piVar8;
      for (uVar2 = 0; uVar2 < uVar3; uVar2 = uVar2 + 1) {
        piVar8[2] = uVar2;
        FUN_802de7f4(puVar5 + 1,(int)piVar8);
        piVar8 = piVar8 + 0x55;
      }
    }
    piVar1[4] = (int)puVar5;
    piVar8 = (int *)0x0;
    uVar2 = piVar1[5];
    if (0 < (int)uVar2) {
      piVar4 = (int *)(**(code **)(*piVar1 + 0x60))(piVar1,uVar2 * 0xbc + 0x20);
      piVar8 = (int *)0x0;
      if (piVar4 != (int *)0x0) {
        piVar8 = FUN_80255464(piVar4,FUN_8031d344,FUN_8031d648,0xbc,uVar2);
      }
    }
    puVar5 = (undefined4 *)(**(code **)(*piVar1 + 0x60))(piVar1,0x24);
    if (puVar5 != (undefined4 *)0x0) {
      uVar3 = piVar1[5];
      puVar5[8] = &DAT_803565ec;
      FUN_802de7dc(puVar5 + 1,0);
      FUN_802de7dc(puVar5 + 4,0);
      puVar5[7] = 0xbc;
      *puVar5 = piVar8;
      for (uVar2 = 0; uVar2 < uVar3; uVar2 = uVar2 + 1) {
        piVar8[2] = uVar2;
        FUN_802de7f4(puVar5 + 1,(int)piVar8);
        piVar8 = piVar8 + 0x2f;
      }
    }
    piVar1[6] = (int)puVar5;
    piVar8 = (int *)0x0;
    uVar2 = piVar1[7];
    if (0 < (int)uVar2) {
      piVar4 = (int *)(**(code **)(*piVar1 + 0x60))(piVar1,uVar2 * 0xe4 + 0x20);
      piVar8 = (int *)0x0;
      if (piVar4 != (int *)0x0) {
        piVar8 = FUN_80255464(piVar4,&LAB_8031c524,FUN_8031c534,0xe4,uVar2);
      }
    }
    puVar5 = (undefined4 *)(**(code **)(*piVar1 + 0x60))(piVar1,0x24);
    param_1 = extraout_f1_03;
    if (puVar5 != (undefined4 *)0x0) {
      uVar2 = piVar1[7];
      puVar5[8] = &DAT_803565e0;
      FUN_802de7dc(puVar5 + 1,0);
      param_1 = FUN_802de7dc(puVar5 + 4,0);
      puVar5[7] = 0xe4;
      *puVar5 = piVar8;
      for (uVar3 = 0; uVar3 < uVar2; uVar3 = uVar3 + 1) {
        piVar8[2] = uVar3;
        param_1 = FUN_802de7f4(puVar5 + 1,(int)piVar8);
        piVar8 = piVar8 + 0x39;
      }
    }
    piVar1[8] = (int)puVar5;
  }
  puVar5 = FUN_80311554();
  *puVar5 = piVar1;
  if (piVar1 == (int *)0x0) {
    puVar5[0x3005] = 0;
    puVar5[0x3006] = 0;
  }
  else {
    param_1 = FUN_80311560();
  }
  uVar9 = FUN_800d76c0(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8);
  piVar1 = (int *)FUN_800545e4();
  uVar2 = FUN_80050dd4(uVar9,param_2,param_3,param_4,param_5,param_6,param_7,param_8,piVar1,0x38f,1,
                       0,0xffffffff);
  iVar6 = FUN_800510bc(uVar2,(undefined4 *)0x0);
  FUN_8000443c(-0x7fb4ea30,0,0x818);
  FUN_80004338(0x804b15d0,uVar2,iVar6 << 3);
  piVar1 = (int *)FUN_800545e4();
  if (piVar1[4] == 0) {
    if (piVar1[8] == 0) {
      FUN_80040e98(*piVar1,uVar2);
    }
    else {
      FUN_80094ec0((int)(piVar1 + 9),uVar2);
    }
  }
  else {
    FUN_80040e98(*piVar1,uVar2);
  }
  return 1;
}



// ===== 800d74f0 FUN_800d74f0 =====

undefined * FUN_800d74f0(void)

{
  return &DAT_80468bf0;
}



// ===== 800d74fc FUN_800d74fc =====

int FUN_800d74fc(int param_1,int param_2)

{
  if ((param_1 != 0) && (0 < param_2)) {
    FUN_80040cd4();
  }
  return param_1;
}



// ===== 800d753c FUN_800d753c =====

int * FUN_800d753c(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                  undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                  int param_9,int param_10,undefined4 param_11,undefined4 param_12,
                  undefined4 param_13,undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  int *piVar1;
  int *piVar2;
  uint uVar3;
  undefined4 in_stack_fffffff8;
  
  uVar3 = param_10 + 0x1fU & 0xffffffe0;
  piVar2 = *(int **)(param_9 + 0x30);
  while( true ) {
    if (piVar2 == (int *)0x0) {
      FUN_802e41c0(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                   s_memorymanagertmp_h_803568b4,0x244,s_NW4R_Failed_assertion_false_80356898,
                   param_12,uVar3,param_14,param_15,param_16,in_stack_fffffff8);
      return (int *)0x0;
    }
    if (uVar3 <= (uint)piVar2[4]) break;
    piVar2 = (int *)piVar2[1];
  }
  if ((uint)piVar2[4] < uVar3 + 0x40) {
    if (*piVar2 == 0) {
      *(int *)(param_9 + 0x30) = piVar2[1];
    }
    else {
      *(int *)(*piVar2 + 4) = piVar2[1];
    }
    if ((int *)piVar2[1] != (int *)0x0) {
      *(int *)piVar2[1] = *piVar2;
    }
    if (*(undefined4 **)(param_9 + 0x2c) != (undefined4 *)0x0) {
      **(undefined4 **)(param_9 + 0x2c) = piVar2;
    }
    piVar2[1] = *(int *)(param_9 + 0x2c);
    *piVar2 = 0;
    *(undefined1 *)(piVar2 + 5) = 1;
    *(int **)(param_9 + 0x2c) = piVar2;
  }
  else {
    piVar1 = (int *)((int)piVar2 + uVar3 + 0x20);
    *piVar1 = *piVar2;
    *(int *)((int)piVar2 + uVar3 + 0x24) = piVar2[1];
    *(uint *)((int)piVar2 + uVar3 + 0x30) = (piVar2[4] - uVar3) + -0x20;
    *(undefined1 *)((int)piVar2 + uVar3 + 0x34) = 0;
    *(int *)((int)piVar2 + uVar3 + 0x2c) = piVar2[3];
    if (piVar2[3] != 0) {
      *(int **)(piVar2[3] + 8) = piVar1;
    }
    *(int **)((int)piVar2 + uVar3 + 0x28) = piVar2;
    piVar2[3] = (int)piVar1;
    if (*piVar2 == 0) {
      *(int **)(param_9 + 0x30) = piVar1;
    }
    else {
      *(int **)(*piVar2 + 4) = piVar1;
    }
    if (piVar2[1] != 0) {
      **(int **)((int)piVar2 + uVar3 + 0x24) = (int)piVar1;
    }
    if (*(undefined4 **)(param_9 + 0x2c) != (undefined4 *)0x0) {
      **(undefined4 **)(param_9 + 0x2c) = piVar2;
    }
    piVar2[1] = *(int *)(param_9 + 0x2c);
    *piVar2 = 0;
    piVar2[4] = uVar3;
    *(undefined1 *)(piVar2 + 5) = 1;
    *(int **)(param_9 + 0x2c) = piVar2;
  }
  return piVar2 + 8;
}



// ===== 800d76c0 FUN_800d76c0 =====

void FUN_800d76c0(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  undefined8 extraout_f1;
  undefined8 uVar4;
  
  piVar1 = (int *)FUN_800d74f0();
  iVar2 = FUN_80050dd4(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,piVar1,0x38d,
                       1,0,0xffffffff);
  uVar4 = extraout_f1;
  piVar1 = (int *)FUN_800d74f0();
  iVar3 = FUN_80050dd4(uVar4,param_2,param_3,param_4,param_5,param_6,param_7,param_8,piVar1,0x38e,1,
                       0,0xffffffff);
  piVar1 = (int *)FUN_8031f650();
  FUN_8031fa50(piVar1,iVar2);
  FUN_8031fb80((int)piVar1,iVar3);
  FUN_8031fe18();
  FUN_8024ff34();
  FUN_80252904();
  return;
}



// ===== 800d7758 FUN_800d7758 =====

void FUN_800d7758(undefined4 param_1,undefined4 *param_2,float *param_3,undefined4 *param_4)

{
  FUN_800d7768(param_1,param_2,param_4,param_3);
  return;
}



// ===== 800d7768 FUN_800d7768 =====

int * FUN_800d7768(undefined4 param_1,undefined4 *param_2,undefined4 *param_3,float *param_4)

{
  int *piVar1;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  float local_2c;
  float local_28;
  float local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  
  local_20 = *param_2;
  local_1c = param_2[1];
  local_18 = param_2[2];
  piVar1 = (int *)FUN_800d8144();
  if (piVar1 != (int *)0x0) {
    local_2c = *param_4;
    local_28 = param_4[1];
    local_24 = param_4[2];
    FUN_801581cc(piVar1,&local_2c);
    if (param_3 != &DAT_804b15c0) {
      local_38 = *param_3;
      local_34 = param_3[1];
      local_30 = param_3[2];
      FUN_801582b4(piVar1,&local_38);
    }
  }
  return piVar1;
}



// ===== 800d782c FUN_800d782c =====

void FUN_800d782c(undefined4 param_1,undefined4 *param_2,float *param_3,undefined4 *param_4)

{
  FUN_800d783c(param_1,param_2,param_4,param_3);
  return;
}



// ===== 800d783c FUN_800d783c =====

int * FUN_800d783c(undefined4 param_1,undefined4 *param_2,undefined4 *param_3,float *param_4)

{
  int *piVar1;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  float local_2c;
  float local_28;
  float local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  
  local_20 = *param_2;
  local_1c = param_2[1];
  local_18 = param_2[2];
  piVar1 = (int *)FUN_800d8144();
  if (piVar1 != (int *)0x0) {
    local_2c = *param_4;
    local_28 = param_4[1];
    local_24 = param_4[2];
    FUN_801581cc(piVar1,&local_2c);
    if (param_3 != &DAT_804b15c0) {
      local_38 = *param_3;
      local_34 = param_3[1];
      local_30 = param_3[2];
      FUN_801582b4(piVar1,&local_38);
    }
  }
  return piVar1;
}



// ===== 800d7900 FUN_800d7900 =====

void FUN_800d7900(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int param_9,undefined4 *param_10,undefined4 *param_11)

{
  FUN_800d7910(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,param_10,
               param_11);
  return;
}



// ===== 800d7908 FUN_800d7908 =====

void FUN_800d7908(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int param_9,undefined4 *param_10,undefined4 *param_11)

{
  FUN_800d7910(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,param_10,
               param_11);
  return;
}



// ===== 800d7910 FUN_800d7910 =====

undefined4
FUN_800d7910(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
            undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,int param_9,
            undefined4 *param_10,undefined4 *param_11)

{
  bool bVar1;
  bool bVar2;
  bool bVar3;
  undefined4 *puVar4;
  undefined *puVar5;
  undefined4 uVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  uint uVar10;
  undefined8 uVar11;
  int iStackY_3c;
  uint in_stack_ffffffc8;
  undefined4 auStack_30 [2];
  int aiStack_28 [5];
  
  puVar4 = FUN_80311554();
  puVar5 = FUN_8031f650();
  uVar11 = FUN_8031facc(auStack_30 + -2,(int)puVar5,(&PTR_s_E021_01_80355d60)[param_9],0);
  if (in_stack_ffffffc8 == 0) {
    uVar6 = 0;
  }
  else {
    uVar10 = in_stack_ffffffc8 & 0xff000000;
    bVar3 = true;
    bVar2 = true;
    bVar1 = true;
    iVar7 = 1;
    iVar8 = 1;
    iVar9 = 1;
    if ((uVar10 != 0x80000000) && ((in_stack_ffffffc8 & 0xff800000) != 0x81000000)) {
      iVar9 = 0;
    }
    if ((iVar9 == 0) && ((in_stack_ffffffc8 & 0xf8000000) != 0x90000000)) {
      iVar8 = 0;
    }
    if ((iVar8 == 0) && (uVar10 != 0xc0000000)) {
      iVar7 = 0;
    }
    if ((iVar7 == 0) && ((in_stack_ffffffc8 & 0xff800000) != 0xc1000000)) {
      bVar1 = false;
    }
    if ((!bVar1) && ((in_stack_ffffffc8 & 0xf8000000) != 0xd0000000)) {
      bVar2 = false;
    }
    if ((!bVar2) && ((in_stack_ffffffc8 & 0xffffc000) != 0xe0000000)) {
      bVar3 = false;
    }
    if (!bVar3) {
      FUN_802e41c0(uVar11,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                   s_res_emitter_ac_h_803568fc,0x5f,s_NW4R_Pointer_Error_mData___p__is_803568c8,
                   in_stack_ffffffc8,iVar7,iVar8,iVar9,uVar10,in_stack_ffffffc8);
    }
    iVar7 = FUN_80311714(puVar4,in_stack_ffffffc8,0,0);
    FUN_80320fa8(aiStack_28,iVar7);
    iVar7 = FUN_80321010(aiStack_28);
    if (iVar7 == 0) {
      uVar6 = 0;
    }
    else {
      FUN_80320f94(auStack_30,aiStack_28);
      FUN_800d83c0(param_11,auStack_30,param_9,param_10);
      uVar6 = 1;
    }
  }
  return uVar6;
}



// ===== 800d7ac8 FUN_800d7ac8 =====

int FUN_800d7ac8(int param_1,undefined4 *param_2,undefined4 *param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  
  if (param_1 < 6) {
    piVar5 = (int *)(DAT_804863d8 + 0x54c);
    local_28 = DAT_804890c8;
    local_24 = DAT_804890cc;
    local_20 = DAT_804890d0;
    local_34 = DAT_804890c8;
    local_30 = DAT_804890cc;
    local_2c = DAT_804890d0;
    if (piVar5 != (int *)0x0) {
      iVar3 = (**(code **)(*piVar5 + 0x34))(piVar5,&local_28,200,&DAT_804890c8);
      iVar4 = (**(code **)(*piVar5 + 0x34))(piVar5,&local_34,0xc9,&DAT_804890c8);
      if ((iVar3 != 0) && (iVar4 != 0)) {
        iVar3 = FUN_800d7c30();
        return iVar3;
      }
    }
    iVar3 = 0;
  }
  else {
    iVar3 = FUN_800d7c30();
    uVar1 = param_2[1];
    *(undefined4 *)(iVar3 + 0x3c) = *param_2;
    uVar2 = param_2[2];
    *(undefined4 *)(iVar3 + 0x40) = uVar1;
    uVar1 = *param_3;
    *(undefined4 *)(iVar3 + 0x44) = uVar2;
    uVar2 = param_3[1];
    *(undefined4 *)(iVar3 + 0x48) = uVar1;
    uVar1 = param_3[2];
    *(undefined4 *)(iVar3 + 0x4c) = uVar2;
    *(undefined4 *)(iVar3 + 0x50) = uVar1;
  }
  return iVar3;
}



// ===== 800d7c30 FUN_800d7c30 =====

undefined4 FUN_800d7c30(void)

{
  undefined4 uVar1;
  
  uVar1 = FUN_800d8144();
  FUN_800d8cc8();
  return uVar1;
}



// ===== 800d7c88 FUN_800d7c88 =====

undefined * FUN_800d7c88(void)

{
  bool bVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  int *piVar5;
  
  piVar5 = (int *)&DAT_804b1df8;
  iVar4 = 0;
  while( true ) {
    bVar1 = false;
    uVar3 = FUN_80320fe4(piVar5);
    if ((uVar3 == 0) && (piVar5[7] == 0)) {
      bVar1 = true;
    }
    if (bVar1) break;
    iVar4 = iVar4 + 1;
    piVar5 = piVar5 + 0x15;
    if (0x13f < iVar4) {
      return (undefined *)0x0;
    }
  }
  iVar2 = DAT_80571200 + 1;
  (&DAT_804b1e30)[iVar4 * 0x15] = DAT_80571200;
  DAT_80571200 = iVar2;
  return &DAT_804b1df8 + iVar4 * 0x54;
}



// ===== 800d7d2c FUN_800d7d2c =====

/* WARNING: Removing unreachable block (ram,0x800d8124) */
/* WARNING: Removing unreachable block (ram,0x800d811c) */
/* WARNING: Removing unreachable block (ram,0x800d7d44) */
/* WARNING: Removing unreachable block (ram,0x800d7d3c) */

void FUN_800d7d2c(undefined8 param_1,double param_2,double param_3,double param_4,undefined8 param_5
                 ,undefined8 param_6,undefined8 param_7,undefined8 param_8,undefined4 param_9,
                 undefined4 param_10,int param_11)

{
  char *pcVar1;
  bool bVar2;
  bool bVar3;
  bool bVar4;
  uint uVar5;
  undefined4 uVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  int iVar9;
  undefined *puVar10;
  float *pfVar11;
  float *pfVar12;
  char *pcVar13;
  int iVar14;
  uint uVar15;
  uint uVar16;
  int iVar17;
  int iVar18;
  int iVar19;
  double dVar20;
  double in_f30;
  double dVar21;
  double in_f31;
  double dVar22;
  double in_ps30_1;
  double in_ps31_1;
  undefined8 uVar23;
  int iStackY_14c;
  uint in_stack_fffffeb8;
  uint local_144;
  uint local_140;
  uint local_13c;
  int iStack_138;
  uint local_134;
  undefined4 auStack_130 [2];
  float local_128;
  float local_124;
  int aiStack_120 [2];
  float local_118;
  float local_114;
  float local_110;
  undefined4 uStack_10c;
  undefined4 local_108 [10];
  undefined4 auStack_e0 [10];
  undefined4 auStack_b8 [10];
  undefined4 auStack_90 [10];
  undefined4 local_68;
  uint uStack_64;
  undefined8 local_60;
  float local_18;
  float fStack_14;
  float local_8;
  float fStack_4;
  
  local_8 = (float)in_f31;
  fStack_4 = (float)in_ps31_1;
  local_18 = (float)in_f30;
  fStack_14 = (float)in_ps30_1;
  uVar23 = FUN_802559ec();
  pfVar12 = (float *)uVar23;
  puVar7 = &uStack_10c;
  pcVar13 = s_E025_04_9_80338b0c + 8;
  iVar19 = 0x14;
  do {
    pcVar1 = pcVar13 + 4;
    pcVar13 = pcVar13 + 8;
    uVar6 = *(undefined4 *)pcVar13;
    puVar7[1] = *(undefined4 *)pcVar1;
    puVar7 = puVar7 + 2;
    *puVar7 = uVar6;
    iVar19 = iVar19 + -1;
  } while (iVar19 != 0);
  uStack_64 = (uint)((ulonglong)uVar23 >> 0x20) ^ 0x80000000;
  iVar17 = 0;
  local_68 = 0x43300000;
  iVar19 = (int)ABS((float)((double)CONCAT44(0x43300000,uStack_64) - DOUBLE_805739d8));
  local_60 = (double)(longlong)iVar19;
  if (iVar19 == 0) {
    iVar17 = 1;
  }
  else {
    for (iVar9 = iVar19; 0 < iVar9; iVar9 = iVar9 - (iVar9 >> 0x1f)) {
      iVar17 = iVar17 + 1;
      iVar9 = iVar9 / 10 + (iVar9 >> 0x1f);
    }
  }
  dVar20 = DOUBLE_805739d8;
  puVar7 = FUN_80311554();
  local_134 = 0;
  dVar22 = (double)FLOAT_805739d4;
  dVar21 = DOUBLE_805739d8;
  for (uVar16 = 0; (int)uVar16 < iVar17; uVar16 = uVar16 + 1) {
    puVar8 = (undefined4 *)FUN_800d7c88();
    if (puVar8 != (undefined4 *)0x0) {
      iVar9 = iVar19 / 10 + (iVar19 >> 0x1f);
      iVar18 = iVar19 + (iVar9 - (iVar9 >> 0x1f)) * -10;
      iVar19 = iVar9 - (iVar9 >> 0x1f);
      if (((int)uVar16 < 0) || (3 < (int)uVar16)) break;
      if (param_11 == 2) {
        puVar10 = FUN_8031f650();
        dVar20 = (double)FUN_8031facc((int *)&local_144,(int)puVar10,auStack_b8[iVar18],0);
        local_134 = local_144;
      }
      else if (param_11 < 2) {
        if (param_11 == 0) {
          puVar10 = FUN_8031f650();
          dVar20 = (double)FUN_8031facc((int *)&local_13c,(int)puVar10,local_108[iVar18],0);
          local_134 = local_13c;
        }
        else if (-1 < param_11) {
          puVar10 = FUN_8031f650();
          dVar20 = (double)FUN_8031facc((int *)&local_140,(int)puVar10,auStack_e0[iVar18],0);
          local_134 = local_140;
        }
      }
      else if (param_11 < 4) {
        puVar10 = FUN_8031f650();
        dVar20 = (double)FUN_8031facc(auStack_130 + -6,(int)puVar10,auStack_90[iVar18],0);
        local_134 = in_stack_fffffeb8;
      }
      uVar5 = local_134;
      bVar4 = true;
      bVar3 = true;
      bVar2 = true;
      uVar15 = local_134 & 0xff000000;
      iVar9 = 1;
      iVar18 = 1;
      iVar14 = 1;
      if ((uVar15 != 0x80000000) && ((local_134 & 0xff800000) != 0x81000000)) {
        iVar14 = 0;
      }
      if ((iVar14 == 0) && ((local_134 & 0xf8000000) != 0x90000000)) {
        iVar18 = 0;
      }
      if ((iVar18 == 0) && (uVar15 != 0xc0000000)) {
        iVar9 = 0;
      }
      if ((iVar9 == 0) && ((local_134 & 0xff800000) != 0xc1000000)) {
        bVar2 = false;
      }
      if ((!bVar2) && ((local_134 & 0xf8000000) != 0xd0000000)) {
        bVar3 = false;
      }
      if ((!bVar3) && ((local_134 & 0xffffc000) != 0xe0000000)) {
        bVar4 = false;
      }
      if (!bVar4) {
        FUN_802e41c0(dVar20,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                     s_res_emitter_ac_h_803568fc,0x5f,s_NW4R_Pointer_Error_mData___p__is_803568c8,
                     local_134,iVar9,iVar18,iVar14,uVar15,in_stack_fffffeb8);
      }
      iVar9 = FUN_80311714(puVar7,uVar5,1,0);
      FUN_80320fa8(aiStack_120,iVar9);
      iVar9 = FUN_80321010(aiStack_120);
      if (iVar9 == 0) break;
      FUN_80335834(&iStack_138,(int *)&local_134);
      pfVar11 = (float *)FUN_8033584c(&iStack_138);
      local_128 = *pfVar11;
      local_124 = pfVar11[1];
      local_110 = pfVar12[2];
      param_4 = (double)local_110;
      local_114 = pfVar12[1];
      param_3 = (double)local_114;
      local_60 = (double)CONCAT44(0x43300000,uVar16 ^ 0x80000000);
      param_2 = (double)(float)(local_60 - dVar21);
      local_118 = -(float)(param_2 * (double)(float)(dVar22 + (double)local_128) - (double)*pfVar12)
      ;
      iVar9 = FUN_80321010(aiStack_120);
      iVar9 = FUN_803111f8(iVar9);
      *(float *)(iVar9 + 0x90) = local_118;
      *(float *)(iVar9 + 0x94) = local_114;
      *(float *)(iVar9 + 0x98) = local_110;
      FUN_80313cec();
      FUN_80320f94(auStack_130,aiStack_120);
      dVar20 = (double)FUN_800d83c0(puVar8,auStack_130,0x92,pfVar12);
      if (local_134 == 0) break;
    }
  }
  FUN_80255a38();
  return;
}



// ===== 800d8144 FUN_800d8144 =====

void FUN_800d8144(void)

{
  bool bVar1;
  bool bVar2;
  bool bVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined *puVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  uint uVar12;
  double extraout_f1;
  double dVar13;
  double dVar14;
  undefined8 in_f4;
  undefined8 in_f5;
  undefined8 in_f6;
  undefined8 in_f7;
  undefined8 in_f8;
  undefined8 uVar15;
  int iStackY_5c;
  uint in_stack_ffffffa8;
  undefined4 auStack_50 [2];
  int aiStack_48 [2];
  float local_40;
  float local_3c;
  undefined4 local_38;
  float local_34;
  float local_30;
  float local_2c;
  float local_28;
  float local_24;
  
  uVar15 = FUN_80255a0c();
  iVar4 = (int)((ulonglong)uVar15 >> 0x20);
  puVar8 = (undefined4 *)uVar15;
  local_40 = (float)extraout_f1;
  local_3c = (float)extraout_f1;
  local_30 = (float)puVar8[2];
  dVar14 = (double)local_30;
  local_34 = (float)puVar8[1];
  dVar13 = (double)local_34;
  local_38 = *puVar8;
  local_2c = (float)extraout_f1;
  local_28 = (float)extraout_f1;
  local_24 = (float)extraout_f1;
  puVar5 = FUN_80311554();
  puVar6 = FUN_8031f650();
  uVar15 = FUN_8031facc(auStack_50 + -2,(int)puVar6,(&PTR_s_E021_01_80355d60)[iVar4],0);
  if ((in_stack_ffffffa8 != 0) &&
     (puVar7 = (undefined4 *)FUN_800d7c88(), puVar7 != (undefined4 *)0x0)) {
    bVar3 = true;
    bVar2 = true;
    bVar1 = true;
    uVar12 = in_stack_ffffffa8 & 0xff000000;
    iVar9 = 1;
    iVar10 = 1;
    iVar11 = 1;
    if ((uVar12 != 0x80000000) && ((in_stack_ffffffa8 & 0xff800000) != 0x81000000)) {
      iVar11 = 0;
    }
    if ((iVar11 == 0) && ((in_stack_ffffffa8 & 0xf8000000) != 0x90000000)) {
      iVar10 = 0;
    }
    if ((iVar10 == 0) && (uVar12 != 0xc0000000)) {
      iVar9 = 0;
    }
    if ((iVar9 == 0) && ((in_stack_ffffffa8 & 0xff800000) != 0xc1000000)) {
      bVar1 = false;
    }
    if ((!bVar1) && ((in_stack_ffffffa8 & 0xf8000000) != 0xd0000000)) {
      bVar2 = false;
    }
    if ((!bVar2) && ((in_stack_ffffffa8 & 0xffffc000) != 0xe0000000)) {
      bVar3 = false;
    }
    if (!bVar3) {
      FUN_802e41c0(uVar15,dVar13,dVar14,in_f4,in_f5,in_f6,in_f7,in_f8,s_res_emitter_ac_h_803568fc,
                   0x5f,s_NW4R_Pointer_Error_mData___p__is_803568c8,in_stack_ffffffa8,iVar9,iVar10,
                   iVar11,uVar12,in_stack_ffffffa8);
    }
    iVar9 = FUN_80311714(puVar5,in_stack_ffffffa8,0,0);
    FUN_80320fa8(aiStack_48,iVar9);
    iVar9 = FUN_80321010(aiStack_48);
    if (iVar9 != 0) {
      iVar9 = FUN_80321010(aiStack_48);
      FUN_80311200(iVar9,&LAB_800d83ac,&local_40,1);
      iVar9 = FUN_80321010(aiStack_48);
      iVar9 = FUN_803111f8(iVar9);
      *(float *)(iVar9 + 0x9c) = local_2c;
      *(float *)(iVar9 + 0xa0) = local_28;
      *(float *)(iVar9 + 0xa4) = local_24;
      FUN_80313cec();
      iVar9 = FUN_80321010(aiStack_48);
      iVar9 = FUN_803111f8(iVar9);
      *(undefined4 *)(iVar9 + 0x90) = local_38;
      *(float *)(iVar9 + 0x94) = local_34;
      *(float *)(iVar9 + 0x98) = local_30;
      FUN_80313cec();
      FUN_80320f94(auStack_50,aiStack_48);
      FUN_800d83c0(puVar7,auStack_50,iVar4,puVar8);
    }
  }
  FUN_80255a58();
  return;
}



// ===== 800d83c0 FUN_800d83c0 =====

void FUN_800d83c0(undefined4 *param_1,undefined4 *param_2,int param_3,undefined4 *param_4)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 auStack_28 [7];
  
  FUN_80320f94(auStack_28,param_2);
  FUN_80320fd0(param_1,auStack_28);
  param_1[2] = param_3;
  param_1[7] = 1;
  uVar5 = *(undefined4 *)(&DAT_804b15d4 + param_3 * 8);
  iVar2 = FUN_8010b43c(&DAT_804b9da0,*(int *)(&DAT_804b15d0 + param_3 * 8));
  uVar4 = *param_4;
  uVar3 = param_4[1];
  uVar1 = param_4[2];
  param_1[8] = iVar2;
  param_1[9] = uVar5;
  param_1[10] = uVar4;
  param_1[0xb] = uVar3;
  param_1[0xc] = uVar1;
  return;
}



// ===== 800d847c FUN_800d847c =====

void FUN_800d847c(void)

{
  undefined4 *puVar1;
  int iVar2;
  int *piVar3;
  
  piVar3 = (int *)&DAT_804b1df8;
  iVar2 = 0;
  do {
    FUN_80157e6c(piVar3);
    iVar2 = iVar2 + 1;
    piVar3 = piVar3 + 0x15;
  } while (iVar2 < 0x140);
  puVar1 = FUN_80311554();
  iVar2 = 0;
  do {
    FUN_80311838();
    FUN_80311930((int)puVar1,iVar2);
    FUN_803119c0((int)puVar1,iVar2);
    iVar2 = iVar2 + 1;
  } while (iVar2 < 2);
  (**(code **)(*(int *)*puVar1 + 0xc))();
  return;
}



// ===== 800d851c FUN_800d851c =====

void FUN_800d851c(void)

{
  undefined *puVar1;
  int iVar2;
  
  puVar1 = &DAT_804b1df8;
  iVar2 = 8;
  do {
    *(undefined4 *)(puVar1 + 0x1c) = 0;
    *(undefined4 *)(puVar1 + 0x70) = 0;
    *(undefined4 *)(puVar1 + 0xc4) = 0;
    *(undefined4 *)(puVar1 + 0x118) = 0;
    *(undefined4 *)(puVar1 + 0x16c) = 0;
    *(undefined4 *)(puVar1 + 0x1c0) = 0;
    *(undefined4 *)(puVar1 + 0x214) = 0;
    *(undefined4 *)(puVar1 + 0x268) = 0;
    *(undefined4 *)(puVar1 + 700) = 0;
    *(undefined4 *)(puVar1 + 0x310) = 0;
    *(undefined4 *)(puVar1 + 0x364) = 0;
    *(undefined4 *)(puVar1 + 0x3b8) = 0;
    *(undefined4 *)(puVar1 + 0x40c) = 0;
    *(undefined4 *)(puVar1 + 0x460) = 0;
    *(undefined4 *)(puVar1 + 0x4b4) = 0;
    *(undefined4 *)(puVar1 + 0x508) = 0;
    *(undefined4 *)(puVar1 + 0x55c) = 0;
    *(undefined4 *)(puVar1 + 0x5b0) = 0;
    *(undefined4 *)(puVar1 + 0x604) = 0;
    *(undefined4 *)(puVar1 + 0x658) = 0;
    *(undefined4 *)(puVar1 + 0x6ac) = 0;
    *(undefined4 *)(puVar1 + 0x700) = 0;
    *(undefined4 *)(puVar1 + 0x754) = 0;
    *(undefined4 *)(puVar1 + 0x7a8) = 0;
    *(undefined4 *)(puVar1 + 0x7fc) = 0;
    *(undefined4 *)(puVar1 + 0x850) = 0;
    *(undefined4 *)(puVar1 + 0x8a4) = 0;
    *(undefined4 *)(puVar1 + 0x8f8) = 0;
    *(undefined4 *)(puVar1 + 0x94c) = 0;
    *(undefined4 *)(puVar1 + 0x9a0) = 0;
    *(undefined4 *)(puVar1 + 0x9f4) = 0;
    *(undefined4 *)(puVar1 + 0xa48) = 0;
    *(undefined4 *)(puVar1 + 0xa9c) = 0;
    *(undefined4 *)(puVar1 + 0xaf0) = 0;
    *(undefined4 *)(puVar1 + 0xb44) = 0;
    *(undefined4 *)(puVar1 + 0xb98) = 0;
    *(undefined4 *)(puVar1 + 0xbec) = 0;
    *(undefined4 *)(puVar1 + 0xc40) = 0;
    *(undefined4 *)(puVar1 + 0xc94) = 0;
    *(undefined4 *)(puVar1 + 0xce8) = 0;
    puVar1 = puVar1 + 0xd20;
    iVar2 = iVar2 + -1;
  } while (iVar2 != 0);
  return;
}



// ===== 800d85dc FUN_800d85dc =====

void FUN_800d85dc(void)

{
  int iVar1;
  undefined4 *puVar2;
  undefined *puVar3;
  int iVar4;
  undefined4 auStack_48 [4];
  float afStack_38 [12];
  
  puVar2 = FUN_80311554();
  FUN_800d8c78(auStack_48);
  FUN_800d8bb8(afStack_38);
  FUN_80311b74((double)*(float *)(&DAT_803d19a8 + DAT_805710e0 * 0x6d0),
               (double)*(float *)(&DAT_803d19ac + DAT_805710e0 * 0x6d0),(int)puVar2,auStack_48,
               afStack_38);
  iVar4 = 0;
  do {
    FUN_80311a50(puVar2,iVar4,0);
    iVar4 = iVar4 + 1;
  } while (iVar4 < 2);
  puVar3 = &DAT_804b1df8;
  iVar4 = 0x40;
  do {
    iVar1 = *(int *)(puVar3 + 0x1c);
    if (iVar1 == -1) {
      *(undefined4 *)(puVar3 + 0x1c) = 0xfffffffe;
    }
    else if ((iVar1 < -1) && (-3 < iVar1)) {
      *(undefined4 *)(puVar3 + 0x1c) = 0;
    }
    iVar1 = *(int *)(puVar3 + 0x70);
    if (iVar1 == -1) {
      *(undefined4 *)(puVar3 + 0x70) = 0xfffffffe;
    }
    else if ((iVar1 < -1) && (-3 < iVar1)) {
      *(undefined4 *)(puVar3 + 0x70) = 0;
    }
    iVar1 = *(int *)(puVar3 + 0xc4);
    if (iVar1 == -1) {
      *(undefined4 *)(puVar3 + 0xc4) = 0xfffffffe;
    }
    else if ((iVar1 < -1) && (-3 < iVar1)) {
      *(undefined4 *)(puVar3 + 0xc4) = 0;
    }
    iVar1 = *(int *)(puVar3 + 0x118);
    if (iVar1 == -1) {
      *(undefined4 *)(puVar3 + 0x118) = 0xfffffffe;
    }
    else if ((iVar1 < -1) && (-3 < iVar1)) {
      *(undefined4 *)(puVar3 + 0x118) = 0;
    }
    iVar1 = *(int *)(puVar3 + 0x16c);
    if (iVar1 == -1) {
      *(undefined4 *)(puVar3 + 0x16c) = 0xfffffffe;
    }
    else if ((iVar1 < -1) && (-3 < iVar1)) {
      *(undefined4 *)(puVar3 + 0x16c) = 0;
    }
    puVar3 = puVar3 + 0x1a4;
    iVar4 = iVar4 + -1;
  } while (iVar4 != 0);
  return;
}



// ===== 800d875c FUN_800d875c =====

void FUN_800d875c(void)

{
  undefined4 *puVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  int aiStack_e8 [2];
  float local_e0;
  undefined4 local_dc;
  undefined4 local_d8;
  undefined4 local_d4;
  undefined4 local_d0;
  undefined4 local_cc;
  undefined4 local_c8;
  undefined4 local_c4;
  undefined4 local_c0;
  undefined4 local_bc;
  undefined4 local_b8;
  undefined4 local_b4;
  float local_b0;
  undefined4 local_ac;
  undefined4 local_a8;
  undefined4 local_a4;
  undefined4 local_a0;
  undefined4 local_9c;
  undefined4 local_98;
  undefined4 local_94;
  undefined4 local_90;
  undefined4 local_8c;
  undefined4 local_88;
  undefined4 local_84;
  float afStack_80 [12];
  undefined1 local_50;
  undefined4 local_4c;
  undefined4 local_48;
  undefined1 local_44;
  undefined4 local_40;
  float local_3c;
  float local_38;
  float local_34;
  float local_30;
  float local_28;
  float local_24;
  float local_20;
  float local_1c;
  undefined1 local_18;
  undefined1 local_17;
  undefined1 local_16;
  undefined1 local_15;
  undefined1 local_14;
  undefined1 local_13;
  undefined1 local_12;
  undefined1 local_11;
  
  puVar1 = FUN_80311554();
  FUN_80233740(&local_b0);
  FUN_80233740(afStack_80);
  local_50 = 0;
  local_4c = 0;
  local_48 = 0;
  local_44 = 1;
  local_40 = 0;
  local_3c = FLOAT_805739e0;
  local_38 = FLOAT_805739d0;
  local_34 = FLOAT_805739e0;
  local_30 = FLOAT_805739d0;
  local_28 = FLOAT_805739e0;
  local_24 = FLOAT_805739e0;
  local_20 = FLOAT_805739e0;
  local_1c = FLOAT_805739e0;
  local_16 = 0xff;
  local_17 = 0xff;
  local_18 = 0xff;
  local_15 = 0xff;
  local_12 = 0;
  local_13 = 0;
  local_14 = 0;
  local_11 = 0xff;
  FUN_800d8bb8(&local_e0);
  piVar5 = (int *)&DAT_804b1df8;
  iVar4 = 0;
  local_b0 = local_e0;
  local_ac = local_dc;
  local_a8 = local_d8;
  local_a4 = local_d4;
  local_a0 = local_d0;
  local_9c = local_cc;
  local_98 = local_c8;
  local_94 = local_c4;
  local_90 = local_c0;
  local_8c = local_bc;
  local_88 = local_b8;
  local_84 = local_b4;
  do {
    uVar2 = FUN_80320fe4(piVar5);
    if (uVar2 != 0) {
      uVar2 = piVar5[0xd];
      FUN_80320f94(aiStack_e8,piVar5);
      iVar3 = FUN_80321010(aiStack_e8);
      if ((int)(-uVar2 | uVar2) < 0) {
        *(uint *)(iVar3 + 0x50) = *(uint *)(iVar3 + 0x50) | 2;
      }
      else {
        *(uint *)(iVar3 + 0x50) = *(uint *)(iVar3 + 0x50) & 0xfffffffd;
      }
    }
    iVar4 = iVar4 + 1;
    piVar5 = piVar5 + 0x15;
  } while (iVar4 < 0x140);
  FUN_800d8cc8();
  iVar4 = 0;
  do {
    FUN_80311af0((int)puVar1,&local_b0,iVar4);
    iVar4 = iVar4 + 1;
  } while (iVar4 < 2);
  FUN_800d89f4();
  FUN_800d8a8c();
  FUN_8025326c(0);
  FUN_8025326c(1);
  FUN_8025326c(2);
  FUN_8025326c(3);
  return;
}



// ===== 800d8940 FUN_800d8940 =====

undefined4 FUN_800d8940(void)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = FUN_80311554();
  iVar2 = 0;
  do {
    FUN_80311838();
    iVar2 = iVar2 + 1;
  } while (iVar2 < 2);
  iVar2 = *piVar1;
  piVar1 = (int *)FUN_800d74f0();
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
  return 1;
}



// ===== 800d89f4 FUN_800d89f4 =====

void FUN_800d89f4(void)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int aiStack_18 [4];
  
  piVar4 = (int *)&DAT_804b1df8;
  iVar3 = 0;
  do {
    FUN_80320f94(aiStack_18,piVar4);
    iVar2 = FUN_80321010(aiStack_18);
    if (iVar2 == 0) {
      iVar2 = 0;
    }
    else {
      iVar2 = *(int *)(iVar2 + 0xc);
    }
    bVar1 = false;
    if ((iVar2 == 1) || (iVar2 == 2)) {
      bVar1 = true;
    }
    if (!bVar1) {
      FUN_80157e6c(piVar4);
    }
    iVar3 = iVar3 + 1;
    piVar4 = piVar4 + 0x15;
  } while (iVar3 < 0x140);
  return;
}



// ===== 800d8a8c FUN_800d8a8c =====

void FUN_800d8a8c(void)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int aiStack_28 [2];
  float local_20;
  int local_1c;
  int local_18;
  
  piVar4 = (int *)&DAT_804b1df8;
  iVar3 = 0;
  do {
    FUN_80320f94(aiStack_28,piVar4);
    iVar2 = FUN_80321010(aiStack_28);
    if (iVar2 == 0) {
      iVar2 = 0;
    }
    else {
      iVar2 = *(int *)(iVar2 + 0xc);
    }
    bVar1 = false;
    if ((iVar2 == 1) || (iVar2 == 2)) {
      bVar1 = true;
    }
    if (bVar1) {
      if ((piVar4[9] == piVar4[3]) && (-1 < piVar4[8])) {
        local_20 = (float)piVar4[10];
        local_1c = piVar4[0xb];
        local_18 = piVar4[0xc];
        iVar2 = FUN_8010a754(-0x7fb46260,piVar4[8],&local_20);
        piVar4[4] = iVar2;
      }
      piVar4[3] = piVar4[3] + 1;
      if (0 < piVar4[6]) {
        iVar2 = piVar4[6] + -1;
        piVar4[6] = iVar2;
        if (iVar2 == 0) {
          FUN_80157f30(piVar4);
        }
      }
      if (0 < piVar4[5]) {
        iVar2 = piVar4[5] + -1;
        piVar4[5] = iVar2;
        if (iVar2 == 0) {
          FUN_80157e6c(piVar4);
        }
      }
    }
    iVar3 = iVar3 + 1;
    piVar4 = piVar4 + 0x15;
  } while (iVar3 < 0x140);
  return;
}



// ===== 800d8bb8 FUN_800d8bb8 =====

void FUN_800d8bb8(float *param_1)

{
  int iVar1;
  float local_24;
  float local_20;
  float local_1c;
  float local_18;
  undefined4 local_14;
  undefined4 local_10;
  float local_c;
  undefined4 local_8;
  undefined4 local_4;
  
  iVar1 = DAT_805710e0 * 0x6d0;
  local_18 = *(float *)(&DAT_803d19fc + iVar1);
  local_14 = *(undefined4 *)(&DAT_803d1a00 + iVar1);
  local_10 = *(undefined4 *)(&DAT_803d1a04 + iVar1);
  local_c = *(float *)(&DAT_803d1a08 + iVar1);
  local_8 = *(undefined4 *)(&DAT_803d1a0c + iVar1);
  local_4 = *(undefined4 *)(&DAT_803d1a10 + iVar1);
  local_24 = FLOAT_805739e0;
  local_20 = FLOAT_805739d0;
  local_1c = FLOAT_805739e0;
  FUN_80233e28(param_1,&local_18,&local_24,&local_c);
  return;
}



// ===== 800d8c78 FUN_800d8c78 =====

void FUN_800d8c78(undefined4 *param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  
  iVar1 = DAT_805710e0 * 0x6d0;
  uVar3 = *(undefined4 *)(&DAT_803d1a00 + iVar1);
  uVar2 = *(undefined4 *)(&DAT_803d1a04 + iVar1);
  *param_1 = *(undefined4 *)(&DAT_803d19fc + iVar1);
  param_1[1] = uVar3;
  param_1[2] = uVar2;
  return;
}



// ===== 800d8cc8 FUN_800d8cc8 =====

/* WARNING: Removing unreachable block (ram,0x800d91b8) */
/* WARNING: Removing unreachable block (ram,0x800d91b0) */
/* WARNING: Removing unreachable block (ram,0x800d8ce0) */
/* WARNING: Removing unreachable block (ram,0x800d8cd8) */

void FUN_800d8cc8(void)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  undefined *puVar4;
  int *piVar5;
  int iVar6;
  int *piVar7;
  double dVar8;
  double in_f30;
  double dVar9;
  double in_f31;
  double dVar10;
  double in_ps30_1;
  double in_ps31_1;
  int local_f8;
  int local_f4;
  int local_f0;
  int local_ec;
  int local_e8;
  int local_e4;
  int local_e0;
  int local_dc;
  int local_d8;
  int local_d4;
  int iStack_d0;
  int local_cc;
  float local_c8;
  float local_c4;
  float local_c0;
  float local_bc;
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
  float local_18;
  float fStack_14;
  float local_8;
  float fStack_4;
  
  local_8 = (float)in_f31;
  fStack_4 = (float)in_ps31_1;
  local_18 = (float)in_f30;
  fStack_14 = (float)in_ps30_1;
  FUN_802559fc();
  dVar10 = (double)FLOAT_805739e0;
  piVar7 = (int *)&DAT_804b1df8;
  iVar6 = 0;
  do {
    iVar2 = FUN_80321010(piVar7);
    if (iVar2 == 0) {
      iVar2 = 0;
    }
    else {
      iVar2 = *(int *)(iVar2 + 0xc);
    }
    bVar1 = false;
    if ((iVar2 == 1) || (iVar2 == 2)) {
      bVar1 = true;
    }
    if ((bVar1) && (iVar2 = FUN_800d91d8(piVar7[2]), iVar2 != 0)) {
      local_c0 = DAT_804890c8;
      local_bc = DAT_804890cc;
      local_b8 = DAT_804890d0;
      local_60 = DAT_804890c8;
      local_5c = DAT_804890cc;
      local_58 = DAT_804890d0;
      local_6c = DAT_804890c8;
      local_68 = DAT_804890cc;
      local_64 = DAT_804890d0;
      if (piVar7[2] < 6) {
        piVar5 = (int *)(DAT_804863d8 + 0x54c);
        iVar2 = (**(code **)(*piVar5 + 0x34))(piVar5,&local_60,200,&DAT_804890c8);
        iVar3 = (**(code **)(*piVar5 + 0x34))(piVar5,&local_6c,0xc9,&DAT_804890c8);
        if ((iVar2 == 0) || (iVar3 == 0)) {
          local_60 = DAT_804890c8;
          local_5c = DAT_804890cc;
          local_58 = DAT_804890d0;
          local_6c = DAT_804890c8;
          local_68 = DAT_804890cc;
          local_64 = DAT_804890d0;
        }
      }
      else {
        local_6c = (float)piVar7[0xf];
        local_68 = (float)piVar7[0x10];
        local_64 = (float)piVar7[0x11];
        local_60 = (float)piVar7[0x12];
        local_5c = (float)piVar7[0x13];
        local_58 = (float)piVar7[0x14];
      }
      bVar1 = false;
      if (((local_60 != DAT_804890c8) || (local_5c != DAT_804890cc)) || (local_58 != DAT_804890d0))
      {
        bVar1 = true;
      }
      if (bVar1) {
        bVar1 = false;
        if (((local_6c != DAT_804890c8) || (local_68 != DAT_804890cc)) || (local_64 != DAT_804890d0)
           ) {
          bVar1 = true;
        }
        if (bVar1) {
          local_70 = (float)dVar10;
          local_74 = (float)dVar10;
          local_78 = (float)dVar10;
          local_9c = local_60;
          local_98 = local_5c;
          local_94 = local_58;
          FUN_802343a4(&local_9c,&local_6c,&local_9c);
          local_78 = local_9c;
          local_74 = local_98;
          local_70 = local_94;
          local_84 = local_9c;
          local_80 = local_98;
          local_7c = local_94;
          dVar8 = FUN_80234440(&local_84);
          FUN_80311554();
          iVar2 = piVar7[2];
          local_cc = 0;
          if (iVar2 == 5) {
            puVar4 = FUN_8031f650();
            FUN_8031facc(&local_e8,(int)puVar4,s_E021_06_80338be0,0);
            local_cc = local_e8;
          }
          else if (iVar2 < 5) {
            if (iVar2 == 2) {
              puVar4 = FUN_8031f650();
              FUN_8031facc(&local_dc,(int)puVar4,s_E021_03_80338bc8,0);
              local_cc = local_dc;
            }
            else if (iVar2 < 2) {
              if (iVar2 == 0) {
                puVar4 = FUN_8031f650();
                FUN_8031facc(&local_d4,(int)puVar4,s_E021_01_80338bb8,0);
                local_cc = local_d4;
              }
              else if (-1 < iVar2) {
                puVar4 = FUN_8031f650();
                FUN_8031facc(&local_d8,(int)puVar4,s_E021_02_80338bc0,0);
                local_cc = local_d8;
              }
            }
            else if (iVar2 < 4) {
              puVar4 = FUN_8031f650();
              FUN_8031facc(&local_e0,(int)puVar4,s_E021_04_80338bd0,0);
              local_cc = local_e0;
            }
            else {
              puVar4 = FUN_8031f650();
              FUN_8031facc(&local_e4,(int)puVar4,s_E021_05_80338bd8,0);
              local_cc = local_e4;
            }
          }
          else if (iVar2 == 0xd1) {
            puVar4 = FUN_8031f650();
            FUN_8031facc(&local_f4,(int)puVar4,&DAT_80338bf2,0);
            local_cc = local_f4;
          }
          else if (iVar2 < 0xd1) {
            if (iVar2 == 0xcf) {
              puVar4 = FUN_8031f650();
              FUN_8031facc(&local_ec,(int)puVar4,&DAT_80338be8,0);
              local_cc = local_ec;
            }
            else if (0xce < iVar2) {
              puVar4 = FUN_8031f650();
              FUN_8031facc(&local_f0,(int)puVar4,&DAT_80338bed,0);
              local_cc = local_f0;
            }
          }
          else if (iVar2 == 0xd4) {
            puVar4 = FUN_8031f650();
            FUN_8031facc(&local_f8,(int)puVar4,&DAT_80338bf7,0);
            local_cc = local_f8;
          }
          if (local_cc == 0) break;
          FUN_80335834(&iStack_d0,&local_cc);
          local_c8 = (float)dVar8;
          local_c4 = (float)dVar10;
          FUN_80335858(&iStack_d0,&local_c8);
          dVar8 = thunk_FUN_8025f2dc(-(double)local_74,dVar8);
          dVar9 = (double)(float)dVar8;
          dVar8 = thunk_FUN_8025f2dc((double)local_78,(double)local_70);
          local_a4 = (float)dVar8;
          local_a8 = (float)dVar9;
          local_a0 = (float)dVar10;
          local_90 = local_a8;
          local_8c = local_a4;
          local_88 = local_a0;
          FUN_801582b4(piVar7,&local_a8);
          local_b4 = local_6c;
          local_b0 = local_68;
          local_ac = local_64;
          FUN_8015811c(piVar7,&local_b4);
        }
      }
    }
    iVar6 = iVar6 + 1;
    piVar7 = piVar7 + 0x15;
  } while (iVar6 < 0x140);
  FUN_80255a48();
  return;
}



// ===== 800d91d8 FUN_800d91d8 =====

undefined4 FUN_800d91d8(int param_1)

{
  if ((param_1 < 6) || (((0xce < param_1 && (param_1 < 0xd2)) || (param_1 == 0xd4)))) {
    return 1;
  }
  return 0;
}



// ===== 800d9428 FUN_800d9428 =====

void FUN_800d9428(int param_1,int param_2)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x20);
  if (iVar1 != 0) {
    FUN_802de984((undefined4 *)(iVar1 + 0x10),param_2);
    FUN_802de7f4((int *)(iVar1 + 4),param_2);
  }
  return;
}



// ===== 800d9478 FUN_800d9478 =====

int FUN_800d9478(int param_1)

{
  int iVar1;
  int iVar2;
  
  iVar2 = *(int *)(param_1 + 0x20);
  if (iVar2 == 0) {
    iVar1 = 0;
  }
  else {
    iVar1 = FUN_802de9f0((undefined4 *)(iVar2 + 4),0);
    if (iVar1 == 0) {
      iVar1 = 0;
    }
    else {
      (**(code **)(*(int *)(iVar2 + 0x20) + 8))(iVar2,iVar1);
      FUN_802de984((undefined4 *)(iVar2 + 4),iVar1);
      FUN_802de7f4((int *)(iVar2 + 0x10),iVar1);
    }
  }
  return iVar1;
}



// ===== 800d9578 FUN_800d9578 =====

void FUN_800d9578(int param_1,int param_2)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x18);
  if (iVar1 != 0) {
    FUN_802de984((undefined4 *)(iVar1 + 0x10),param_2);
    FUN_802de7f4((int *)(iVar1 + 4),param_2);
  }
  return;
}



// ===== 800d95c8 FUN_800d95c8 =====

int FUN_800d95c8(int param_1)

{
  int iVar1;
  int iVar2;
  
  iVar2 = *(int *)(param_1 + 0x18);
  if (iVar2 == 0) {
    iVar1 = 0;
  }
  else {
    iVar1 = FUN_802de9f0((undefined4 *)(iVar2 + 4),0);
    if (iVar1 == 0) {
      iVar1 = 0;
    }
    else {
      (**(code **)(*(int *)(iVar2 + 0x20) + 8))(iVar2,iVar1);
      FUN_802de984((undefined4 *)(iVar2 + 4),iVar1);
      FUN_802de7f4((int *)(iVar2 + 0x10),iVar1);
    }
  }
  return iVar1;
}



// ===== 800d96c8 FUN_800d96c8 =====

void FUN_800d96c8(int param_1,int param_2)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x10);
  if (iVar1 != 0) {
    FUN_802de984((undefined4 *)(iVar1 + 0x10),param_2);
    FUN_802de7f4((int *)(iVar1 + 4),param_2);
  }
  return;
}



// ===== 800d9718 FUN_800d9718 =====

int FUN_800d9718(int param_1)

{
  int iVar1;
  int iVar2;
  
  iVar2 = *(int *)(param_1 + 0x10);
  if (iVar2 == 0) {
    iVar1 = 0;
  }
  else {
    iVar1 = FUN_802de9f0((undefined4 *)(iVar2 + 4),0);
    if (iVar1 == 0) {
      iVar1 = 0;
    }
    else {
      (**(code **)(*(int *)(iVar2 + 0x20) + 8))(iVar2,iVar1);
      FUN_802de984((undefined4 *)(iVar2 + 4),iVar1);
      FUN_802de7f4((int *)(iVar2 + 0x10),iVar1);
    }
  }
  return iVar1;
}



// ===== 800d9818 FUN_800d9818 =====

void FUN_800d9818(int param_1,int param_2)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 8);
  if (iVar1 != 0) {
    FUN_802de984((undefined4 *)(iVar1 + 0x10),param_2);
    FUN_802de7f4((int *)(iVar1 + 4),param_2);
  }
  return;
}



// ===== 800d9868 FUN_800d9868 =====

int FUN_800d9868(int param_1)

{
  int iVar1;
  int iVar2;
  
  iVar2 = *(int *)(param_1 + 8);
  if (iVar2 == 0) {
    iVar1 = 0;
  }
  else {
    iVar1 = FUN_802de9f0((undefined4 *)(iVar2 + 4),0);
    if (iVar1 == 0) {
      iVar1 = 0;
    }
    else {
      (**(code **)(*(int *)(iVar2 + 0x20) + 8))(iVar2,iVar1);
      FUN_802de984((undefined4 *)(iVar2 + 4),iVar1);
      FUN_802de7f4((int *)(iVar2 + 0x10),iVar1);
    }
  }
  return iVar1;
}



// ===== 800d990c FUN_800d990c =====

void FUN_800d990c(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int param_9,undefined4 param_10,undefined4 param_11,undefined4 param_12,
                 undefined4 param_13,undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  bool bVar1;
  bool bVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  undefined4 in_stack_ffffffd8;
  
  iVar3 = FUN_802de9f0((undefined4 *)(*(int *)(param_9 + 0x18) + 0x10),0);
  while (iVar3 != 0) {
    iVar6 = FUN_802de9f0((undefined4 *)(*(int *)(param_9 + 0x18) + 0x10),iVar3);
    iVar5 = *(int *)(iVar3 + 0x44);
    while (iVar5 != 0) {
      iVar7 = *(int *)(iVar5 + (uint)*(ushort *)(iVar3 + 0x4e) + 4);
      if (*(int *)(iVar5 + 0x10) != 0) {
        param_1 = FUN_802e41c0(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                               s_memorymanagertmp_h_80356884,0x17a,
                               s_NW4R_Failed_assertion_pp_>GetRef_80356854,param_12,param_13,
                               param_14,param_15,param_16,in_stack_ffffffd8);
      }
      bVar2 = true;
      bVar1 = true;
      iVar4 = *(int *)(*(int *)(iVar5 + 200) + 0xc);
      if ((iVar4 != 1) && (iVar4 != 2)) {
        bVar1 = false;
      }
      if ((!bVar1) && (iVar4 != 3)) {
        bVar2 = false;
      }
      if (!bVar2) {
        FUN_802e41c0(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                     s_memorymanagertmp_h_80356840,0x17d,s_NW4R_Failed_assertion_pp_>mParti_80356718
                     ,param_12,param_13,param_14,param_15,param_16,in_stack_ffffffd8);
      }
      FUN_802de984((undefined4 *)(*(int *)(iVar5 + 200) + 0x44),iVar5);
      FUN_802de984((undefined4 *)(*(int *)(param_9 + 0x20) + 0x10),iVar5);
      param_1 = FUN_802de7f4((int *)(*(int *)(param_9 + 0x20) + 4),iVar5);
      iVar5 = iVar7;
    }
    iVar3 = iVar6;
  }
  iVar3 = *(int *)(param_9 + 0x18);
  if ((iVar3 != 0) && (iVar5 = FUN_802de9f0((undefined4 *)(iVar3 + 0x10),0), iVar5 != 0)) {
    iVar6 = FUN_802de9f0((undefined4 *)(iVar3 + 0x10),iVar5);
    while (iVar7 = iVar6, iVar5 != 0) {
      if ((*(int *)(iVar5 + 0xc) == 3) && (*(int *)(iVar5 + 0x10) == 0)) {
        FUN_802de984((undefined4 *)(*(int *)(iVar5 + 0x20) + 0xcc),iVar5);
        FUN_802de984((undefined4 *)(iVar3 + 0x10),iVar5);
        FUN_802de7f4((int *)(iVar3 + 4),iVar5);
      }
      iVar6 = FUN_802de9f0((undefined4 *)(iVar3 + 0x10),iVar7);
      iVar5 = iVar7;
    }
  }
  iVar3 = *(int *)(param_9 + 0x10);
  if ((iVar3 != 0) && (iVar5 = FUN_802de9f0((undefined4 *)(iVar3 + 0x10),0), iVar5 != 0)) {
    iVar6 = FUN_802de9f0((undefined4 *)(iVar3 + 0x10),iVar5);
    while (iVar7 = iVar6, iVar5 != 0) {
      if ((*(int *)(iVar5 + 0xc) == 3) && (*(int *)(iVar5 + 0x10) == 0)) {
        FUN_802de984((undefined4 *)(*(int *)(iVar5 + 0xbc) + 0x30),iVar5);
        FUN_802de984((undefined4 *)(iVar3 + 0x10),iVar5);
        FUN_802de7f4((int *)(iVar3 + 4),iVar5);
      }
      iVar6 = FUN_802de9f0((undefined4 *)(iVar3 + 0x10),iVar7);
      iVar5 = iVar7;
    }
  }
  iVar3 = *(int *)(param_9 + 8);
  if ((iVar3 != 0) && (iVar5 = FUN_802de9f0((undefined4 *)(iVar3 + 0x10),0), iVar5 != 0)) {
    iVar6 = FUN_802de9f0((undefined4 *)(iVar3 + 0x10),iVar5);
    while (iVar7 = iVar6, iVar5 != 0) {
      if ((*(int *)(iVar5 + 0xc) == 3) && (*(int *)(iVar5 + 0x10) == 0)) {
        FUN_802de984((undefined4 *)
                     (*(int *)(*(int *)(iVar5 + 0x20) + 0xc018) + *(int *)(iVar5 + 0x40) * 0x1c +
                     0xc),iVar5);
        FUN_802de984((undefined4 *)(iVar3 + 0x10),iVar5);
        FUN_802de7f4((int *)(iVar3 + 4),iVar5);
      }
      iVar6 = FUN_802de9f0((undefined4 *)(iVar3 + 0x10),iVar7);
      iVar5 = iVar7;
    }
  }
  return;
}



// ===== 800d9c10 FUN_800d9c10 =====

int FUN_800d9c10(int param_1,int param_2)

{
  if ((param_1 != 0) && (0 < param_2)) {
    FUN_80040cd4();
  }
  return param_1;
}



// ===== 800d9c50 FUN_800d9c50 =====

void FUN_800d9c50(void)

{
  DAT_804b15c0 = FLOAT_805739e0;
  DAT_804b15c8 = FLOAT_805739e0;
  DAT_804b15c4 = FLOAT_805739e0;
  FUN_80255624(-0x7fb4e208,FUN_80157d94,FUN_80157e18,0x54,0x140);
  FUN_802551b8(0,&LAB_800d9cc4,(undefined4 *)&DAT_804b1de8);
  return;
}



// ===== 800d9ce0 FUN_800d9ce0 =====

undefined4 * FUN_800d9ce0(undefined4 *param_1)

{
  float fVar1;
  float fVar2;
  
  FUN_80070a70(param_1);
  fVar2 = FLOAT_805739ec;
  fVar1 = FLOAT_805739e8;
  *param_1 = &DAT_80356910;
  param_1[0x22] = fVar1;
  param_1[0x21] = fVar1;
  param_1[0x20] = fVar1;
  param_1[0x25] = fVar1;
  param_1[0x24] = fVar1;
  param_1[0x23] = fVar1;
  param_1[0x2c] = fVar2;
  param_1[0x30] = fVar1;
  param_1[0x34] = fVar1;
  param_1[0x2d] = fVar1;
  param_1[0x31] = fVar2;
  param_1[0x35] = fVar1;
  param_1[0x2e] = fVar1;
  param_1[0x32] = fVar1;
  param_1[0x36] = fVar2;
  param_1[0x2f] = fVar1;
  param_1[0x33] = fVar1;
  param_1[0x37] = fVar1;
  param_1[0x3a] = fVar1;
  param_1[0x39] = fVar1;
  param_1[0x38] = fVar1;
  param_1[0x3b] = 0;
  param_1[0x26] = 0;
  param_1[0x29] = 0;
  param_1[0x27] = 0x40;
  param_1[0x28] = 2;
  *(undefined2 *)(param_1 + 0x3c) = 0xffff;
  param_1[0x2a] = fVar1;
  param_1[0x1e] = 0;
  param_1[0x1f] = 0x40;
  param_1[0x3d] = 0xffffffff;
  param_1[0x3e] = 0x4a;
  param_1[0x3f] = 0;
  param_1[0x1d] = 0;
  param_1[0x44] = fVar1;
  param_1[0x45] = fVar1;
  param_1[0x46] = 0;
  param_1[0x47] = 0;
  return param_1;
}



// ===== 800d9dd8 FUN_800d9dd8 =====

int FUN_800d9dd8(int param_1,int param_2)

{
  int *piVar1;
  
  if (((param_1 != 0) && (FUN_80070b9c(param_1,0), 0 < param_2)) && (param_1 != 0)) {
    piVar1 = (int *)FUN_8006bb94();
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
  return param_1;
}



// ===== 800d9e8c FUN_800d9e8c =====

void FUN_800d9e8c(int *param_1)

{
  (**(code **)(*param_1 + 0x6c))();
  if (param_1[0x29] != 0) {
    FUN_800cb5a8((int)(param_1 + 0x20));
  }
  param_1[0x3f] = 0;
  param_1[0x1d] = param_1[0x1d] & 0xdfffffff;
  FUN_800da79c((int)param_1);
  (**(code **)(*param_1 + 0x88))(param_1,0);
  return;
}



// ===== 800d9f0c FUN_800d9f0c =====

void FUN_800d9f0c(int param_1,uint param_2)

{
  uint uVar1;
  float local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  
  uVar1 = *(uint *)(param_1 + 0x74);
  if ((int)uVar1 < 0) {
    if (*(int *)(param_1 + 0x78) != 0) {
      if ((int)(uVar1 << 3 | uVar1 >> 0x1d) < 0) {
        if (FLOAT_805739e8 < *(float *)(param_1 + 0x10c)) {
          if ((param_2 & 6) != 0) {
            FUN_80253f64(1,3,0);
          }
          local_28 = DAT_803d27a0;
          local_24 = DAT_803d27a4;
          local_20 = DAT_803d27a8;
          local_1c = DAT_803d27ac;
          FUN_8004a4fc((float *)(param_1 + 0x100));
          FUN_800318a8(*(int *)(param_1 + 0x78),param_2);
          FUN_8004a4fc(&local_28);
          if ((param_2 & 6) != 0) {
            FUN_80253f64(1,3,1);
          }
        }
      }
      else {
        FUN_800318a8(*(int *)(param_1 + 0x78),param_2);
      }
    }
  }
  return;
}



// ===== 800d9ffc FUN_800d9ffc =====

void FUN_800d9ffc(int *param_1)

{
  float fVar1;
  float fVar2;
  undefined4 *puVar3;
  
  fVar2 = FLOAT_805739e8;
  if ((int)(param_1[0x1d] << 4 | (uint)param_1[0x1d] >> 0x1c) < 0) {
    fVar1 = (float)param_1[0x43];
    param_1[0x43] = (int)(fVar1 - (float)param_1[0x44]);
    if (fVar1 - (float)param_1[0x44] <= fVar2) {
      (**(code **)(*param_1 + 0x80))();
      param_1[0x1d] = param_1[0x1d] & 0xf7ffffff;
    }
  }
  if (((int)(param_1[0x1d] << 1 | (uint)param_1[0x1d] >> 0x1f) < 0) &&
     (puVar3 = FUN_8007b0f4((undefined4 *)&DAT_8046ae14,(int)param_1,(undefined4 *)0x0),
     puVar3 == (undefined4 *)0x0)) {
    FUN_8007b03c((int *)&DAT_8046ae14,param_1);
    param_1[0x1d] = param_1[0x1d] & 0x7fffffff;
    (**(code **)(*param_1 + 0x88))(param_1,0);
  }
  return;
}



// ===== 800da0d8 FUN_800da0d8 =====

void FUN_800da0d8(int *param_1)

{
  FUN_80070be4((int)param_1);
  FUN_800315c0((float *)param_1[0x1e],(float *)(param_1 + 0x10));
  (**(code **)(*param_1 + 0xa0))(param_1);
  return;
}



// ===== 800da124 FUN_800da124 =====

undefined4 FUN_800da124(int param_1,undefined4 param_2,undefined4 param_3)

{
  *(undefined4 *)(param_1 + 0x78) = 0;
  *(undefined4 *)(param_1 + 0x7c) = 0x40;
  *(undefined4 *)(param_1 + 0xfc) = 0;
  *(undefined4 *)(param_1 + 0xf8) = param_2;
  *(undefined4 *)(param_1 + 0xf4) = param_3;
  *(uint *)(param_1 + 0x74) = *(uint *)(param_1 + 0x74) & 0x7fffffff | 0x20000000;
  *(undefined4 *)(param_1 + 0x118) = 0;
  *(undefined4 *)(param_1 + 0x11c) = 0;
  return 1;
}



// ===== 800da160 FUN_800da160 =====

int FUN_800da160(int param_1)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x78);
  if (iVar1 == 0) {
    iVar1 = FUN_8013eae8(-0x7fb951c0,*(int *)(param_1 + 0xf8));
    *(int *)(param_1 + 0x78) = iVar1;
  }
  return iVar1;
}



// ===== 800da1b4 FUN_800da1b4 =====

void FUN_800da1b4(int param_1)

{
  if (*(int *)(param_1 + 0x78) != 0) {
    FUN_8013ebf8(&DAT_8046ae40,*(int *)(param_1 + 0x78));
    *(undefined4 *)(param_1 + 0x78) = 0;
  }
  return;
}



// ===== 800da1fc FUN_800da1fc =====

/* WARNING: Removing unreachable block (ram,0x800da338) */
/* WARNING: Removing unreachable block (ram,0x800da288) */
/* WARNING: Removing unreachable block (ram,0x800da284) */
/* WARNING: Removing unreachable block (ram,0x800da280) */
/* WARNING: Removing unreachable block (ram,0x800da27c) */
/* WARNING: Removing unreachable block (ram,0x800da23c) */
/* WARNING: Removing unreachable block (ram,0x800da238) */
/* WARNING: Removing unreachable block (ram,0x800da234) */
/* WARNING: Removing unreachable block (ram,0x800da230) */
/* WARNING: Removing unreachable block (ram,0x800da20c) */

int * FUN_800da1fc(int *param_1)

{
  float *pfVar1;
  double dVar2;
  float local_50;
  float local_4c;
  undefined4 local_48;
  float local_44;
  float local_40;
  undefined4 local_3c;
  float local_38;
  float fStack_34;
  undefined4 local_30;
  float local_2c;
  float fStack_28;
  undefined4 local_24;
  
  if (param_1[0x1e] != 0) {
    FUN_80031998();
    pfVar1 = (float *)(**(code **)(*param_1 + 0x28))(param_1);
    local_44 = local_38;
    local_40 = fStack_34;
    local_3c = local_30;
    FUN_80234380(&local_44,pfVar1,&local_44);
    pfVar1 = (float *)(**(code **)(*param_1 + 0x28))(param_1);
    local_50 = local_2c;
    local_4c = fStack_28;
    local_48 = local_24;
    FUN_80234380(&local_50,pfVar1,&local_50);
    if (ABS(local_4c - local_40) < FLOAT_805739f0) {
      local_4c = local_4c + FLOAT_805739f0;
    }
    dVar2 = (double)(**(code **)(*param_1 + 0x2c))(param_1);
    pfVar1 = (float *)(**(code **)(*param_1 + 0x28))(param_1);
    FUN_800ca4dc(dVar2,(float *)(param_1 + 0x20),pfVar1,&local_44,&local_50);
  }
  return param_1 + 0x20;
}



// ===== 800da354 FUN_800da354 =====

void FUN_800da354(int param_1)

{
  *(undefined4 *)(param_1 + 0x98) = 0;
  *(uint *)(param_1 + 0x74) = *(uint *)(param_1 + 0x74) | 0x40000000;
  FUN_800da79c(param_1);
  return;
}



// ===== 800da36c FUN_800da36c =====

undefined4 FUN_800da36c(int param_1,undefined4 *param_2,int param_3)

{
  float fVar1;
  undefined4 uVar2;
  int iVar3;
  int local_78;
  float local_74;
  float local_70;
  float local_6c;
  float local_68;
  undefined4 local_64;
  undefined4 local_60;
  undefined4 local_5c;
  float local_58;
  float local_54;
  float local_50;
  float local_4c;
  undefined4 local_44;
  undefined4 local_40;
  undefined4 local_3c;
  float local_38;
  float local_34;
  float local_30;
  float local_2c;
  float local_28;
  float local_24;
  float local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  
  if (*(int *)(param_1 + 0x98) == 0) {
    uVar2 = 0;
  }
  else {
    if (*(int *)(param_3 + 4) == 2) {
      fVar1 = FLOAT_805739f4;
    }
    else {
      fVar1 = *(float *)(param_3 + 0x20);
    }
    local_68 = FLOAT_805739e8;
    local_6c = FLOAT_805739e8;
    local_70 = FLOAT_805739e8;
    local_30 = FLOAT_805739e8;
    local_34 = FLOAT_805739e8;
    local_38 = FLOAT_805739e8;
    local_78 = 0;
    local_64 = DAT_804890c8;
    local_60 = DAT_804890cc;
    local_5c = DAT_804890d0;
    local_44 = DAT_804890c8;
    local_40 = DAT_804890cc;
    local_3c = DAT_804890d0;
    local_14 = 0;
    local_1c = 0;
    local_18 = 0;
    local_74 = FLOAT_805739f8;
    local_20 = FLOAT_805739e8;
    local_24 = FLOAT_805739e8;
    local_28 = FLOAT_805739e8;
    local_2c = FLOAT_805739e8;
    local_4c = FLOAT_805739e8;
    local_50 = FLOAT_805739e8;
    local_54 = FLOAT_805739e8;
    local_58 = FLOAT_805739e8;
    iVar3 = FUN_800ca994((double)fVar1,(float *)(param_1 + 0x80),&local_78,(float *)(param_3 + 8),
                         (float *)(param_3 + 0x14));
    if (iVar3 == 0) {
      uVar2 = 0;
    }
    else {
      uVar2 = 1;
      *param_2 = local_70;
      param_2[1] = local_6c;
      param_2[2] = local_68;
    }
  }
  return uVar2;
}



// ===== 800da490 FUN_800da490 =====

void FUN_800da490(double param_1,int param_2)

{
  *(undefined4 *)(param_2 + 0x100) = DAT_803d27a0;
  *(undefined4 *)(param_2 + 0x104) = DAT_803d27a4;
  *(undefined4 *)(param_2 + 0x108) = DAT_803d27a8;
  *(float *)(param_2 + 0x10c) = (float)param_1;
  return;
}



// ===== 800da4b8 FUN_800da4b8 =====

void FUN_800da4b8(double param_1,int param_2)

{
  double dVar1;
  
  dVar1 = (double)FLOAT_805739fc;
  *(uint *)(param_2 + 0x74) = *(uint *)(param_2 + 0x74) | 0x18000000;
  *(float *)(param_2 + 0x110) = *(float *)(param_2 + 0x10c) / (float)(param_1 * dVar1);
  return;
}



// ===== 800da4dc FUN_800da4dc =====

/* WARNING: Removing unreachable block (ram,0x800da58c) */
/* WARNING: Removing unreachable block (ram,0x800da4ec) */

void FUN_800da4dc(int param_1)

{
  float fVar1;
  float fVar2;
  uint uVar3;
  int iVar4;
  double dVar5;
  
  if ((*(int *)(param_1 + 0x78) != 0) &&
     ((int)(*(uint *)(param_1 + 0x74) << 5 | *(uint *)(param_1 + 0x74) >> 0x1b) < 0)) {
    uVar3 = FUN_8003c9c8();
    dVar5 = (double)((float)((double)CONCAT44(0x43300000,uVar3 ^ 0x80000000) - DOUBLE_80573a08) *
                    FLOAT_80573a00);
    iVar4 = FUN_8013ecb4(-0x7fb951c0,*(int *)(param_1 + 0xf8));
    fVar2 = *(float *)(iVar4 + 0x14);
    if (FLOAT_805739e8 < fVar2) {
      fVar1 = (float)((double)*(float *)(param_1 + 0x114) + dVar5);
      *(float *)(param_1 + 0x114) = fVar1;
      if (fVar2 < fVar1) {
        *(float *)(param_1 + 0x114) = fVar1 - fVar2;
      }
    }
    FUN_80040728((double)*(float *)(param_1 + 0x114),*(int *)(param_1 + 0x78));
  }
  return;
}



// ===== 800da5a8 FUN_800da5a8 =====

int * FUN_800da5a8(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4,
                  undefined4 param_5)

{
  int *piVar1;
  
  if (param_2 == 0x2e8) {
    piVar1 = (int *)0x0;
  }
  else {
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
    }
    (**(code **)(*piVar1 + 0x48))(piVar1,param_2,param_3,&DAT_804890c8,param_4,param_5);
    piVar1[0x1f] = 1;
    (**(code **)(*piVar1 + 0x50))(piVar1,param_3);
    FUN_801a6adc(piVar1);
  }
  return piVar1;
}



// ===== 800da6bc FUN_800da6bc =====

void FUN_800da6bc(int *param_1,int *param_2,int param_3)

{
  if (param_1 == param_2) {
    return;
  }
  if (8 < param_3) {
    return;
  }
  if (param_3 == 4) {
    if ((int *)param_1[0x46] == param_2) {
      param_1[0x46] = 0;
      return;
    }
    return;
  }
  if (3 < param_3) {
    if (param_3 != 8) {
      return;
    }
    if (param_1 == (int *)0xffffff80) {
      return;
    }
    param_1[0x26] = 0;
    return;
  }
  if (param_3 == 2) {
    if ((int *)param_1[0x47] == param_2) {
      param_1[0x47] = 0;
      return;
    }
    return;
  }
  if (1 < param_3) {
    if (param_1[0x46] == 0) {
      param_1[0x46] = (int)param_2;
                    /* WARNING: Could not recover jumptable at 0x800da76c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(*param_2 + 0x7c))(param_2,param_1,1);
      return;
    }
    return;
  }
  if (param_3 < 1) {
    return;
  }
  if (param_1[0x47] == 0) {
    param_1[0x47] = (int)param_2;
                    /* WARNING: Could not recover jumptable at 0x800da728. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*param_2 + 0x7c))(param_2,param_1,3);
    return;
  }
  return;
}



