// ===== 801e1c0c FUN_801e1c0c =====

void FUN_801e1c0c(int *param_1)

{
  float *pfVar1;
  undefined4 *puVar2;
  double dVar3;
  
  pfVar1 = (float *)FUN_801dda54(param_1);
  FUN_801dc4b4(0x239e,pfVar1);
  (**(code **)(*(int *)*param_1 + 0x54))((double)FLOAT_80576208,(int *)*param_1,0x1a,1,0);
  puVar2 = (undefined4 *)FUN_801dda54(param_1);
  FUN_801dda7c((double)FLOAT_80576278,(double)FLOAT_805762b8,param_1,0xaa,puVar2);
  dVar3 = (double)FLOAT_80576204;
  *(uint *)(*param_1 + 0x9c) = *(uint *)(*param_1 + 0x9c) | 0x20000000;
  *(uint *)(*param_1 + 0x9c) = *(uint *)(*param_1 + 0x9c) | 0x4000000;
  *(undefined4 *)(*param_1 + 0xd58) = 0;
  FUN_801dd9dc(dVar3,(int)param_1);
  return;
}
