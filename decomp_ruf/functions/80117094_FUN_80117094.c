// ===== 80117094 FUN_80117094 =====

void FUN_80117094(undefined8 param_1,double param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 undefined4 param_9,undefined4 param_10,int param_11,float *param_12)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  byte bVar6;
  int *piVar4;
  int iVar5;
  char cVar7;
  int iVar8;
  double dVar9;
  undefined8 extraout_f1;
  undefined8 extraout_f1_00;
  double dVar10;
  undefined8 uVar11;
  float local_38;
  float local_34;
  float local_30;
  float local_2c;
  int local_28;
  undefined1 local_24;
  undefined1 local_23;
  
  uVar11 = FUN_80255a04();
  iVar2 = (int)((ulonglong)uVar11 >> 0x20);
  iVar8 = (int)uVar11;
  uVar3 = FUN_800c8794(-0x7fb63b00,param_11);
  if ((-1 < (int)uVar3) && ((int)uVar3 < 0xab)) {
    bVar6 = FUN_800c8ca4(-0x7fb63b00,param_11);
    if ((bVar6 & 0x10) != 0) {
      uVar3 = 0x49;
    }
    if (uVar3 == 0x49) {
      iVar1 = param_11 / 10 + (param_11 >> 0x1f);
      iVar1 = param_11 + (iVar1 - (iVar1 >> 0x1f)) * -10;
      local_38 = *param_12 + (float)(&DAT_804bc090)[iVar1 * 3];
      local_34 = param_12[1];
      local_30 = param_12[2] + (float)(&DAT_804bc098)[iVar1 * 3];
    }
    else {
      param_2 = (double)*param_12;
      local_38 = (float)(param_2 + (double)*(float *)(&DAT_80339498 + (&DAT_804bc060)[iVar8] * 0xc))
      ;
      local_34 = param_12[1];
      local_30 = param_12[2] + *(float *)(&DAT_803394a0 + (&DAT_804bc060)[iVar8] * 0xc);
    }
    local_2c = FLOAT_80574158;
    local_24 = 0;
    local_23 = 0;
    local_28 = param_11;
    uVar11 = FUN_8010a6e0(-0x7fb46260);
    FUN_800eb44c(uVar11,param_2,param_3,param_4,param_5,param_6,param_7,param_8,uVar3,4);
    piVar4 = FUN_800eb4f0(uVar3,param_11,&local_38,0);
    if (piVar4 != (int *)0x0) {
      *(int **)(iVar2 + iVar8 * 0x58 + 0x1c) = piVar4;
      FUN_8007b03c(&DAT_8046ad74,piVar4);
      iVar1 = DAT_8046ad78;
      (&DAT_8048645c)[uVar3] = (&DAT_8048645c)[uVar3] | 2;
      iVar5 = iVar2 + iVar8 * 0x58;
      piVar4[0x57] = iVar1;
      *(undefined4 *)(*(int *)(iVar5 + 0x1c) + 0xed4) = 0;
      *(undefined4 *)(*(int *)(iVar5 + 0x1c) + 0xed0) = 10;
      FUN_800b31dc(*(int *)(iVar5 + 0x1c),10);
      iVar1 = iVar2 + iVar8 * 0x58;
      *(uint *)(*(int *)(iVar1 + 0x1c) + 0x148) =
           *(uint *)(*(int *)(iVar1 + 0x1c) + 0x148) | 0x400000;
      *(undefined1 *)(*(int *)(iVar1 + 0x1c) + 0x162c) = 0;
      *(undefined4 *)(*(int *)(iVar1 + 0x1c) + 0xb8) = 1;
      *(uint *)(*(int *)(iVar1 + 0x1c) + 0x9c) =
           *(uint *)(*(int *)(iVar1 + 0x1c) + 0x9c) | 0x8000000;
      FUN_800b2e68(*(int *)(iVar1 + 0x1c));
      dVar9 = FUN_80040a00();
      dVar10 = (double)FLOAT_80574160;
      (**(code **)(**(int **)(iVar2 + iVar8 * 0x58 + 0x1c) + 0x24))
                ((double)(FLOAT_8057415c *
                         (float)(dVar10 * (double)(float)(dVar9 - (double)FLOAT_80574164))));
      iVar1 = (**(code **)(**(int **)(iVar2 + iVar8 * 0x58 + 0x1c) + 0x19c))();
      uVar11 = extraout_f1;
      if (((iVar1 == 0) ||
          (iVar1 = (**(code **)(**(int **)(iVar2 + iVar8 * 0x58 + 0x1c) + 0x19c))(),
          uVar11 = extraout_f1_00, iVar1 == 1)) &&
         (cVar7 = FUN_800c8c58(-0x7fb63b00,param_11), cVar7 != '\0')) {
        FUN_8014fd24(*(int **)(iVar2 + iVar8 * 0x58 + 0x1c),0,0);
      }
      if ((DAT_80492c58 & 0x400) != 0) {
        FUN_800d7908(uVar11,dVar10,param_3,param_4,param_5,param_6,param_7,param_8,0xc4,&local_38,
                     (undefined4 *)(iVar2 + iVar8 * 0x58 + 0x20));
      }
    }
  }
  FUN_80255a50();
  return;
}
