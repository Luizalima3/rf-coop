// ===== 802f5084 FUN_802f5084 =====

undefined4 * FUN_802f5084(int *param_1,int *param_2)

{
  float fVar1;
  float fVar2;
  double dVar3;
  uint uVar4;
  int iVar5;
  undefined4 *puVar6;
  int local_b8;
  int local_b4;
  undefined4 local_b0;
  byte local_ac;
  byte local_ab;
  byte local_aa;
  undefined1 local_a9;
  byte local_a8;
  int local_a4;
  byte local_a0;
  byte local_9f;
  byte local_9e;
  byte local_9d;
  undefined4 local_9c;
  undefined4 auStack_98 [2];
  int local_90;
  undefined4 local_18;
  uint uStack_14;
  undefined4 local_10;
  uint uStack_c;
  
  local_18 = 0x43300000;
  local_10 = 0x43300000;
  iVar5 = FUN_802f5418(param_1,&local_b4,*param_2,param_2[1],param_2[2]);
  if (iVar5 == 0) {
    puVar6 = (undefined4 *)0x0;
  }
  else {
    iVar5 = FUN_802f56e4(param_1,auStack_98,&local_b4,(int *)param_1[3],&local_b8);
    if (iVar5 == 0) {
      puVar6 = (undefined4 *)0x0;
    }
    else {
      iVar5 = 2;
      if (local_90 < 3) {
        iVar5 = local_90;
      }
      puVar6 = (undefined4 *)FUN_802f838c(iVar5,param_2[6],param_2[5],param_2[7],param_2[8]);
      if (puVar6 == (undefined4 *)0x0) {
        puVar6 = (undefined4 *)0x0;
      }
      else {
        uVar4 = param_2[2];
        puVar6[0x31] = param_2[1];
        dVar3 = DOUBLE_80577588;
        fVar2 = FLOAT_80577578;
        uStack_14 = uVar4 ^ 0x80000000;
        puVar6[0x32] = (uint)local_9f;
        uStack_c = (uint)local_9d;
        fVar1 = (float)((double)(CONCAT44(local_18,uVar4) ^ 0x80000000) - dVar3) / fVar2;
        puVar6[0x2b] = fVar1 * fVar1 *
                       ((float)((double)CONCAT44(local_10,uStack_c) - DOUBLE_80577590) / fVar2);
        puVar6[0x2e] = local_9c;
        FUN_802f909c((int)puVar6,(uint)local_ac);
        FUN_802f90b4((int)puVar6,(uint)local_ab);
        FUN_802f90cc((int)puVar6,(uint)local_aa);
        FUN_802f916c((int)puVar6,local_a9);
        FUN_802f9174((int)puVar6,(uint)local_a8);
        fVar1 = FLOAT_80577580;
        uStack_14 = local_9e - 0x40 ^ 0x80000000;
        uStack_c = param_2[4] ^ 0x80000000;
        puVar6[0x2c] = (float)((double)(CONCAT44(local_18,local_9e - 0x40) ^ 0x80000000) -
                              DOUBLE_80577588) / FLOAT_8057757c +
                       (float)((double)(CONCAT44(local_10,param_2[4]) ^ 0x80000000) -
                              DOUBLE_80577588) / FLOAT_8057757c;
        puVar6[0x2d] = fVar1;
        puVar6[0x36] = (uint)local_a0;
        uVar4 = countLeadingZeros(local_a4 + -1);
        *(char *)((int)puVar6 + 0x3a) = (char)(uVar4 >> 5);
        if (local_b4 == 2) {
          puVar6[0x39] = local_b0;
          puVar6[0x3a] = local_b8;
        }
        FUN_802f7f80(puVar6,auStack_98,param_2[3],0);
      }
    }
  }
  return puVar6;
}
