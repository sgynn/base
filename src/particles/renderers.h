#pragma once
#include <base/particles.h>

namespace particle {

class PointRenderer : public RenderData {
};

class SpriteRendererQuads : public RenderData {
	public:
	SpriteRendererQuads();
	void setParticleVertices(void* output, const Particle& p, const Matrix& view, const Matrix& base) const override;
};

class SpriteRenderer : public RenderData {
	public:
	SpriteRenderer();
	void setParticleVertices(void* output, const Particle& p, const Matrix& view, const Matrix& base) const override;
};

class QuadRenderer : public RenderData {
	public:
	QuadRenderer();
	void setParticleVertices(void* output, const Particle& p, const Matrix& view, const Matrix& base) const override;
};


class InstanceRenderer : public RenderData {
	public:
	InstanceRenderer();
	~InstanceRenderer();
	void setInstancedMesh(const char*);
	const char* getInstancedMesh() const override { return m_meshName; }
	void setParticleVertices(void* output, const Particle& p, const Matrix& view, const Matrix& base) const override;
	protected:
	char* m_meshName;
};

class RibbonRenderer : public RenderData {
	public:
	RibbonRenderer() : RenderData(STRIP) {}
	void setParticleVertices(void* output, const Particle& p, const Matrix& view, const Matrix& base) const override {}
};


}

