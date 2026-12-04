// ===== 800cc2c4 FUN_800cc2c4 =====

/* WARNING: Removing unreachable block (ram,0x800cc500) */
/* WARNING: Removing unreachable block (ram,0x800cc4f8) */
/* WARNING: Removing unreachable block (ram,0x800cc4f0) */
/* WARNING: Removing unreachable block (ram,0x800cc2e4) */
/* WARNING: Removing unreachable block (ram,0x800cc2dc) */
/* WARNING: Removing unreachable block (ram,0x800cc2d4) */

int FUN_800cc2c4(undefined8 param_1,undefined8 param_2,double param_3,undefined8 param_4,
                undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                undefined4 *param_9,ushort *param_10,int param_11)

{
  int iVar1;
  undefined8 uVar2;
  double dVar3;
  double dVar4;
  double dVar5;
  double dVar6;
  double dVar7;
  float local_88;
  float local_84;
  float local_80;
  int local_7c;
  int local_78;
  short *local_74;
  int aiStack_70 [13];
  
  uVar2 = FUN_800cc61c((int)param_9,aiStack_70);
  iVar1 = FUN_800ccb48(param_9,param_10,(int *)&local_74,&local_78,&local_7c);
  if (iVar1 == 0) {
    iVar1 = 1;
  }
  else {
    FUN_800cc134(uVar2,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,local_74,
                 local_78,&local_80,&local_84,&local_88);
    dVar5 = (double)local_88;
    FUN_800cc7e0((double)local_84,dVar5,param_3,param_4,param_5,param_6,param_7,param_8,param_9,
                 local_78,param_11);
    dVar3 = (double)(float)param_9[6];
    param_9[6] = (float)((double)local_80 + dVar3);
    do {
      while( true ) {
        if (local_78 == 0) {
          FUN_800cc6a0((int)param_9,aiStack_70);
          return local_7c;
        }
        if (*local_74 == 10) break;
        dVar3 = FUN_800cca68(dVar3,dVar5,param_3,param_4,param_5,param_6,param_7,param_8,param_9,
                             *local_74);
        dVar6 = (double)(float)param_9[0x19];
        dVar4 = FUN_800cd52c((int)param_9);
        if (dVar4 < (double)(float)(dVar3 + dVar6)) {
          FUN_800cc6a0((int)param_9,aiStack_70);
          return 0;
        }
        dVar7 = (double)(float)param_9[3];
        dVar6 = (double)(float)param_9[6];
        dVar4 = FUN_800cd534((int)param_9);
        if ((float)(dVar7 + dVar4) < (float)(dVar3 + dVar6)) {
          uVar2 = FUN_800cc9a4((int)param_9);
          FUN_800cd238(uVar2,dVar5,param_3,param_4,param_5,param_6,param_7,param_8,(int)param_9,
                       (int)local_74);
          dVar5 = (double)(float)param_9[0x11];
          param_3 = (double)(float)param_9[7];
          if ((float)param_9[0xe] + (float)param_9[4] < (float)(param_3 + dVar5)) {
            FUN_800cc6a0((int)param_9,aiStack_70);
            return 0;
          }
        }
        if (param_11 == 0) {
          param_9[6] = (float)(dVar3 + (double)(float)param_9[6]);
        }
        else {
          FUN_800cc9cc(param_9,*local_74);
          param_9[6] = (float)(dVar3 + (double)(float)param_9[6]);
        }
        dVar3 = (double)FUN_800cc588((double)(float)(dVar3 + (double)local_80),(int)param_9);
        local_74 = local_74 + 1;
        local_78 = local_78 + -1;
      }
      local_74 = local_74 + 1;
      uVar2 = FUN_800cc9a4((int)param_9);
      FUN_800cd238(uVar2,dVar5,param_3,param_4,param_5,param_6,param_7,param_8,(int)param_9,
                   (int)local_74);
      dVar5 = (double)(float)param_9[0x11];
      param_3 = (double)(float)param_9[7];
      dVar3 = (double)(float)(param_3 + dVar5);
    } while (dVar3 <= (double)((float)param_9[0xe] + (float)param_9[4]));
    FUN_800cc6a0((int)param_9,aiStack_70);
    iVar1 = 0;
  }
  return iVar1;
}
