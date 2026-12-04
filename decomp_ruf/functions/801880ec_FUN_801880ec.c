// ===== 801880ec FUN_801880ec =====

/* WARNING: Removing unreachable block (ram,0x801882d4) */
/* WARNING: Removing unreachable block (ram,0x801882cc) */
/* WARNING: Removing unreachable block (ram,0x80188104) */
/* WARNING: Removing unreachable block (ram,0x801880fc) */

void FUN_801880ec(int *param_1)

{
  float fVar1;
  float fVar2;
  int iVar3;
  double dVar4;
  double dVar5;
  float local_4c;
  undefined4 local_48;
  float local_44;
  float local_40;
  float local_3c;
  float local_38;
  float local_34;
  float local_30;
  float local_2c;
  
  local_2c = FLOAT_805751f4;
  local_30 = FLOAT_805751f4;
  local_34 = FLOAT_805751f4;
  if (param_1[0x2af] == 0) {
    if (param_1[0x38e] == 0) {
      iVar3 = (**(code **)(param_1[0x153] + 0x34))(param_1 + 0x153,&local_34,200,&DAT_804890c8);
      if (iVar3 == 0) {
        (**(code **)(*param_1 + 0x34))(param_1,&local_34,0x15,&DAT_804890c8);
      }
      dVar4 = (double)(**(code **)(*param_1 + 0x2c))(param_1);
      local_3c = (float)dVar4;
      local_40 = FLOAT_805751f4;
      local_38 = FLOAT_805751f4;
      FUN_800d783c(0x2b,&local_34,&local_40,(float *)&DAT_804890c8);
      local_4c = DAT_804890d4;
      local_48 = DAT_804890d8;
      local_44 = DAT_804890dc;
      dVar4 = (double)(**(code **)(*param_1 + 0x2c))(param_1);
      fVar2 = local_44;
      fVar1 = local_4c;
      dVar5 = FUN_80262704(dVar4);
      dVar5 = (double)(float)dVar5;
      dVar4 = FUN_80262b10(dVar4);
      local_4c = (float)((double)fVar1 * dVar5 +
                        (double)(float)((double)fVar2 * (double)(float)dVar4));
      local_44 = (float)((double)fVar1 * -(double)(float)dVar4 +
                        (double)(float)((double)fVar2 * dVar5));
      FUN_802343c8((double)FLOAT_8057524c,&local_4c,&local_4c);
      FUN_80234380(&local_4c,&local_34,&local_4c);
      FUN_800a19b4((double)(float)param_1[0x2b4],(double)FLOAT_80575204,(double)FLOAT_8057524c,
                   param_1 + 0x37c,param_1,&local_34,&local_4c,3,0x20802a);
      FUN_8018677c((int)param_1,1);
    }
    else {
      FUN_801867a0(param_1,0xb);
    }
  }
  else {
    iVar3 = param_1[0x2ae];
    param_1[0x2ae] = iVar3 + -1;
    if (iVar3 + -1 < 1) {
      FUN_801867a0(param_1,0xb);
    }
  }
  return;
}
