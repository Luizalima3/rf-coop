// ===== 80313790 FUN_80313790 =====

void FUN_80313790(int param_1)

{
  float fVar1;
  double dVar2;
  float afStack_d8 [12];
  float local_a8;
  float local_a4;
  float local_a0;
  undefined4 local_9c;
  float local_98;
  float local_94;
  float local_90;
  undefined4 local_8c;
  float local_88;
  float local_84;
  float local_80;
  undefined4 local_7c;
  float local_78;
  undefined4 local_74;
  undefined4 local_70;
  undefined4 local_6c;
  undefined4 local_68;
  undefined4 local_64;
  undefined4 local_60;
  undefined4 local_5c;
  undefined4 local_58;
  undefined4 local_54;
  undefined4 local_50;
  undefined4 local_4c;
  float afStack_48 [14];
  
  fVar1 = FLOAT_8057787c;
  if ((*(int *)(param_1 + 0xc) == 1) || (*(int *)(param_1 + 0xc) == 2)) {
    if (((*(uint *)(param_1 + 0x24) & 0x10000) != 0) || ((*(uint *)(param_1 + 0x24) & 0x8000) != 0))
    {
      *(undefined1 *)(param_1 + 0x120) = 1;
      *(float *)(param_1 + 0xb0) = fVar1;
      *(float *)(param_1 + 0xac) = fVar1;
      *(float *)(param_1 + 0xa8) = fVar1;
      FUN_80313b9c(param_1,afStack_48);
      FUN_802337a0((float *)(*(int *)(*(int *)(param_1 + 0xbc) + 0x20) + 0xc02c),afStack_48,
                   &local_78);
      local_a8 = local_78;
      local_a4 = (float)local_74;
      local_a0 = (float)local_70;
      local_9c = local_6c;
      local_98 = (float)local_68;
      local_94 = (float)local_64;
      local_90 = (float)local_60;
      local_8c = local_5c;
      local_88 = (float)local_58;
      local_84 = (float)local_54;
      local_80 = (float)local_50;
      local_7c = local_4c;
      dVar2 = FUN_80320f2c((int)&local_a8,0);
      local_a8 = (float)dVar2;
      local_88 = FLOAT_8057787c;
      local_98 = FLOAT_8057787c;
      dVar2 = FUN_80320f2c((int)&local_a8,1);
      local_94 = (float)dVar2;
      local_84 = FLOAT_8057787c;
      local_a4 = FLOAT_8057787c;
      dVar2 = FUN_80320f2c((int)&local_a8,2);
      local_80 = (float)dVar2;
      local_90 = FLOAT_8057787c;
      local_a0 = FLOAT_8057787c;
      if ((*(uint *)(param_1 + 0x24) & 0x8000) != 0) {
        FUN_80320c10((double)FLOAT_805778a0,(double)FLOAT_8057787c,(double)FLOAT_8057787c,afStack_d8
                    );
        FUN_802337a0(&local_a8,afStack_d8,&local_a8);
      }
      FUN_8023386c(&local_78,&local_78);
      FUN_802337a0(&local_78,&local_a8,&local_78);
      FUN_80320e84(&local_78,&local_78,(float *)(param_1 + 0xa8));
      FUN_80320dfc(&local_78,(float *)(param_1 + 0x9c),&local_78);
      FUN_80320350(&local_78,(float *)(param_1 + 0xa8));
      FUN_80313cec();
    }
  }
  return;
}
