// ===== 800d47a8 FUN_800d47a8 =====

/* WARNING: Removing unreachable block (ram,0x800d48b4) */
/* WARNING: Removing unreachable block (ram,0x800d48ac) */
/* WARNING: Removing unreachable block (ram,0x800d48a4) */
/* WARNING: Removing unreachable block (ram,0x800d47c8) */
/* WARNING: Removing unreachable block (ram,0x800d47c0) */
/* WARNING: Removing unreachable block (ram,0x800d47b8) */

void FUN_800d47a8(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int param_9)

{
  uint uVar1;
  int iVar2;
  undefined *puVar3;
  double dVar4;
  double dVar5;
  double dVar6;
  double dVar7;
  float local_48 [2];
  undefined4 local_40;
  uint uStack_3c;
  
  uVar1 = FUN_800d5790(param_9);
  if ((uVar1 != 0) && (iVar2 = FUN_800d57a4(param_9), iVar2 == 0)) {
    dVar4 = FUN_800d59e8(param_9);
    dVar5 = FUN_800d59f0(param_9);
    dVar6 = FUN_800d3b08();
    dVar7 = FUN_800d3b00(param_9);
    dVar6 = (double)(float)(dVar7 + dVar6);
    uStack_3c = FUN_800d569c(param_9);
    uStack_3c = uStack_3c ^ 0x80000000;
    local_40 = 0x43300000;
    dVar7 = (double)(float)((double)(float)((double)CONCAT44(0x43300000,uStack_3c) - DOUBLE_80573158
                                           ) * dVar6 + dVar5);
    dVar5 = DOUBLE_80573158;
    iVar2 = FUN_800d5640(param_9);
    puVar3 = FUN_80052c3c();
    FUN_800ccfb8(dVar5,param_2,param_3,param_4,param_5,param_6,param_7,param_8,(int)puVar3,iVar2,
                 local_48);
    dVar5 = FUN_800d3b00(param_9);
    dVar6 = FUN_800d5a48((double)local_48[0]);
    local_48[0] = (float)dVar6;
    FUN_800d5a98(dVar4,dVar7,(double)(float)dVar6,dVar5);
  }
  return;
}
