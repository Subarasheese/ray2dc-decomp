int GLI_lGetLightType(int a4);

int GLI_lGetLightType(int p_stLight)
{
    return (*(int *)((p_stLight + 0x4)));
}
