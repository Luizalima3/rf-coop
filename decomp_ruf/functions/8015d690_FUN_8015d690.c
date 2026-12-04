// ===== 8015d690 FUN_8015d690 =====

/* WARNING: Removing unreachable block (ram,0x8015d788) */
/* WARNING: Removing unreachable block (ram,0x8015d780) */
/* WARNING: Removing unreachable block (ram,0x8015d6a8) */
/* WARNING: Removing unreachable block (ram,0x8015d6a0) */

void FUN_8015d690(int param_1,int param_2)

{
  int iVar1;
  uint uVar2;
  double dVar3;
  double dVar4;
  double dVar5;
  undefined1 auStack_238 [504];
  
  iVar1 = FUN_8025e7a4(param_2);
  if (iVar1 + 3U < 0x100) {
    FUN_8015d5d0((int)auStack_238,param_2);
    dVar4 = (double)FLOAT_80574a00;
    dVar5 = (double)FLOAT_80574a04;
    uVar2 = FUN_800a648c();
    if (uVar2 != 0) {
      dVar5 = (double)(float)(dVar5 * (double)FLOAT_805749b8);
    }
    dVar3 = (double)FLOAT_805749a8;
    dVar5 = (double)((float)((double)FLOAT_805749bc - dVar5) * FLOAT_805749c0);
    FUN_8015be94(dVar3,dVar3,(double)FLOAT_805749b4,dVar3,param_1 + 0x10,auStack_238,0,0,1);
    FUN_8015c608(param_1 + 0x10,0);
    FUN_8015c074(dVar5,dVar4,(double)FLOAT_80574a08,(double)FLOAT_80574a08,param_1 + 0x10);
    FUN_8015d1ec(param_1);
    FUN_800a7894();
  }
  return;
}
