// ===== 801ae004 FUN_801ae004 =====

/* WARNING: Removing unreachable block (ram,0x801ae2a4) */
/* WARNING: Removing unreachable block (ram,0x801ae014) */

undefined4 FUN_801ae004(int param_1,int *param_2)

{
  float fVar1;
  undefined4 uVar2;
  float *pfVar3;
  double dVar4;
  double dVar5;
  float local_38;
  undefined4 local_34;
  undefined4 local_30;
  float local_2c;
  undefined4 local_28;
  undefined4 local_24;
  
  if (param_2[0x44] == 0) {
    fVar1 = *(float *)(param_2[0x1c] + 0x54);
    if (fVar1 < FLOAT_80570934) {
      if (FLOAT_80570930 <= fVar1) {
        local_38 = *(float *)(param_1 + 0x10);
        local_34 = *(undefined4 *)(param_1 + 0x14);
        local_30 = *(undefined4 *)(param_1 + 0x18);
        dVar4 = (double)(FLOAT_80575b04 - (fVar1 - FLOAT_80570930) / FLOAT_80571374);
        FUN_802343a4(&local_38,(float *)(param_1 + 0x1c),&local_38);
        FUN_802343c8(dVar4,&local_38,&local_38);
        FUN_80234380(&local_38,(float *)(param_1 + 0x1c),&local_38);
        (**(code **)(*param_2 + 0x1c))(param_2,&local_38);
        dVar4 = (double)(**(code **)(*param_2 + 0x2c))(param_2);
        dVar5 = (double)(float)((double)*(float *)(param_1 + 0x28) - dVar4);
        if (FLOAT_80575afc < (float)ABS(dVar5)) {
          if ((double)FLOAT_80575af4 <= dVar5) {
            dVar5 = -(double)(float)((double)FLOAT_80575b00 - dVar5);
          }
          else {
            dVar5 = (double)(float)((double)FLOAT_80575b00 + dVar5);
          }
        }
        (**(code **)(*param_2 + 0x24))
                  ((double)(float)(dVar5 * (double)FLOAT_80570938 + dVar4),param_2);
      }
    }
    else {
      if (*(int *)(param_1 + 8) == 0) {
        FUN_801c353c(param_2,1);
        *(int *)(param_1 + 8) = *(int *)(param_1 + 8) + 1;
      }
      dVar4 = (double)(**(code **)(*param_2 + 0x2c))(param_2);
      dVar5 = (double)(float)((double)*(float *)(param_1 + 0x28) - dVar4);
      if (FLOAT_80575afc < (float)ABS(dVar5)) {
        if ((double)FLOAT_80575af4 <= dVar5) {
          dVar5 = -(double)(float)((double)FLOAT_80575b00 - dVar5);
        }
        else {
          dVar5 = (double)(float)((double)FLOAT_80575b00 + dVar5);
        }
      }
      (**(code **)(*param_2 + 0x24))
                ((double)(float)((double)FLOAT_80575af0 * dVar5 + dVar4),param_2);
      pfVar3 = (float *)(**(code **)(*param_2 + 0x28))(param_2);
      local_2c = *(float *)(param_1 + 0x1c);
      local_28 = *(undefined4 *)(param_1 + 0x20);
      local_24 = *(undefined4 *)(param_1 + 0x24);
      FUN_802343a4(&local_2c,pfVar3,&local_2c);
      FUN_802343c8((double)FLOAT_80575af0,&local_2c,&local_2c);
      pfVar3 = (float *)(**(code **)(*param_2 + 0x28))(param_2);
      FUN_80234380(&local_2c,pfVar3,&local_2c);
      (**(code **)(*param_2 + 0x1c))(param_2,&local_2c);
    }
    uVar2 = 1;
  }
  else {
    uVar2 = (**(code **)(*param_2 + 0x208))(param_2);
    (**(code **)(*param_2 + 0x54))((double)FLOAT_80575af8,param_2,uVar2,1,1);
    uVar2 = 0;
  }
  return uVar2;
}
