// ===== 8026048c FUN_8026048c =====

uint FUN_8026048c(double param_1,double *param_2)

{
  uint uVar1;
  int iVar2;
  undefined8 *puVar3;
  uint uVar4;
  double dVar5;
  double dVar6;
  double dVar7;
  uint local_58;
  double local_48;
  double local_40;
  double local_38;
  undefined8 local_30;
  undefined8 local_28;
  longlong local_20;
  undefined4 local_18;
  uint uStack_14;
  
  dVar5 = DOUBLE_805770e8;
  dVar6 = DOUBLE_805770d8;
  dVar7 = DOUBLE_805770c8;
  local_58 = (uint)((ulonglong)param_1 >> 0x20);
  local_58 = local_58 & 0x7fffffff;
  if (local_58 < 0x3fe921fc) {
    *param_2 = param_1;
    param_2[1] = dVar7;
    uVar1 = 0;
  }
  else if (local_58 < 0x4002d97c) {
    if ((longlong)param_1 < 0x100000000) {
      dVar7 = DOUBLE_805770d0 + param_1;
      if (local_58 == 0x3ff921fb) {
        dVar7 = dVar7 + DOUBLE_805770e0;
        dVar6 = DOUBLE_805770e8 + dVar7;
        *param_2 = dVar6;
        param_2[1] = dVar5 + (dVar7 - dVar6);
      }
      else {
        dVar5 = DOUBLE_805770d8 + dVar7;
        *param_2 = dVar5;
        param_2[1] = dVar6 + (dVar7 - dVar5);
      }
      uVar1 = 0xffffffff;
    }
    else {
      dVar7 = param_1 - DOUBLE_805770d0;
      if (local_58 == 0x3ff921fb) {
        dVar7 = dVar7 - DOUBLE_805770e0;
        dVar6 = dVar7 - DOUBLE_805770e8;
        *param_2 = dVar6;
        param_2[1] = (dVar7 - dVar6) - dVar5;
      }
      else {
        dVar5 = dVar7 - DOUBLE_805770d8;
        *param_2 = dVar5;
        param_2[1] = (dVar7 - dVar5) - dVar6;
      }
      uVar1 = 1;
    }
  }
  else {
    iVar2 = (int)local_58 >> 0x14;
    if (local_58 < 0x413921fc) {
      uVar1 = (uint)(DOUBLE_805770f0 + DOUBLE_805770f8 * ABS(param_1));
      local_28 = (double)CONCAT44(0x43300000,uVar1 ^ 0x80000000);
      local_28 = local_28 - DOUBLE_80577118;
      dVar6 = DOUBLE_805770d8 * local_28;
      dVar7 = ABS(param_1) - DOUBLE_805770d0 * local_28;
      if (((int)uVar1 < 0x20) && (local_58 != *(uint *)(&DAT_8033d8b8 + (uVar1 - 1) * 4))) {
        *param_2 = dVar7 - dVar6;
      }
      else {
        *param_2 = dVar7 - dVar6;
        if (0x10 < (int)(iVar2 - (*(uint *)param_2 >> 0x14 & 0x7ff))) {
          dVar5 = dVar7 - DOUBLE_805770e0 * local_28;
          dVar6 = DOUBLE_805770e8 * local_28 - ((dVar7 - dVar5) - DOUBLE_805770e0 * local_28);
          *param_2 = dVar5 - dVar6;
          dVar7 = dVar5;
          if (0x31 < (int)(iVar2 - (*(uint *)param_2 >> 0x14 & 0x7ff))) {
            dVar7 = dVar5 - DOUBLE_80577100 * local_28;
            dVar6 = DOUBLE_80577108 * local_28 - ((dVar5 - dVar7) - DOUBLE_80577100 * local_28);
            *param_2 = dVar7 - dVar6;
          }
        }
      }
      dVar6 = (dVar7 - *param_2) - dVar6;
      param_2[1] = dVar6;
      if ((longlong)param_1 < 0) {
        *param_2 = -*param_2;
        param_2[1] = -dVar6;
        uVar1 = -uVar1;
      }
    }
    else if (local_58 < 0x7ff00000) {
      uVar4 = 3;
      dVar7 = (double)CONCAT44(local_58 + (iVar2 + -0x416) * -0x100000,SUB84(param_1,0));
      local_18 = 0x43300000;
      uVar1 = (uint)dVar7;
      local_28 = (double)(longlong)(int)uVar1;
      local_30 = (double)CONCAT44(0x43300000,uVar1 ^ 0x80000000);
      local_48 = local_30 - DOUBLE_80577118;
      dVar7 = DOUBLE_80577110 * (dVar7 - local_48);
      uStack_14 = (uint)dVar7;
      local_20 = (longlong)(int)uStack_14;
      uStack_14 = uStack_14 ^ 0x80000000;
      local_40 = (double)CONCAT44(0x43300000,uStack_14) - DOUBLE_80577118;
      local_38 = DOUBLE_80577110 * (dVar7 - local_40);
      for (puVar3 = &local_30; DOUBLE_805770c8 == (double)puVar3[-1]; puVar3 = puVar3 + -1) {
        uVar4 = uVar4 - 1;
      }
      uVar1 = FUN_80260934(&local_48,param_2,iVar2 + -0x416,uVar4,2,-0x7fcc2850);
      if ((longlong)param_1 < 0) {
        uVar1 = -uVar1;
        *param_2 = -*param_2;
        param_2[1] = -param_2[1];
      }
    }
    else {
      param_2[1] = param_1 - param_1;
      *param_2 = param_1 - param_1;
      uVar1 = 0;
    }
  }
  return uVar1;
}
