cbuffer TransformBuffer : register(b0)
{
    
    matrix world;
    matrix view;
    matrix proj;
    
}

cbuffer MaterialBuffer : register(b1)
{
    
    float4 baseColor;
    
    float metallic;
    float roughness;
    float ambientOcclusion;
    float padding;
    
    float3 emissiveColor;
    float emissiveStrength;
    
}

static const uint MaxSkinningBones = 256;

cbuffer BoneBuffer : register(b2)
{
    matrix boneMatrices[MaxSkinningBones];
}