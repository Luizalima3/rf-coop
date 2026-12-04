// ===== 80300c84 FUN_80300c84 =====

void FUN_80300c84(undefined4 param_1,undefined4 param_2,float *param_3,undefined4 param_4,
                 uint param_5,float *param_6)

{
  float fVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined8 uVar5;
  float local_58;
  float local_54;
  float local_50;
  float local_4c;
  float local_48 [18];
  
  uVar5 = FUN_802559e8();
  iVar2 = (int)uVar5;
  if ((param_5 & 1) != 0) {
    *param_6 = FLOAT_8057774c;
  }
  if ((param_5 & 8) != 0) {
    param_6[6] = (float)-*(int *)(iVar2 + 0x1c);
  }
  if (*(int *)(iVar2 + 0xc) != 1) {
    param_5 = param_5 & 0xffffffe9;
  }
  for (puVar4 = *(undefined4 **)(iVar2 + 0x10); puVar4 != (undefined4 *)(iVar2 + 0x10);
      puVar4 = (undefined4 *)*puVar4) {
    puVar3 = puVar4 + -0x17;
    if ((param_5 & 9) != 0) {
      FUN_8030022c(iVar2,puVar3,param_3,local_48,(int *)&local_4c);
      if ((param_5 & 1) != 0) {
        fVar1 = *param_6;
        if (fVar1 <= local_48[0]) {
          fVar1 = local_48[0];
        }
        *param_6 = fVar1;
      }
      if ((param_5 & 8) != 0) {
        fVar1 = local_4c;
        if ((int)local_4c < (int)param_6[6]) {
          fVar1 = param_6[6];
        }
        param_6[6] = fVar1;
      }
    }
    if ((param_5 & 6) != 0) {
      FUN_8030036c(iVar2,puVar3,param_3,(float *)((int)((ulonglong)uVar5 >> 0x20) + 4),&local_50,
                   &local_54);
      if ((param_5 & 2) != 0) {
        param_6[2] = local_50;
      }
      if ((param_5 & 4) != 0) {
        param_6[3] = local_54;
      }
    }
    if ((param_5 & 0x10) != 0) {
      FUN_803004d0(iVar2,(int)puVar3,param_3,&local_58);
      param_6[1] = local_58;
    }
  }
  FUN_80255a34();
  return;
}
