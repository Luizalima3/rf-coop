// ===== 8004fddc FUN_8004fddc =====

int FUN_8004fddc(double param_1,double param_2,float *param_3)

{
  uint uVar1;
  uint uVar2;
  int *piVar3;
  uint uVar4;
  int iVar5;
  float fVar6;
  uint uVar7;
  undefined4 local_8;
  
  fVar6 = param_3[9];
  uVar1 = (uint)(param_3[7] * (float)(param_2 - (double)param_3[2]));
  uVar2 = (uint)(param_3[7] * (float)(param_1 - (double)*param_3));
  uVar4 = uVar1 / (uint)fVar6;
  uVar7 = uVar2 / (uint)fVar6;
  piVar3 = (int *)((int)param_3[0xb] + (uVar7 + uVar4 * *(ushort *)(param_3 + 10)) * 8);
  iVar5 = *piVar3;
  if (iVar5 == 0) {
    local_8 = piVar3[1];
  }
  else {
    iVar5 = (uint)*(byte *)((uVar1 - uVar4 * (int)fVar6) * (int)fVar6 +
                           iVar5 + (uVar2 - uVar7 * (int)fVar6)) * 4;
    local_8 = CONCAT22(*(undefined2 *)((int)param_3[0xd] + iVar5),
                       *(undefined2 *)((int)param_3[0xd] + iVar5 + 2));
  }
  return local_8;
}
