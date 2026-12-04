// ===== 80036120 FUN_80036120 =====

/* WARNING: Removing unreachable block (ram,0x800363f4) */
/* WARNING: Removing unreachable block (ram,0x800363ec) */
/* WARNING: Removing unreachable block (ram,0x800363e4) */
/* WARNING: Removing unreachable block (ram,0x800363dc) */
/* WARNING: Removing unreachable block (ram,0x800363d4) */
/* WARNING: Removing unreachable block (ram,0x800363cc) */
/* WARNING: Removing unreachable block (ram,0x800363c4) */
/* WARNING: Removing unreachable block (ram,0x80036160) */
/* WARNING: Removing unreachable block (ram,0x80036158) */
/* WARNING: Removing unreachable block (ram,0x80036150) */
/* WARNING: Removing unreachable block (ram,0x80036148) */
/* WARNING: Removing unreachable block (ram,0x80036140) */
/* WARNING: Removing unreachable block (ram,0x80036138) */
/* WARNING: Removing unreachable block (ram,0x80036130) */

void FUN_80036120(double param_1,double param_2,undefined4 param_3,char *param_4)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  int iVar6;
  double dVar7;
  double dVar8;
  double dVar9;
  double dVar10;
  double dVar11;
  uint local_f8;
  int local_f4;
  int local_f0;
  int local_ec;
  undefined4 auStack_e8 [4];
  char acStack_d8 [32];
  uint auStack_b8 [8];
  undefined4 local_98;
  uint uStack_94;
  undefined4 local_90;
  uint uStack_8c;
  
  local_98 = 0x43300000;
  local_90 = 0x43300000;
  dVar9 = param_1;
  FUN_8004ca7c(1);
  FUN_8004cd5c(0x101);
  FUN_8003d05c(param_3,param_3,0x101);
  uStack_94 = (uint)*(ushort *)(DAT_80570fc0 + 0x1e);
  uStack_8c = (uint)*(ushort *)(DAT_80570fc0 + 0x20);
  dVar8 = (double)(FLOAT_80571ef8 / (float)((double)CONCAT44(local_98,uStack_94) - DOUBLE_80571ee8))
  ;
  dVar7 = (double)(FLOAT_80571ef8 / (float)((double)CONCAT44(local_90,uStack_8c) - DOUBLE_80571ee8))
  ;
  iVar6 = DAT_80570fc0;
  dVar10 = DOUBLE_80571ee8;
  dVar11 = DOUBLE_80571ef0;
  while (*param_4 != '\0') {
    local_ec = 0;
    local_f0 = 0;
    local_f4 = 0;
    local_f8 = 0;
    if (*param_4 == '\n') {
      uStack_94 = (uint)*(ushort *)(iVar6 + 0x12);
      param_4 = param_4 + 1;
      param_2 = (double)(float)(param_2 +
                               (double)(float)((double)CONCAT44(local_98,uStack_94) - dVar10));
      dVar9 = param_1;
    }
    else {
      param_4 = (char *)FUN_8022c0a8(param_4,&local_ec,&local_f0,&local_f4,&local_f8);
      FUN_8004b72c(auStack_e8,(uint)*(ushort *)(DAT_80570fc0 + 0x18),
                   (uint)*(ushort *)(DAT_80570fc0 + 0x1e),(uint)*(ushort *)(DAT_80570fc0 + 0x20),0,
                   local_ec);
      FUN_8004b7a0(acStack_d8,(char *)0x0,auStack_e8,0);
      FUN_80252494(auStack_b8,0,0);
      FUN_802524b0(auStack_b8,1,1);
      FUN_8004b358((int)acStack_d8,(float *)0x0,6);
      FUN_80250b74(0x98,7,4);
      uStack_8c = local_f8 ^ 0x80000000;
      uStack_94 = (uint)*(ushort *)(DAT_80570fc0 + 0x12);
      fVar1 = (float)(dVar9 + (double)(float)((double)(CONCAT44(local_90,local_f8) ^ 0x80000000) -
                                             dVar11));
      DAT_cc008000 = (float)dVar9;
      fVar2 = (float)(param_2 + (double)(float)((double)CONCAT44(local_98,uStack_94) - dVar10));
      fVar4 = (float)(dVar8 * (double)(float)((double)(CONCAT44(local_90,local_f0) ^ 0x80000000) -
                                             dVar11));
      DAT_cc008000 = (float)param_2;
      DAT_cc008000 = FLOAT_80571ee0;
      fVar5 = (float)(dVar7 * (double)(float)((double)(CONCAT44(local_98,local_f4) ^ 0x80000000) -
                                             dVar11));
      DAT_cc008000 = fVar4;
      DAT_cc008000 = fVar5;
      DAT_cc008000 = fVar1;
      fVar3 = (float)(dVar8 * (double)(float)((double)(CONCAT44(local_90,local_f8) ^ 0x80000000) -
                                             dVar11) + (double)fVar4);
      DAT_cc008000 = (float)param_2;
      DAT_cc008000 = FLOAT_80571ee0;
      DAT_cc008000 = fVar3;
      DAT_cc008000 = fVar5;
      DAT_cc008000 = (float)dVar9;
      fVar5 = (float)(dVar7 * (double)(float)((double)CONCAT44(local_98,uStack_94) - dVar10) +
                     (double)fVar5);
      DAT_cc008000 = fVar2;
      DAT_cc008000 = FLOAT_80571ee0;
      DAT_cc008000 = fVar4;
      DAT_cc008000 = fVar5;
      DAT_cc008000 = fVar1;
      dVar9 = (double)(float)(dVar9 + (double)(float)((double)(CONCAT44(local_90,local_f8) ^
                                                              0x80000000) - dVar11));
      DAT_cc008000 = fVar2;
      DAT_cc008000 = FLOAT_80571ee0;
      DAT_cc008000 = fVar3;
      DAT_cc008000 = fVar5;
      iVar6 = DAT_80570fc0;
    }
  }
  FUN_8004ca7c(0);
  return;
}
