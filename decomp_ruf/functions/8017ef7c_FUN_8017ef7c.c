// ===== 8017ef7c FUN_8017ef7c =====

/* WARNING: Removing unreachable block (ram,0x8017f258) */
/* WARNING: Removing unreachable block (ram,0x8017ef8c) */

void FUN_8017ef7c(int *param_1)

{
  bool bVar1;
  float fVar2;
  int iVar3;
  float *pfVar4;
  double dVar5;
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
  int local_20;
  int local_1c;
  
  iVar3 = (**(code **)(*param_1 + 0x28))();
  fVar2 = (float)param_1[0x28] - *(float *)(iVar3 + 4);
  if (FLOAT_80575088 <= fVar2 * fVar2) {
    pfVar4 = (float *)(**(code **)(*param_1 + 0x28))(param_1);
    local_3c = (float)param_1[0x27];
    local_38 = (float)param_1[0x28];
    local_34 = (float)param_1[0x29];
    FUN_802343a4(&local_3c,pfVar4,&local_3c);
    bVar1 = false;
    if (((FLOAT_80575048 == local_3c) && (FLOAT_80575048 == local_38)) &&
       (FLOAT_80575048 == local_34)) {
      bVar1 = true;
    }
    if (!bVar1) {
      FUN_802343e4(&local_3c,&local_3c);
    }
    FUN_802343c8((double)(float)param_1[0x2a],&local_3c,&local_3c);
    dVar5 = (double)((float)((double)FLOAT_8057504c * (double)(float)param_1[0x22]) / FLOAT_8057508c
                    );
    if (dVar5 <= (double)FLOAT_8057504c) {
      if (dVar5 <= (double)FLOAT_80575054) {
        dVar5 = (double)(float)((double)FLOAT_80575050 + dVar5);
      }
    }
    else {
      dVar5 = (double)(float)(dVar5 - (double)FLOAT_80575050);
    }
    dVar5 = FUN_80262b10(dVar5);
    dVar5 = (double)(FLOAT_80575090 * (float)dVar5);
    pfVar4 = (float *)(**(code **)(*param_1 + 0x28))(param_1);
    FUN_80234380(&local_3c,pfVar4,&local_3c);
    local_3c = (float)((double)(float)param_1[0x27] + dVar5);
    (**(code **)(*param_1 + 0x1c))(param_1,&local_3c);
    param_1[0x22] = (int)((float)param_1[0x22] + FLOAT_80575058);
  }
  else {
    pfVar4 = (float *)(**(code **)(*param_1 + 0x28))(param_1);
    local_24 = (float)param_1[0x27];
    local_20 = param_1[0x28];
    local_1c = param_1[0x29];
    FUN_802343a4(&local_24,pfVar4,&local_24);
    dVar5 = FUN_80234428(&local_24);
    if ((double)FLOAT_8057506c <= dVar5) {
      pfVar4 = (float *)(**(code **)(*param_1 + 0x28))(param_1);
      local_30 = (float)param_1[0x27];
      local_2c = (float)param_1[0x28];
      local_28 = (float)param_1[0x29];
      FUN_802343a4(&local_30,pfVar4,&local_30);
      bVar1 = false;
      if (((FLOAT_80575048 == local_30) && (FLOAT_80575048 == local_2c)) &&
         (FLOAT_80575048 == local_28)) {
        bVar1 = true;
      }
      if (!bVar1) {
        FUN_802343e4(&local_30,&local_30);
      }
      FUN_802343c8((double)(float)param_1[0x2a],&local_30,&local_30);
      pfVar4 = (float *)(**(code **)(*param_1 + 0x28))(param_1);
      local_48 = *pfVar4;
      local_44 = pfVar4[1];
      local_40 = pfVar4[2];
      FUN_80234380(&local_48,&local_30,&local_48);
      (**(code **)(*param_1 + 0x1c))(param_1,&local_48);
    }
    else {
      (**(code **)(*param_1 + 0x1c))(param_1,param_1 + 0x27);
      FUN_8017fafc((int)param_1);
    }
  }
  return;
}
