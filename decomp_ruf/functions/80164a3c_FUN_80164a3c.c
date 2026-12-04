// ===== 80164a3c FUN_80164a3c =====

/* WARNING: Removing unreachable block (ram,0x80164bd8) */
/* WARNING: Removing unreachable block (ram,0x80164a4c) */

void FUN_80164a3c(int *param_1)

{
  int iVar1;
  undefined4 *puVar2;
  double dVar3;
  double dVar4;
  float local_38;
  float local_34;
  float local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  
  FUN_800d9ffc(param_1);
  if (param_1[0x1d] < 0) {
    iVar1 = param_1[0x48];
    if (iVar1 == 0) {
      if (param_1[0x4a] != 0) {
        FUN_800da840(param_1,param_1[0x4a]);
      }
      param_1[0x48] = 2;
    }
    else if (iVar1 == 1) {
      FUN_80164cb8(param_1);
    }
    else if (iVar1 == 3) {
      param_1[0x1d] = param_1[0x1d] & 0x7fffffff;
      (**(code **)(*param_1 + 0x88))(param_1,0);
    }
    else if (iVar1 == 4) {
      FUN_80164cb8(param_1);
      param_1[0x48] = 2;
    }
    else if (iVar1 == 2) {
      iVar1 = param_1[0x49];
      if ((iVar1 != 2) && (iVar1 != 5)) {
        param_1[0x48] = iVar1;
        param_1[0x49] = 5;
      }
      if (param_1[0x4d] != -1) {
        if (param_1[0x4e] < 1) {
          dVar3 = FUN_80040a00();
          if ((double)FLOAT_80574b14 <= dVar3) {
            param_1[0x4e] = param_1[0x4f];
            puVar2 = (undefined4 *)(**(code **)(*param_1 + 0x28))(param_1);
            local_2c = *puVar2;
            local_28 = puVar2[1];
            local_24 = puVar2[2];
            dVar3 = FUN_80040a00();
            dVar4 = (double)(FLOAT_80574b18 * (float)(dVar3 - (double)FLOAT_80574b1c));
            dVar3 = FUN_80040a00();
            local_38 = (float)dVar4;
            local_30 = FLOAT_80574b20 * (float)(dVar3 - (double)FLOAT_80574b1c);
            local_34 = FLOAT_80574b18;
            FUN_800d782c(param_1[0x4d],&local_2c,&local_38,&DAT_804b15c0);
          }
        }
        else {
          param_1[0x4e] = param_1[0x4e] + -1;
        }
      }
    }
  }
  return;
}
