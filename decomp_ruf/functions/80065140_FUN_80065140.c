// ===== 80065140 FUN_80065140 =====

/* WARNING: Removing unreachable block (ram,0x800651b4) */
/* WARNING: Removing unreachable block (ram,0x80065150) */

void FUN_80065140(int *param_1)

{
  int iVar1;
  float *pfVar2;
  int iVar3;
  double dVar4;
  
  iVar3 = param_1[0x2f];
  iVar1 = (**(code **)(*param_1 + 0x28))();
  dVar4 = (double)*(float *)(iVar1 + 8);
  pfVar2 = (float *)(**(code **)(*param_1 + 0x28))(param_1);
  FUN_8008b9e0((double)*pfVar2,dVar4,(int)(&DAT_8046d8c8 + DAT_80471a18 * 0x4150),
               (undefined2 *)(param_1 + 0x50),iVar3);
  return;
}
