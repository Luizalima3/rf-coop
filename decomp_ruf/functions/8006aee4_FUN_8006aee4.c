// ===== 8006aee4 FUN_8006aee4 =====

/* WARNING: Removing unreachable block (ram,0x8006b348) */
/* WARNING: Removing unreachable block (ram,0x8006aef4) */

void FUN_8006aee4(undefined8 param_1,double param_2,double param_3,double param_4,undefined8 param_5
                 ,undefined8 param_6,undefined8 param_7,undefined8 param_8,undefined4 param_9,
                 undefined4 param_10,float *param_11,undefined4 param_12,undefined4 param_13,
                 undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  bool bVar1;
  uint uVar2;
  int *piVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  float *pfVar7;
  undefined8 extraout_f1;
  double dVar8;
  double in_f31;
  double dVar9;
  double in_ps31_1;
  undefined8 uVar10;
  float local_54;
  float local_50;
  float local_4c;
  float local_48;
  float local_44;
  float local_40;
  float local_3c;
  float local_38;
  float local_34;
  float local_8;
  float fStack_4;
  
  local_8 = (float)in_f31;
  fStack_4 = (float)in_ps31_1;
  uVar10 = FUN_80255a0c();
  piVar3 = (int *)((ulonglong)uVar10 >> 0x20);
  iVar6 = (int)uVar10;
  pfVar7 = param_11;
  uVar10 = extraout_f1;
  iVar4 = FUN_8006b8c4((int)piVar3);
  if ((iVar4 == 0) && (iVar4 = FUN_8006e5d4(piVar3), iVar4 != 0)) {
    if ((piVar3[0xa4] == 0x18) || (piVar3[0xa4] == 0x1a)) {
      bVar1 = true;
    }
    else {
      bVar1 = false;
    }
    if (((!bVar1) && (piVar3[0xa4] != 0x19)) &&
       (uVar5 = FUN_80097c5c(uVar10,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                             -0x7fc2d608,0,pfVar7,param_12,param_13,param_14,param_15,param_16),
       uVar5 == 0)) {
      dVar9 = (double)*(float *)(iVar6 + 0xa4);
      dVar8 = FUN_80040a00();
      if (dVar9 < (double)(float)((double)FLOAT_80572648 * dVar8)) {
        if (iVar6 != 0) {
          uVar5 = FUN_8006edf0(iVar6,piVar3,(int *)0x0);
          iVar4 = FUN_801986c4(piVar3,iVar6);
          if (iVar4 != -1) {
            FUN_8010a794(-0x7fb46260,iVar4,param_11);
          }
          uVar2 = (uint)DAT_8049908a - (uVar5 & 0xffff);
          if ((int)uVar2 < 0) {
            uVar2 = 0;
          }
          DAT_8049908a = (ushort)uVar2;
          if (0xfffe < (uVar2 & 0xffff)) {
            DAT_8049908a = 0xffff;
          }
          if ((uVar2 & 0xffff) == 0) {
            FUN_8006db64(piVar3);
            FUN_800c30d4(piVar3);
            uVar2 = FUN_80040b64();
            FUN_8010a794(-0x7fb46260,(uVar2 & 1) + 0x424,param_11);
            DAT_8057118c = DAT_8057118c & 0xffff6ffe;
          }
          else {
            iVar4 = FUN_802558e4((double)*(float *)(iVar6 + 0x24));
            iVar4 = FUN_80094a40((int)(piVar3 + 0x24f),iVar4);
            FUN_8006b368(piVar3,(float *)(iVar6 + 8));
            if ((iVar4 == 2) ||
               ((((*(uint *)(iVar6 + 0x30) & 0x80) != 0 &&
                 (uVar2 = FUN_801a8f18(-0x7fb61ec0,0x200000), uVar2 == 0)) && (piVar3[0xa4] != 0x16)
                ))) {
              piVar3[0x251] = 0;
              FUN_8006db64(piVar3);
              FUN_800c3134(piVar3);
              uVar2 = FUN_80040b64();
              FUN_8010a794(-0x7fb46260,uVar2 % 3 + 0x421,param_11);
            }
            else if (((iVar4 == 1) || ((*(uint *)(iVar6 + 0x30) & 0x40) != 0)) &&
                    ((uVar2 = FUN_801a8f18(-0x7fb61ec0,0x200000), uVar2 == 0 &&
                     (piVar3[0xa4] != 0x16)))) {
              FUN_8006db64(piVar3);
              FUN_800c3298(piVar3);
              uVar2 = FUN_80040b64();
              FUN_8010a794(-0x7fb46260,uVar2 % 3 + 0x41e,param_11);
            }
            else if (iVar4 == 0) {
              piVar3[0x252] = (int)((float)piVar3[0x252] + FLOAT_805726b0);
            }
          }
          iVar4 = *(int *)(iVar6 + 0x2c);
          if ((iVar4 != 0) && ((*(uint *)(iVar6 + 0x30) & 0x10000) != 0)) {
            if (*(int *)(iVar6 + 0x34) == 4) {
              FUN_8020b414(0,(uVar5 & 0xffff) / 10,(int *)param_11,iVar4);
            }
            else {
              FUN_8020b414(1,(uVar5 & 0xffff) / 10,(int *)param_11,iVar4);
            }
          }
          iVar4 = FUN_801a043c(piVar3,iVar6,0);
          FUN_8019fc4c(piVar3,iVar4,param_11,&DAT_804890c8);
          FUN_8006d0dc(piVar3,iVar6);
          local_40 = FLOAT_805725d8;
          local_44 = FLOAT_805725d8;
          local_48 = FLOAT_805725d8;
          FUN_8019fbdc(piVar3,&local_48);
          local_54 = local_48;
          local_50 = local_44;
          local_4c = local_40;
          FUN_800d7d2c((double)FLOAT_805725e0,param_2,param_3,param_4,param_5,param_6,param_7,
                       param_8,(uVar5 & 0xffff) / 100,&local_54,0);
        }
      }
      else {
        FUN_8010a794(-0x7fb46260,0x7dc,param_11);
        local_3c = *param_11;
        local_38 = param_11[1];
        local_34 = param_11[2] + FLOAT_80572604;
        FUN_800d783c(0x8b,&local_3c,&DAT_804b15c0,(float *)&DAT_804890c8);
      }
    }
  }
  FUN_80255a58();
  return;
}
